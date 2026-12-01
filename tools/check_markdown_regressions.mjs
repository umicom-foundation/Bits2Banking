/*
 * Umicom Bits2Banking
 * File: tools/check_markdown_regressions.mjs
 *
 * PURPOSE:
 *   Compare Markdown diagnostics when a change edits existing lesson material.
 *
 * AUTHOR AND ORGANISATION:
 *   Sammy Hegab
 *   Umicom Foundation
 *
 * LICENCE:
 *   MIT
 */

import { execFileSync } from 'node:child_process';
import { createRequire } from 'node:module';
import { resolve } from 'node:path';
import { pathToFileURL } from 'node:url';

const [before, after, dependencies] = process.argv.slice(2);
if (!before || !after || !dependencies) {
    throw new Error('Usage: node tools/check_markdown_regressions.mjs BASE HEAD DEPENDENCY_DIR');
}

const require = createRequire(resolve(dependencies, 'package.json'));
const { lint } = await import(pathToFileURL(require.resolve('markdownlint/sync')).href);
const { parse } = require('jsonc-parser');

function git(...args) {
    return execFileSync('git', args, { encoding: 'utf8', maxBuffer: 32 * 1024 * 1024 });
}

function lintConfig(revision) {
    const name = '.markdownlint.json';
    if (!git('ls-tree', '--name-only', revision, '--', name).trim()) {
        return {};
    }
    const errors = [];
    const config = parse(git('show', `${revision}:${name}`).replace(/^\uFEFF/u, ''), errors);
    if (errors.length || !config || typeof config !== 'object' || Array.isArray(config)) {
        throw new Error(`Invalid Markdownlint configuration at ${revision}:${name}`);
    }
    return config;
}

function isLessonMarkdown(path) {
    return path.endsWith('.md') &&
        !/^(?:volumes|book|site|output|\.github\/ISSUE_TEMPLATE)\//u.test(path) &&
        path !== '.github/PULL_REQUEST_TEMPLATE.md';
}

function inspect(revision, path, config) {
    const text = git('show', `${revision}:${path}`);
    const lines = text.split(/\r?\n/u);
    return lint({ config, strings: { document: text } }).document.map(error => ({
        error,
        // Match on rule and source text so inserting a paragraph does not turn
        // existing diagnostics farther down the lesson into new failures.
        identity: JSON.stringify([error.ruleNames[0], lines[error.lineNumber - 1], error.errorDetail, error.errorContext]),
    }));
}

const oldConfig = lintConfig(before);
const newConfig = lintConfig(after);
const entries = git('diff', '--no-ext-diff', '--name-status', '-z', '--find-renames',
    '--diff-filter=AMRT', before, after, '--').split('\0');
const changes = new Map();
for (let index = 0; index < entries.length - 1;) {
    const status = entries[index++];
    const original = entries[index++];
    const path = status.startsWith('R') ? entries[index++] : original;
    if (isLessonMarkdown(path)) {
        changes.set(path, status === 'A' || !isLessonMarkdown(original) ? null : original);
    }
}

// A rule change can affect untouched lessons. Compare the full scope when the
// root rules change and keep the same exclusions as for content edits.
if (JSON.stringify(oldConfig) !== JSON.stringify(newConfig)) {
    for (const path of git('ls-tree', '--name-only', '-r', '-z', after).split('\0')) {
        if (isLessonMarkdown(path) && !changes.has(path)) {
            changes.set(path, path);
        }
    }
}

let remaining = 0;
let introduced = 0;
for (const [path, original] of changes) {
    const existing = new Map();
    if (original) {
        for (const { identity } of inspect(before, original, oldConfig)) {
            existing.set(identity, (existing.get(identity) ?? 0) + 1);
        }
    }
    for (const { error, identity } of inspect(after, path, newConfig)) {
        const count = existing.get(identity) ?? 0;
        if (count > 0) {
            existing.set(identity, count - 1);
            // Show the source location of each carried finding so the next author can fix it.
            // The comparison still treats only newly introduced diagnostics as failures.
            console.log("Existing: " + JSON.stringify(path) + ":" + error.lineNumber + " " + error.ruleNames[0] + " " + error.ruleDescription);
            remaining++;
        } else {
            console.error(`${JSON.stringify(path)}:${error.lineNumber} ${error.ruleNames[0]} ${error.ruleDescription}`);
            introduced++;
        }
    }
}

console.log(`Checked ${changes.size} Markdown files. Existing findings in checked files: ${remaining}. New findings: ${introduced}.`);
if (introduced > 0) {
    process.exitCode = 1;
}
