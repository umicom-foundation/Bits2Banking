<!--
Umicom Bits2Banking
File: content/library/subjects/git.md

PURPOSE:
Git tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Git tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Git distinguishes a file on disk from the version prepared for the next commit. Adding a file to the staging area records its current contents for that proposed commit.

## Check which practice file changed

1. In a new empty folder run git init.
2. Make a file called notes.txt with one line of text.
3. Run each command below in that folder.

```text
git status --short
git add notes.txt
git status --short
```

Initially notes.txt is untracked, marked ??. After adding it, Git shows A for added. A copy of the current contents is prepared for a commit.

[Follow the second worked example](../../courses/projects/use-development-tools.html#git) · [Review and record a change](../../lessons/05-engineering/introduction-to-version-control/02-review-and-record-a-change.md) · [Subject tutorials](index.md)
