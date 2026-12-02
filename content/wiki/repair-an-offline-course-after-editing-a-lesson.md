<!--
Umicom Bits2Banking
File: content/wiki/repair-an-offline-course-after-editing-a-lesson.md

PURPOSE:
Teach a contributor to trace a failed course check from a lesson to its offline manifest.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Repair an offline course after editing a lesson

A lesson can be on the website and still be missing from the offline reader. The reader opens the files listed in a **manifest**. Each entry gives the file’s path and a SHA-256 checksum, a value calculated from the exact contents of that file.

## Find the first failing step

Open the GitHub Actions run for the commit you pushed. Expand the first failed step in a red job. In this case, the job named **typos** completed its spelling check and failed while running pytest. The test output named the offline pack and the affected file.

## Add the missing lesson

1. Open `content/start/computer-to-c/inspect-a-text-file-byte-by-byte.md`. Its title is **See how a saved word is stored**.
2. Open `learning-packs/computer-to-c.json`. Look for that exact path in `resources`. The lesson existed on disk, but its path was missing from the list.
3. Add a lesson entry with its own resource ID, title, topic, path and checksum. Keep the course guide first and the lesson paths sorted. Advance the pack revision so readers can recognise the update.
4. Update the course’s row in both offline catalogues: `learning-packs/README.md` and `learning-packs/index.html`. This pack now contains fourteen numbered lessons and one additional exercise.

## Check a changed file

From a clean checkout of the revision you intend to publish, run these PowerShell commands in the repository root:

```powershell
git ls-files --eol -- content/start/computer-to-c/inspect-a-text-file-byte-by-byte.md
(Get-FileHash -Algorithm SHA256 -LiteralPath content/start/computer-to-c/inspect-a-text-file-byte-by-byte.md).Hash.ToLowerInvariant()
```

The first command reports the line endings in Git and on disk. For this Markdown lesson, `i/lf` and `w/lf` mean both use LF. If the working copy uses CRLF, its checksum can differ even when the words look identical. The second command prints the checksum of the working file. Use it for the manifest when the working file matches the bytes being published. When two packs include the same lesson, update the entry in both.

## Keep the last lessons in the course directory

Open the Systems subject directory and follow **Umicom Kernel from Scratch**. In this case the last two lessons were visible on the page, but their heading started a separate HTML section. The directory check stopped at the previous lesson.

1. Open `content/courses/subject-lessons/systems.html`. Find **Run x64 code on separate stacks**. Keep its heading and its two lesson links inside the section labelled `umicom-kernel-from-scratch`. A level-three heading gives the module its own bookmark inside the course.
2. Count the lessons from the course’s own list. From the repository root, run:

   ```powershell
   $course = Get-Content -Raw content/courses/umicom-kernel-from-scratch/course.json | ConvertFrom-Json
   $course.lessons.Count
   $course.lessons | Select-Object -Last 2 -ExpandProperty title
   ```

   At the time of the repair the count was **162**. The final titles were **Follow an x64 thread through a yield** and **Read an x64 user trap frame**. The opening lesson has no number in its filename, so the final filename beginning with `161` does not give the course total.
3. In both `learning-packs/README.md` and `learning-packs/index.html`, update the Kernel row and its Markdown manuscripts row. Both describe the full course. Keep the Markdown table together and preserve historical rows outside the active table.

## Verify the repair

In the repository’s documentation environment, run:

```powershell
python -m pytest -q tests/test_studio_learning_pack.py tests/test_course_reading_order.py
python -m pytest -q tests/test_course_directory.py
```

The pack checks compare the catalogues, lesson paths and file contents. The reading-order checks compare the editions and their navigation. After publishing the changes, open the run for the new commit to see the site build and deployment results.

[Course maintenance](course-maintenance.md)

