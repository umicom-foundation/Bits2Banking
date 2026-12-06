<!--
Umicom Bits2Banking
File: content/lessons/05-engineering/introduction-to-version-control/06-troubleshoot-github-workflows-and-yaml.md

PURPOSE:
  Teach GitHub workflow and YAML diagnosis through a recorded Bits2Banking
  incident, reproducible checks and a reusable incident-to-lesson template.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Troubleshoot GitHub workflows and YAML

A red GitHub check is the beginning of an investigation. Its name identifies a job; its failing step, command and error explain what needs repair. In this lesson, a real Bits2Banking job called `typos` passed its spelling check and then failed a Python content test. Following that evidence leads to a curriculum repair and a clearer workflow.

You will learn to read a workflow, distinguish YAML from shell commands, reproduce a failure, validate a small fix, and turn the incident into a lesson another learner can use. The recorded incident below is real. The smaller broken examples in the exercises are deliberate practice scenarios.

## Setup recap

The reading and reasoning exercises need this lesson and a text editor. They do not require an account, an installed compiler or a running Umicom service. GitHub may require repository access or sign-in to display a particular run's logs. The evidence table below preserves the essential observations.

Optional execution uses an existing Bits2Banking checkout, Git and Python 3.11 for the repository's existing publishing tests. Python in this lesson runs those maintenance tools; it does not introduce a new Umicom application runtime. Use the terminal commands for your operating system, replace example checkout locations with your own, and read each command before running it.

After completing the lesson, you should be able to:

1. Identify the exact commit, workflow run, attempt, job, step and command behind a failure.
2. Read YAML mappings, sequences, scalars and block commands without confusing them with Bash or PowerShell.
3. Explain why a successful spelling step can sit inside a failed job called `typos`.
4. Repair a broken contract without deleting the check that exposed it.
5. Publish an educational explanation that separates evidence, inference, practice examples and untested claims.

## Understand the idea

### A workflow has several levels

A workflow is an automated process described in a YAML file under `.github/workflows/`. An event can start a run. A job contains steps; a step can invoke an action through `uses` or run a command through `run`. A command may execute many individual tests. These levels have different names and different results. See [GitHub's workflow concepts](https://docs.github.com/en/actions/concepts/workflows-and-actions/workflows).

| Level | Meaning | Example from the incident |
| --- | --- | --- |
| Event | What started the run | A `push` |
| Workflow | The configured automation | `Lint & Test` |
| Run | One execution associated with a revision | Run `47679386100` |
| Job | A group of steps on a runner | `typos` |
| Step | One action or command in that job | `Run tests (if any)` |
| Test | One check inside the command | `test_curriculum_has_one_subject_for_every_registered_course` |
| Assertion | The condition that was not satisfied | Curriculum course IDs equal registered lesson course IDs |

In `jobs:`, the key such as `content-tests` is a **job ID**. A job's optional `name:` changes its displayed name. A step also has a display name and can have an `id:` used in expressions. Names are useful labels, but they are not a substitute for reading the failing command.

Jobs normally run independently. `needs:` introduces a dependency, and a failed prerequisite can leave a later job skipped. Steps within a job share that job's workspace. A separate job needs its own checkout and dependency setup unless a different explicit mechanism supplies its files. See [GitHub's job documentation](https://docs.github.com/en/actions/how-tos/write-workflows/choose-what-workflows-do/use-jobs).

### YAML describes data; the runner executes commands

YAML represents mappings, sequences and scalar values. A mapping associates a key with a value, a sequence lists values in order, and a scalar is one value such as a string. Indentation defines nesting. The [YAML 1.2.2 specification](https://yaml.org/spec/1.2.2/) describes these rules.

| YAML feature | Example | What to notice |
| --- | --- | --- |
| Mapping | `name: Content tests` | A colon separates a key and its value. |
| Sequence | `- uses: actions/checkout@v5` | A dash starts one list item. |
| Nested mapping | `with:` followed by indented settings | Child settings must belong to the correct parent. |
| Quoted scalar | `python-version: "3.11"` | Keep version identifiers as strings. |
| Comment | `# Explain why this is needed` | A comment is not an executable instruction. |
| Literal block | `run: \|` followed by indented lines | Newlines are retained for the shell. |
| Folded block | `run: >` | Most line breaks fold into spaces; this can change a command. |

Use spaces for indentation, not tabs. Two spaces per level is a useful convention, but consistent structure matters more than a particular width. Quote a string containing a colon followed by a space, such as `name: "Check: curriculum"`. An unquoted `#` preceded by whitespace can begin a comment. A YAML parser may accept a file whose keys are still invalid for GitHub Actions: syntax and the application's schema are separate checks.

This teaching example shows two independent jobs. It is deliberately smaller than the repository workflow, which also retains its existing `lint-test` job. Read it as an explanation of the repaired grouping, not as a complete replacement file. Action versions shown here match the repair being taught; review the repository's actual versions when applying a later update.

```yaml
name: Workflow diagnosis practice

on:
  push:
  pull_request:
  workflow_dispatch:

permissions:
  contents: read

jobs:
  typos:
    name: Spelling
    runs-on: ubuntu-latest
    steps:
      - name: Check out source
        uses: actions/checkout@v5
      - name: Check spelling
        uses: crate-ci/typos@v1.50.2

  content-tests:
    name: Content tests
    runs-on: ubuntu-latest
    steps:
      - name: Check out source
        uses: actions/checkout@v5
      - name: Set up Python
        uses: actions/setup-python@v6
        with:
          python-version: "3.11"
      - name: Install test dependencies
        shell: bash
        run: python -m pip install pytest -r requirements-docs.txt
      - name: Run content tests
        shell: bash
        run: python -m pytest -q -rs
```

Read the indentation aloud: `jobs` contains `content-tests`; that job contains `steps`; each dash begins a step; `with` contains the Python version. There is no `needs: typos` because content tests do not require spelling to succeed. The command's exit status determines whether its step succeeds. GitHub documents the supported keys and shell behaviour in the [workflow syntax reference](https://docs.github.com/en/actions/reference/workflows-and-actions/workflow-syntax).

### Expressions, environment variables and shells are different layers

GitHub evaluates expressions such as `${{ github.sha }}` in supported workflow fields. A shell reads its own variable syntax when it runs a command. For example, these two alternative steps print an environment value with different shells:

```yaml
- name: Show revision with Bash
  shell: bash
  env:
    SOURCE_REVISION: ${{ github.sha }}
  run: |
    printf '%s\n' "$SOURCE_REVISION"
```

```yaml
- name: Show revision with PowerShell
  shell: pwsh
  env:
    SOURCE_REVISION: ${{ github.sha }}
  run: |
    Write-Output $env:SOURCE_REVISION
```

`$SOURCE_REVISION` is Bash syntax; `$env:SOURCE_REVISION` is PowerShell syntax. YAML indentation does not translate one language into the other. Choose a runner with the shell and tools you need, and specify `shell:` when the command's language matters. Hosted runner images supply different operating systems and installed software; record the actual image information when a platform difference matters. See [GitHub variables](https://docs.github.com/en/actions/how-tos/write-workflows/choose-what-workflows-do/use-variables) and [hosted runners](https://docs.github.com/en/actions/concepts/runners/github-hosted-runners).

A condition belongs to the workflow layer. This standalone teaching fragment uses a step ID, rather than its display name:

```yaml
- name: Prepare Python
  id: python
  uses: actions/setup-python@v6
  with:
    python-version: "3.11"
- name: Show Python version
  if: ${{ !cancelled() && steps.python.outcome == 'success' }}
  run: python --version
```

The expression tests whether the run is not cancelled and the step with ID `python` succeeded. The `${{ ... }}` wrapper also avoids treating the leading `!` as YAML syntax. Conditions should express real prerequisites. They should not skip a failing required test merely to make the run green. See [GitHub expressions](https://docs.github.com/en/actions/reference/workflows-and-actions/expressions).

## Work through the lab

### 1. Capture the original incident precisely

The following observations belong to one recorded Bits2Banking revision. They are not a claim about every later run or the results of an unexecuted update.

| Evidence | Recorded value |
| --- | --- |
| Repository | `umicom-foundation/Bits2Banking` |
| Commit | `c62aab3ead83444f364e1cefbd6dbf52ecff5724` |
| Workflow run | `47679386100` |
| Job | `146176645343`, displayed as `typos` |
| Spelling step | `Typos (spell check)` passed |
| Failing step | `Run tests (if any)` |
| Failing test | `LearningSourceMapTest.test_curriculum_has_one_subject_for_every_registered_course` |
| Source location in that revision | `tests/test_learning_source_map.py:92` |
| Test summary | 1 failed, 563 passed; 10,385 subtests passed |
| Compared catalogues | 128 curriculum course IDs; 133 distinct registered lesson course IDs |

Primary incident evidence: [recorded run and job](https://github.com/umicom-foundation/Bits2Banking/actions/runs/47679386100/job/146176645343), [test at the recorded commit](https://github.com/umicom-foundation/Bits2Banking/blob/c62aab3ead83444f364e1cefbd6dbf52ecff5724/tests/test_learning_source_map.py), [curriculum](https://github.com/umicom-foundation/Bits2Banking/blob/c62aab3ead83444f364e1cefbd6dbf52ecff5724/knowledge/registries/curriculum.json), and [lesson media registry](https://github.com/umicom-foundation/Bits2Banking/blob/c62aab3ead83444f364e1cefbd6dbf52ecff5724/knowledge/registries/lesson-media.json).

The test checks uniqueness of curriculum course IDs, equality of the two course-ID sets, and existence of referenced source files. At the set-equality assertion, five registered course IDs were absent from the curriculum:

```text
building-umicom-framework-in-java
building-umicom-framework-in-php
c-characters-and-operators
c-report-data
learning-cakephp
```

The failure exposes an inconsistent course catalogue. A spelling dictionary cannot supply the missing curriculum entries. Likewise, changing the job's name makes the result easier to understand but cannot repair the data.

### 2. Read the first causal error

Open **Actions**, select the workflow and exact run, then expand the failed job and step. Check the step's command before interpreting its output. Read the assertion or exception and the context immediately above it. The final `Process completed with exit code 1` reports failure; the missing-ID assertion explains this failure. GitHub's [workflow log guide](https://docs.github.com/en/actions/how-tos/monitor-workflows/use-workflow-run-logs) explains job logs and run attempts.

Record the run attempt as well as the run ID. If a job was rerun, distinguish the original failure from the later attempt. A downloaded archive from a partial rerun may contain only the jobs that reran. Do not combine results from different attempts without saying so.

Classify the earliest relevant failure before changing files:

| Layer | Question | Evidence to inspect |
| --- | --- | --- |
| YAML parsing | Could the document be read? | Parser message and location |
| Workflow validation | Are keys, expressions and references valid? | GitHub's workflow annotation |
| Setup | Did checkout and dependency installation succeed? | Setup step logs and versions |
| Command execution | Did the intended tool run in the intended directory? | Command, working directory and exit status |
| Test assertion | Did the tool find an actual broken expectation? | Test node, expected value and actual value |

This incident reached the last layer. Python collected and executed the tests. The failed equality assertion supplies stronger evidence than a guess based on the job name. A warning in an earlier successful step may still deserve review, but it is not automatically the cause of the later failure.

### 3. Reproduce the smallest relevant check

First record `git rev-parse HEAD` and `git status --short`. A commit hash alone does not describe uncommitted modifications or an applied fix overlay. Preserve your work; do not reset a working checkout just to reproduce an old error. If necessary, inspect a separate copy of the recorded revision.

For the optional local lab, the following commands prepare an isolated environment outside the checkout. Run one command at a time. Stop and resolve any preparation error before proceeding. A working Python 3.11 installation is assumed; check the printed version. Creating an environment does not install or select a different Python version.

#### PowerShell preparation

```powershell
Set-Location 'C:\umicom\Umicom-Bits2Banking' -ErrorAction Stop
git rev-parse HEAD
git status --short
python --version
python -m venv ..\bits2banking-ci-venv
..\bits2banking-ci-venv\Scripts\python.exe -m pip install pytest -r requirements-docs.txt
```

#### Bash preparation

```bash
cd /path/to/umicom/Umicom-Bits2Banking
git rev-parse HEAD
git status --short
python3.11 --version
python3.11 -m venv ../bits2banking-ci-venv
../bits2banking-ci-venv/bin/python -m pip install pytest -r requirements-docs.txt
```

Run the exact failing node from the repository root. Select **one** command for your environment:

```powershell
..\bits2banking-ci-venv\Scripts\python.exe -m pytest -q tests/test_learning_source_map.py::LearningSourceMapTest::test_curriculum_has_one_subject_for_every_registered_course
```

```bash
../bits2banking-ci-venv/bin/python -m pytest -q tests/test_learning_source_map.py::LearningSourceMapTest::test_curriculum_has_one_subject_for_every_registered_course
```

The `::` parts select a test class and method. Keep the path and method name exact. With the recorded unmodified data, the set mismatch is expected. If you see `ModuleNotFoundError` or “no tests ran”, you have a different failure to diagnose before claiming reproduction. See [pytest invocation](https://docs.pytest.org/en/stable/how-to/usage.html) and [pytest exit codes](https://docs.pytest.org/en/stable/reference/exit-codes.html).

### 4. Repair the contract and the explanation

The data repair adds the five missing courses to their appropriate curriculum subjects, with valid titles and source references. It preserves the existing 128 entries and the rule that each registered course belongs to exactly one subject. Matching the number 133 alone is insufficient: the actual IDs must match, IDs must be unique, and the referenced files must exist.

The workflow repair keeps the existing `lint-test` and `typos` job IDs and moves the existing Python setup, dependency installation and test command into an independent `content-tests` job. The spelling action remains `crate-ci/typos@v1.50.2`. The Python job uses `actions/checkout@v5`, `actions/setup-python@v6`, Python 3.11, `requirements-docs.txt`, pytest and `python -m pytest -q -rs`.

These repairs have separate purposes. Curriculum changes satisfy the broken content contract. Job separation makes future failures easier to locate and allows each check to report its own status. Neither repair requires weakening the spelling rules, removing the failing assertion, or using `continue-on-error` for required tests.

### 5. Validate and retain a useful receipt

After applying a reviewed repair, run the selected test again, then the surrounding test module and the full content suite. For the full suite, use the environment's Python executable with `-m pytest -q -rs`, matching the workflow command. Run the repository's other required lint and site-build checks as well. Test the published lesson links and metadata when adding educational content.

A meaningful regression check protects the underlying requirement: every registered course must have one curriculum subject. It should detect a missing course, a duplicate registration or an invalid source reference, as appropriate to that contract. A test that merely repeats the current list without checking the relationship can preserve the wrong data.

Keep a receipt with the source revision, uncommitted diff or patch identity, environment, dependency versions, exact command, exit status, pass/fail summary and log location. Separate these conclusions:

| Evidence obtained | What it supports |
| --- | --- |
| YAML parsed | The tested document is syntactically readable. |
| Targeted test passed | The selected assertion passed for those inputs. |
| Full content suite passed | All tests that actually ran in that suite passed. |
| Site build and link checks passed | The tested publication paths met those checks. |
| New GitHub run passed | The workflow ran successfully at the recorded new revision. |

A local fix is not a published commit, and an edited workflow is not a successful GitHub run. Report each result only after observing it. Content validation also does not establish that Windows native compilation, Umicom applications or every optional runtime has passed.

## Expected result

Your investigation should identify the failing **content test**, the missing **five curriculum entries**, and the workflow's misleading grouping. After repair, the existing set-equality test should pass with all 133 original registered course IDs represented once. Adding this lesson extends an existing course and does not create a 134th course.

The workflow should report spelling and content tests separately. A later failure should lead the reader directly to the responsible job and step. The updated lesson should have matching HTML and Markdown bodies, course navigation, a media registration and any required offline-manifest entry. Those publication contracts are part of delivering a usable lesson.

## If the result differs

Use the observed message to select the next check. These are practice troubleshooting patterns, not additional defects claimed in the recorded run.

| Symptom | Check next | Small, justified repair |
| --- | --- | --- |
| YAML indentation or parsing error | The reported line and the preceding mapping or block | Correct spaces, nesting or quoting; revalidate the whole document. |
| Valid YAML but invalid workflow | GitHub's key or expression diagnostic | Correct the unsupported key or missing job/step reference. |
| No workflow run appears | Event, branch/path filters and location under `.github/workflows/` | Correct the intended trigger or file location. |
| Job is skipped | `if`, `needs` and prerequisite results | Repair the actual dependency or intended condition. |
| `ModuleNotFoundError` or tool not found | Install step, interpreter and dependency file | Install the declared dependencies in the same job/environment. |
| File exists locally but CI cannot find it | Working directory, tracked spelling and case | Correct the path and filename case in source control. |
| Variable is empty or quoted text executes incorrectly | Chosen shell, variable syntax and argument boundaries | Use the shell's syntax and quote values as data. |
| Spelling action reports a word | The reported file, line and intended terminology | Correct a real typo; narrowly document a valid domain term. |
| Tests fail an assertion | Expected contract, actual values and test input | Repair the data or implementation that violates the contract. |
| pytest collects no tests | Path, discovery rules and selected test node | Restore intended discovery; do not treat an empty suite as success. |
| Permission denied during upload or publication | Token permissions, event context and destination | Grant only the permission required for that authorised operation. |
| Artifact is missing in a later job | Producing job result, artifact name and transfer steps | Repair the producer or explicit transfer before the consumer. |

Branch and path filters can intentionally prevent a run. Inspect the [event documentation](https://docs.github.com/en/actions/reference/workflows-and-actions/events-that-trigger-workflows) before changing them. Publication permissions depend on the operation and event; a read-only lint job does not need write access. See [GitHub's secure-use guidance](https://docs.github.com/en/actions/reference/security/secure-use).

### Know when a rerun can help

A transient download or runner problem may justify a rerun after inspecting the logs. A missing curriculum entry is deterministic for the same source data. Rerunning the old workflow does not make a new local edit part of that run.

GitHub reruns use the original run's `GITHUB_SHA` and `GITHUB_REF`. To validate a source repair, publish the reviewed changed revision and inspect a run associated with that revision. Record the new commit and attempt instead of treating an older green check as proof. See [rerunning workflows and jobs](https://docs.github.com/en/actions/how-tos/manage-workflow-runs/re-run-workflows-and-jobs).

## Explain it yourself

### Exercise A: distinguish the label from the evidence

A job named `typos` shows a green spelling step, a successful Python installation and a red test step. The last log line reports exit code 1. What should you investigate first, and what would a spelling allow-list change achieve?

<details>
<summary>Worked explanation</summary>

Open the failing test step and read its assertion or exception. In the recorded incident, compare the curriculum and registered course IDs. A spelling allow-list would not add the missing curriculum entries, so it would not repair this test failure. The exit code confirms that the command failed; the assertion supplies its cause.

</details>

### Exercise B: repair a workflow structure

This fragment is a deliberately broken practice example. Do not commit it as a working workflow.

```yaml
jobs:
  content-tests:
    runs-on: ubuntu-latest
    steps:
      - name: Run tests
      run: python -m pytest -q -rs
```

Which line belongs inside the step mapping? Does correcting that line also guarantee Python dependencies are installed?

<details>
<summary>Worked explanation</summary>

Indent `run:` two more spaces so it aligns with `name:` inside the same list item. Then validate the complete workflow. This corrects the fragment's structure; it does not provide checkout, Python setup or dependency installation. Those requirements still need their own steps, as in the earlier teaching example.

</details>

### Exercise C: test a contract, not a convenient count

Imagine both catalogues contain 133 entries, but one curriculum course is duplicated and a different course is absent. Is the count sufficient? What evidence would reject that state?

<details>
<summary>Worked explanation</summary>

No. Compare the list length with the size of its unique-ID set, then compare the actual ID sets across catalogues. The existing test checks uniqueness and set equality separately. It also checks that source references resolve. These checks protect different parts of the catalogue contract.

</details>

### Exercise D: recognise the limit of a rerun

You edit the curriculum locally, then press **Re-run failed jobs** on the old run without publishing the edit. Which source revision is tested? What must a validation receipt say?

<details>
<summary>Worked explanation</summary>

The rerun uses the original run's commit and reference. It cannot see the unpublished edit. Record the original revision for that rerun and label local validation separately. A run for a published repaired revision provides a different receipt, with its own commit and result.

</details>

## Turn the incident into a reusable lesson

A useful incident lesson lets someone repeat the reasoning, not merely copy a changed line. Start with evidence, state the violated expectation, show a controlled reproduction, explain the smallest repair, and include an exercise whose answer can be checked.

Use the same method for a C compiler diagnostic, a failed native test, a Git submodule mismatch or a publication error. Keep the layers specific. For example, a compiler's implicit-declaration diagnostic asks whether a declaration is visible and correct at the use site; a dirty child repository asks where its uncommitted work belongs. Neither should be relabelled as a generic workflow syntax problem.

Copy the following template into a draft lesson. Fill every observation from an actual log or test. Mark unavailable evidence as unavailable and separate proposed fixes from validated results. Remove credentials and unrelated private information from log extracts.

```markdown
# Incident lesson: <specific failure and the idea it teaches>

## Learning goal and prerequisites
What will the learner be able to explain or do?
Which tools, source files and optional execution environment are needed?

## Recorded evidence
- Repository and affected component:
- Source commit, plus any uncommitted patch identity:
- Workflow file, run URL, attempt, job and step:
- Tool, runner/operating system and relevant versions:
- Exact command, working directory and exit status:
- First causal error with enough surrounding context:
- Expected behaviour and observed behaviour:
- Evidence links or retained log locations:

## Diagnosis
- Failure layer: syntax, configuration, setup, execution or assertion:
- Contract that was violated:
- Hypothesis and the observation that tests it:
- Confirmed root cause, or what remains uncertain:
- Why the displayed label or last log line may be insufficient:

## Controlled reproduction
Give the smallest repeatable steps and required input revision.
State the expected failure and how to recognise a different error.
Explain how to preserve unrelated local work.

## Repair and reasoning
Describe the smallest justified change and the requirement it restores.
Identify affected source, metadata, navigation and dependency contracts.
Explain why disabling the check would conceal the problem.

## Validation receipt
Record revision/patch, command, environment, result and log for each check.
Include a relevant negative case when it proves the contract.
Separate local tests, full-suite results, publication and deployed checks.
State what has not been tested and the next required verification.

## Learner exercise and worked answer
Change one input or present a small related failure.
Ask the learner to predict the result and explain the cause.
Provide an answer supported by the same contract and evidence.

## Prevention and publication
Add a useful regression check or clarify the workflow where justified.
Keep paired lesson formats, navigation and registries consistent.
Record authoritative references and a reviewable change summary.
```

For this incident, the learning goal is to follow a failing check to its actual assertion. The violated contract is one curriculum subject per registered course. The reproduction is the selected pytest node at the recorded revision. The repair is five valid course entries plus clearer job grouping. The exercises test whether the learner can distinguish labels, syntax, data equality and revision identity. Those connections make the lesson reusable without pretending every future failure has the same cause.

## Use the idea in Umicom

Use one evidence-based repair and lesson together: an actual source change, the test that demonstrates the restored behaviour, and an explanation of why it works. Keep shared production behaviour in Umicom Framework and application-specific presentation in its application. Educational YAML and existing publishing test commands describe and validate the source; they do not establish native-runtime or hardware qualification.

Before calling a batch complete, identify the repository and revision each change belongs to, verify the relevant checks, and ensure the educational page can be found through the course. Retain the original failure and the successful validation as separate receipts. A learner should be able to tell what happened, what changed, and how the conclusion was tested.

[HTML edition](../../../courses/introduction-to-version-control/lessons/06-troubleshoot-github-workflows-and-yaml.html)

[Terminal and editor setup guide](../../learning-c/terminal-to-visual-studio.md)

[Previous lesson](05-read-a-parent-pin-and-a-child-checkout.md) · [Course contents](index.md)

## Technical references

- [GitHub Actions workflow concepts](https://docs.github.com/en/actions/concepts/workflows-and-actions/workflows)
- [GitHub Actions workflow syntax](https://docs.github.com/en/actions/reference/workflows-and-actions/workflow-syntax)
- [GitHub Actions jobs and dependencies](https://docs.github.com/en/actions/how-tos/write-workflows/choose-what-workflows-do/use-jobs)
- [GitHub Actions variables](https://docs.github.com/en/actions/how-tos/write-workflows/choose-what-workflows-do/use-variables)
- [GitHub Actions expressions](https://docs.github.com/en/actions/reference/workflows-and-actions/expressions)
- [GitHub Actions workflow logs](https://docs.github.com/en/actions/how-tos/monitor-workflows/use-workflow-run-logs)
- [GitHub Actions reruns](https://docs.github.com/en/actions/how-tos/manage-workflow-runs/re-run-workflows-and-jobs)
- [YAML 1.2.2 specification](https://yaml.org/spec/1.2.2/)
- [pytest invocation](https://docs.pytest.org/en/stable/how-to/usage.html)
- [pytest exit codes](https://docs.pytest.org/en/stable/reference/exit-codes.html)
