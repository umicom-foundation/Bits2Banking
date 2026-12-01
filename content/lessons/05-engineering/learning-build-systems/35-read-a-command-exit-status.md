<!--
Umicom Bits2Banking
File: content/lessons/05-engineering/learning-build-systems/35-read-a-command-exit-status.md

PURPOSE:
Read a command exit status in a guided native tools course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a command exit status

![Umicom](../../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom](../../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Read an application command before running it · Step 3 of 3

The command list is for a person. After a command ends, a small number also travels back to the shell. A script can read that number before it decides what to do next. Use the Studio console from the previous lesson.

## 1. Read a success

~~~powershell
.\umicom-studio-console.exe --help
$LASTEXITCODE
~~~

~~~bash
./umicom-studio-console --help
printf '%s\n' "$?"
~~~

Expect the help text and then 0. Read the number immediately after the command. Another native command can replace it.

## 2. Read a usage error

~~~powershell
.\umicom-studio-console.exe --help extra
$LASTEXITCODE
~~~

~~~bash
./umicom-studio-console --help extra
printf '%s\n' "$?"
~~~

Expect the usage text and 2. The word extra does not belong after --help. The valid request writes to standard output. This malformed request writes to standard error. Both streams normally appear in one terminal.

## 3. Read the decision in plain words

~~~text
Ask for help.
Read the exit status.
If it is 0, continue.
If it is 2, check the arguments and try again.
~~~

If a script reports 1 for the help request, check whether its output destination can accept text. For this command, successful delivery includes flushing buffered output. A line appearing on screen and a completed process are separate observations.

[Previous · Read the product command list](34-read-the-product-command-list.md) · [Course contents](index.md) · [HTML edition](../../../courses/learning-build-systems/lessons/35-read-a-command-exit-status.html)
