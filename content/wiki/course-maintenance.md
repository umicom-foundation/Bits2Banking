<!--
Umicom Bits2Banking
File: content/wiki/course-maintenance.md

PURPOSE:
Show how to add a small verified lesson or a source-grounded student help answer.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Course maintenance

![Umicom Foundation](../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="215" }
![Umicom Foundation](../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="215" }

Use the shortest lesson that lets someone do the work and check the result. An existing course can link to a focused worksheet without repeating its full explanation.

1. Find the topic in the [course guide catalogue](../simple-steps/course-guides/index.md). Open the full lesson and confirm the commands or API names in its current source.
2. Write the starting state, one action per numbered step and an expected result. For a command, say which shell or program runs it. Use a training input that does not contain a real account, credential or personal record.
3. Test the beginner path from a fresh workspace when the necessary tools are available. A working preparation command and an example that actually ran are different observations. Record the command, result and any skipped check precisely.
4. Add the link from the short route back to the detailed lesson. When a student help answer points to it, check that the link opens the page with the correct instructions.

**Example.** If someone asks how to update PowerShell 7, separate their first install from an update. Show how they can open PowerShell 7 and check the result. Use [the PowerShell setup guide](../simple-steps/powershell-setup.md) for the current steps.

## Write a course someone can start on its own

1. Open the first lesson as if the reader has a new computer. Name the operating system and the editor. Say where to get each tool, which window to open, what to type and what appears when setup succeeds. A browser editor needs a link and the name of its Run control or preview panel.
2. Pick one small task and keep its inputs across lessons. In the [C journey lessons](../lessons/learning-c/set-up-your-workspace.md), the reader prepares a folder, adds two durations, then changes the same file to decide whether the trip reaches 20 minutes.
3. Put the plain-language plan before the code. Give a complete example, show the expected output and change one input together. Tell the reader where to look when the output differs.
4. Give the main path one next lesson. Place optional language comparisons afterwards. Link to the exact same exercise in each other language so the reader can compare a single idea. A screenshot caption should identify what to look at and explain anything that may look different on the reader’s computer.
5. Open the first lesson from the home page, course directory and offline pack. Check that the setup link works from each entry and that each Next step stays within the selected course.

## Keep the same lesson across devices

1. Keep one reviewed Markdown lesson, one stable course title and one expected result. Link to it from the short guide and the wiki.
2. Keep lesson links relative to the site so they work under the GitHub Pages project path and on another host. Set the published canonical address for the deployment that serves the release.
3. Use the same release’s lesson files and native learning manifests in the desktop catalogue. When a source changes, regenerate its manifest and check the resulting resource digests before distributing the pack.
4. Check reading and links in each client. Keep the written exercise available when an interactive browser control or local compiler is unavailable.

Use [Study Bits2Banking on any device](../start/study-on-any-device.md) for the reader’s route and [the native education tools guide](../umicom/native-education-tools.md) to prepare or serve the reviewed site.

## Follow a lesson from the website into an offline pack

Suppose you added a fifth lesson to a course. The lesson opens from a direct link, but a learner browsing by subject still sees four. Start with the course and follow the same path as the learner.

1. Open the course’s `course.json` under `content/courses`. Read the lesson titles in order. Find your new lesson after the one that teaches its prerequisites. Open its HTML page and its linked Markdown edition.
2. Open the course home, then the subject shelf under `content/courses/subject-lessons`. Follow the fifth link from both places. Each should open the same lesson. Follow **Previous** back to lesson four and **Next** forwards again.
3. Open the course manifest in `learning-packs`. Find both editions by their `path`. A SHA-256 digest is an identifier calculated from the exact file bytes. If the text changes, the stored digest must change too. In PowerShell, type `Get-FileHash -Algorithm SHA256` followed by the quoted path to your lesson. Compare the digits with its `sha256` entry. Uppercase and lowercase letters represent the same digits.
4. Open `learning-packs/index.html` and `learning-packs/README.md`. For this example, both catalogues should show five lessons. Two editions of one lesson still count as one lesson.
5. For the combined Framework and Finance collection, also open `content/courses/framework-and-finance/collection.json`. Each lesson linked inside that collection must either be included there or have a declared companion. Follow the public offline setup guide before moving the pack to a second computer.

## Read a failed GitHub check

1. Open **Actions** in the Bits2Banking repository. Choose the run attached to the commit you are investigating. A commit is a saved revision with its own identifier.
2. Select the job with a red mark, then expand its first failed step. Read the test name, source path and expected result. The job named **typos** runs both spelling and automated tests. Each step has its own result.
3. If several jobs report the same missing lesson, fix the shared course files once. A skipped deployment means the publication job did not run. Check its build first.
4. After publishing the correction, open the run for the new commit. Check the course tests, site build and deployment individually. Finally, open the lesson from the published course home.

## Find a lesson linked before its files were published

On 2 December 2026 the Systems subject page linked to two Raspberry Pi 4 lessons. A learner could click their titles, but that revision contained neither lesson page. The course’s own list also ended one lesson pair earlier. The same mismatch appeared in three GitHub workflows.

1. Open the [failed site check](https://github.com/umicom-foundation/Bits2Banking/actions/runs/46794331278). Under **Verify course order and offline learning packs**, find `test_subject_directory_includes_every_course_and_preserves_lesson_order`. It compares links on the subject page with the list in `course.json`. The two extra paths begin with `164-trace` and `165-identify`.
2. In PowerShell, open the Bits2Banking Git checkout. Type these two commands. Each asks Git which lesson files were saved in one particular commit. You can stay on your current branch.

```powershell
git ls-tree -r --name-only 713af04c -- content/courses/umicom-kernel-from-scratch/lessons/164-trace-the-pi-4-timer-interrupt.html content/courses/umicom-kernel-from-scratch/lessons/165-identify-the-pi-4-interrupt-controller.html
git ls-tree -r --name-only 85673621 -- content/courses/umicom-kernel-from-scratch/lessons/164-trace-the-pi-4-timer-interrupt.html content/courses/umicom-kernel-from-scratch/lessons/165-identify-the-pi-4-interrupt-controller.html
```

   The first command should print no paths and the second should print both HTML files. If Git reports an unknown revision, open the commits directly on GitHub. [Earlier revision](https://github.com/umicom-foundation/Bits2Banking/tree/713af04c3fb0036aea0eda7e9a4cd76a1ba7a451) · [Corrected revision](https://github.com/umicom-foundation/Bits2Banking/commit/856736210ef073ccc14540b72099582c3e56c04c).
3. For a similar failure in your own course, place each completed HTML lesson and its Markdown manuscript in their course folders. Add the pair to `course.json` in teaching order. Open both pages from the course index and the subject directory. Include the current pack entries and resource checksums with those files.
4. Open the [site validation for the corrected commit](https://github.com/umicom-foundation/Bits2Banking/actions/runs/46797150175). Then open the [publication run](https://github.com/umicom-foundation/Bits2Banking/actions/runs/46797150273) and find its **deploy** job. The first result tells you the checks passed. The second tells you this revision was published.

[Repair an offline course after editing a lesson](repair-an-offline-course-after-editing-a-lesson.md) shows how to register the missing lesson and check its file contents.

[Find the offline setup guide](../start/study-on-any-device.md)

[Student help](../community/student-help/index.md) · [Contributor wiki](index.md)
