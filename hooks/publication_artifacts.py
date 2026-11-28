#-----------------------------------------------------------------------------
# Umicom Bits2Banking
# File: hooks/publication_artifacts.py
#
# PURPOSE:
#   Identify immutable native learning payloads before any website adapter writes output.
#
# AUTHOR AND ORGANISATION:
# Sammy Hegab
# Umicom Foundation
#
# LICENCE:
# MIT
#-----------------------------------------------------------------------------

"""Shared MkDocs publication ownership; native pack bytes belong to their author.

Python is required by MkDocs. The hooks share a page writer and identify immutable
native resources. Framework owns acceptance and reading of each learning pack.
"""
# This module formerly supplied file identities alone. Both publication hooks now
# use the same complete-page replacement as well. Earlier scope description:
# Python is required by MkDocs. This adapter only identifies files: Framework's
# native learning service remains responsible for accepting and reading a pack.
import errno
import json
import os
import shutil
import tempfile
from pathlib import Path, PurePosixPath


def replace_rendered_page(page, text):
    """Expose the complete UTF-8 page only after writing and closing succeeds."""
    temporary = None
    try:
        # A sibling file uses the same file system, so replacement is atomic.
        # A full disk, including an error first reported on close, leaves the
        # previous HTML available to the reader and to a later build attempt.
        with tempfile.NamedTemporaryFile(mode="w", encoding="utf-8", newline="\n",
                                         dir=page.parent, prefix=".umicom-page-",
                                         suffix=".tmp", delete=False) as stream:
            temporary = Path(stream.name)
            stream.write(text)
        # Temporary files default to owner-only on POSIX. Retain the original
        # access mode so the web server can read the completed replacement.
        if os.name != "nt":
            shutil.copymode(page, temporary)
        os.replace(temporary, page)
        temporary = None
    except OSError as error:
        # A delayed write failure can name only a temporary file or no file at
        # all. Identify the real destination while preserving the original errno.
        if error.errno == errno.ENOSPC:
            raise OSError(errno.ENOSPC,
                          "Insufficient space to publish this page. Free space on the "
                          "destination volume and repeat the site build.", str(page)) from error
        raise
    finally:
        # Only the uniquely allocated unfinished copy belongs to this operation.
        if temporary is not None:
            temporary.unlink(missing_ok=True)


def public_repository_file(target, root):
    """Name the explicit public source files outside the published content."""
    try:
        relative = target.resolve().relative_to(root.resolve())
    except ValueError:
        return None
    if not relative.parts or any(part.startswith('.') for part in relative.parts):
        return None
    if (relative.parts[0] not in ('labs', 'learning-packs')
            and relative.as_posix() not in (
                'docs/guides/native-project-forms.md',
                'knowledge/registries/lesson-media.json')):
        return None
    return relative if target.is_file() else None


def native_pack_resources(site):
    """Return immutable payload identities, refusing ambiguous local paths first."""
    site = Path(site).resolve()
    resources = set()
    for manifest in sorted(site.rglob('learning-pack.json')):
        if manifest.is_symlink() or not manifest.resolve().is_relative_to(site):
            raise ValueError('Linked native learning manifest: ' + str(manifest))
        metadata = json.loads(manifest.read_text(encoding='utf-8'))
        if not isinstance(metadata, dict):
            raise ValueError('Native learning manifest must be an object: ' + str(manifest))
        if metadata.get('schema') != 'umicom.learning.pack':
            continue
        entries = metadata.get('resources')
        if not isinstance(entries, list):
            raise ValueError('Native learning resources must be a list: ' + str(manifest))
        pack = manifest.parent.resolve()
        for entry in entries:
            relative = entry.get('path') if isinstance(entry, dict) else None
            if not isinstance(relative, str) or not relative or '\x00' in relative:
                raise ValueError('Native learning resource needs a nonempty path')
            # The manifest uses portable forward-slash paths. Reject drive names,
            # alternate separators and parent traversal before platform resolution.
            parts = relative.split('/')
            if ('\\' in relative or ':' in relative or PurePosixPath(relative).is_absolute()
                    or any(part in ('', '.', '..') for part in parts)):
                raise ValueError('Native learning resource escapes or ambiguously names its pack')
            target = pack.joinpath(*parts)
            cursor = pack
            for part in parts:
                cursor = cursor / part
                if cursor.is_symlink():
                    raise ValueError('Linked native learning resource: ' + str(target))
            target = target.resolve()
            if not target.is_relative_to(pack):
                raise ValueError('Native learning resource escapes its pack')
            if not target.is_file():
                raise ValueError('Missing native learning resource: ' + str(target))
            resources.add(target)
    return resources
