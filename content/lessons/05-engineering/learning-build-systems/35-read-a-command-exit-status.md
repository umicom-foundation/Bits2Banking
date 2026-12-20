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

## 4. Check a build that reports zero failed tests

A build tool can do more work after the last test. For example, it may check that the source files still belong to the same revision. A revision identifies one saved version of the code.

Read this short example from a GTK review.

~~~text
Full console 20/20, failed 0, skipped 1, missing 0
Same outcome 20, different 0, console only 0, report only 0
GTK command failed (native exit 1)
~~~

1. Read the first line. All 20 tests reported a result. One skipped. The other 19 ran successfully in this example.
2. Read the second line. The console and the saved report agree about each test, including the skip.
3. Read the last line. The command that managed the tests returned 1. Open its log and look just after the test summary.
4. If the log says the source changed, keep these results with the version that ran. Finish the update before testing the new version. Otherwise, use the error reported by the command to decide what to fix.

### Use your own report

If you have a saved UmicomGTK run, open PowerShell in the folder containing the updated Umicom CLI. Replace both paths below. The first folder holds the test list, command log and final command result. The second path names the complete Meson report.

~~~powershell
.\umicom.exe gtk review "C:\Reports\Run" "C:\Reports\Run\testlog-win32.json"
$LASTEXITCODE
~~~

This reads existing files. It does not run the tests again. The number now belongs to the review command. Zero means it found no open items in the supplied records. One means a result needs attention. Two means the comparison could not finish. For a file mismatch, locate the original report from the same run.

[Previous · Read the product command list](34-read-the-product-command-list.md) · [Course contents](index.md) · [HTML edition](../../../courses/learning-build-systems/lessons/35-read-a-command-exit-status.html)
