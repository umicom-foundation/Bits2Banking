<!--
Umicom Bits2Banking
File: content/library/subjects/bash.md

PURPOSE:
Bash tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Bash tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A shell splits an unquoted command into words. A space in a folder name would split that name as well. Quoting the path keeps all of it together as one argument.

## Use a space inside a folder name

1. In a new practice folder, open Bash and run the commands. pwd prints the current directory.

```text
mkdir "Course notes"
cd "Course notes"
pwd
```

The printed path ends in Course notes. The quotation marks tell the shell that the two words name one folder.

[Follow the second worked example](../../courses/projects/use-development-tools.html#bash) · [Your first user-space build](../../lessons/08-system-administration/learning-linux-development/01-your-first-user-space-build.md) · [Subject tutorials](index.md)
