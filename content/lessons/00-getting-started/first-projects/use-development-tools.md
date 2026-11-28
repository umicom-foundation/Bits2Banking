<!--
Umicom Bits2Banking
File: content/lessons/00-getting-started/first-projects/use-development-tools.md

PURPOSE:
Edit, run and check a small change.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

![Umicom Foundation](../../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="280" }
![Umicom Foundation](../../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="280" }

# Edit, run and check a small change

Use a new practice folder for these activities. For the cloud and hardware exercises you can work on paper with the supplied example.

## Save a change and see it

**Code Editor**

An editor changes a document in memory. Saving writes those changes into its file. A browser that reopens or refreshes that file reads the saved version.

1. Type the example in a plain-text editor and save as index.html.
2. Open the file in a browser.
3. Replace Ready with Saved, save again and refresh the page.

```text
<h1>Ready</h1>
```

**What happens.** The heading becomes Saved. If it still says Ready, check the filename and whether the editor shows unsaved changes.

**A second example.** Save two practice files with different headings. Read each tab title before editing the second file.

**What changes.** Only the saved second file should show the changed heading. The tab name tells you which file will receive the edit.

In the full library, continue with [Plan a small editor with a testable model](../../05-engineering/building-a-text-editor/01-plan-a-small-editor.md).

## Inspect a heading in the browser

**Tools**

The browser inspector shows the page as the browser currently understands it. An edit made in the inspector changes the open page immediately. Reloading reads the original file again.

1. Open the page from the editor exercise.
2. Right-click its heading and choose Inspect.
3. Find the text inside h1.
4. Temporarily change it in the inspector and refresh.

```text
<h1>Saved</h1>
```

**What happens.** The temporary edit appears on screen and disappears after a refresh. Editing the file in your text editor makes a change that survives a refresh.

**A second example.** Inspect the same heading again. Change its colour in the browser inspector, then refresh the page.

**What changes.** The temporary colour disappears. Editing the stylesheet and saving it would make the change persist.

In the full library, continue with [Rules, colour and spacing](../../04-web/learning-css/01-rules-colour-and-spacing.md).

## Check which practice file changed

**Git**

Git distinguishes a file on disk from the version prepared for the next commit. Adding a file to the staging area records its current contents for that proposed commit.

1. In a new empty folder run git init.
2. Make a file called notes.txt with one line of text.
3. Run each command below in that folder.

```text
git status --short
git add notes.txt
git status --short
```

**What happens.** Initially notes.txt is untracked, marked ??. After adding it, Git shows A for added. A copy of the current contents is prepared for a commit.

**A second example.** After staging notes.txt, add another line to your practice file without staging it. Run git status --short.

**What changes.** The two status columns now distinguish the staged addition from the later working-file edit.

In the full library, continue with [Review and record a change](../../05-engineering/introduction-to-version-control/02-review-and-record-a-change.md).

## Use a space inside a folder name

**Bash**

A shell splits an unquoted command into words. A space in a folder name would split that name as well. Quoting the path keeps all of it together as one argument.

1. In a new practice folder, open Bash and run the commands. pwd prints the current directory.

```text
mkdir "Course notes"
cd "Course notes"
pwd
```

**What happens.** The printed path ends in Course notes. The quotation marks tell the shell that the two words name one folder.

**A second example.** From the folder called Course notes, run pwd, then cd .. and pwd again.

**What changes.** The second path is the parent folder. The first path has one extra final component called Course notes.

In the full library, continue with [Your first user-space build](../../08-system-administration/learning-linux-development/01-your-first-user-space-build.md).

## Estimate space before uploading

**AWS Cloud**

Object storage keeps files as separate named objects. Adding their sizes gives a first estimate of how much content you plan to store. This example uses pencil and paper.

1. Suppose a course contains four pictures of 2 MB each.
2. Draw a box for a storage bucket and four smaller boxes for the objects.
3. Add one more picture of the same size.

```text
4 × 2 MB = 8 MB
```

**What happens.** The new total is 10 MB. Each named object occupies storage. This exercise estimates size on paper and needs no cloud account.

**A second example.** On paper store three practice files of 2 MB each. Then add a second copy of one file under a new name.

**What changes.** The estimated stored file content grows from 6 MB to 8 MB. This simple sum measures file sizes only.

In the full library, continue with [Map the jobs in a deployed website](../../04-web/learning-web-servers/07-map-the-jobs-in-a-deployed-website.md).

## Read a temperature in the right units

**Raspberry Pi**

A sensor reading needs a unit and a scale. Some Linux temperature readings count thousandths of a degree. Dividing by one thousand converts that reading into degrees Celsius.

1. A Raspberry Pi running Linux may expose the reading below in a system file.
2. If your Pi has that file, read it with cat.
3. Otherwise use the supplied reading on paper.

```text
cat /sys/class/thermal/thermal_zone0/temp
Example reading: 42500
```

**What happens.** The Linux thermal value is in thousandths of a degree Celsius. Dividing 42500 by 1000 gives 42.5 °C. A device with a different sensor can give another reading.

**A second example.** On paper compare readings of 42500 and 45000 from the same sensor using the stated scale.

**What changes.** The readings are 42.5 and 45 degrees Celsius. The difference is 2.5 degrees.

In the full library, continue with [What the computer keeps while it works](../04-memory-storage-and-information.md).

## Check a downloaded practice file

**Cyber Security**

A file digest is a short description calculated from the file's bytes. A receiver can compare it with a trusted publisher's expected value when checking a download.

1. In PowerShell make a new text file with a line of your choice.
2. Run the command below with its name.
3. Change one letter, save and repeat.

```text
Get-FileHash -Algorithm SHA256 -LiteralPath .\notes.txt
```

**What happens.** The digest changes. An expected digest from a trusted publisher can help check file integrity. A digest you computed alone identifies bytes without establishing who supplied them.

**A second example.** Make a byte-for-byte copy of your own practice file under a new name. Compare both SHA-256 values.

**What changes.** Renaming the copy leaves its file bytes unchanged, so the digests match. Record the expected digest separately when checking a release.

In the full library, continue with [Read one test evidence row](../../05-engineering/automated-testing-with-umicom/04-read-one-evidence-row.md).

## Keep a preview separate from a published page

**Spaces**

A hosted site can have separate draft and published addresses. A preview lets the author read a proposed change. The public address shows the version actually released to readers.

1. Sketch two addresses for a course website.
2. Mark the one you would use to check a draft and the one you would share with learners.
3. Make a checklist for moving one file between them.

```text
Draft: index.html shows Lesson draft
Release: index.html shows Start the course
```

**What happens.** A preview lets you check the draft and its links. Refreshing a draft page does not publish it. On a hosting service, inspect the published address after a release.

**A second example.** Draw two boxes labelled Draft and Published. Add a new local heading to Draft. Which page can a visitor see before publication?

**What changes.** Visitors see the earlier published page. Open the published address after a release to confirm which heading it serves.

In the full library, continue with [Make a web page and its stylesheet](../../04-web/learning-web-servers/01-make-a-page-and-stylesheet.md).

[Open the browser edition](../../../courses/projects/use-development-tools.html) · [Choose another written tutorial](index.md)
