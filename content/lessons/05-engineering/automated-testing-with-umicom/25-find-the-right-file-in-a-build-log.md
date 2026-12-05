<!--
Umicom Bits2Banking
File: content/lessons/05-engineering/automated-testing-with-umicom/25-find-the-right-file-in-a-build-log.md

PURPOSE:
Use one saved transcript to distinguish files with the same name.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the right file in a build log

A build prints an error in `queue.uc`. The service and its tests each have a file with that name. Before changing either one, check which directory the compiler wrote in the log.

## 1. Open a practice transcript

Save the practice transcript as `practice-build.txt` in a folder you can find again. The four lines are a small example of what a build might report. The exercise uses the text file only. You can follow it without a copy of the service or its tests.

- [Saved practice transcript](../../../labs/native/queue-diagnostics/practice-build.txt)

*Example build transcript:*

~~~text
service/queue.uc:7:9: warning: unused retry count
tests/queue.uc:11:5: error: expected a closing parenthesis
service/queue.uc:18:11: warning: return code was ignored
tests/queue.uc:24:9: warning: unused expected total
~~~

Each line begins with a file, a line number and a column. A warning points to something worth reviewing. An error records something the compiler could not accept. Start with the error in `tests/queue.uc`, line 11, column 5.

## 2. Show the rows from the test file

Open PowerShell or Bash in the practice folder. You need the Framework command-line tool. Run `umicom build-log --help` first and look for `--source`. If your installed tool has an older help page, you can still read the four lines by hand.

~~~powershell
$log = (Resolve-Path -LiteralPath './practice-build.txt').Path
umicom build-log "$log" --source tests/queue.uc --minimum warning
~~~

~~~bash
log="$PWD/practice-build.txt"
umicom build-log "$log" --source tests/queue.uc --minimum warning
~~~

*What to look for in the report. Only selected fields are shown.*

~~~text
Whole transcript    warnings=3    errors=1
Selected rows       matched=2     shown=2

1    error      tests/queue.uc    line 11
2    warning    tests/queue.uc    line 24
~~~

The whole transcript contains three warnings. Only one of them belongs to `tests/queue.uc`. The first number in the table is the row within your selection. It is separate from the source line number.

## 3. Try a different selection

Change `tests/queue.uc` to `service/queue.uc` and rerun the command. Both selected lines are now warnings, and the overall `errors=1` is still present. Next try `--source queue.uc`. Neither line begins with that exact path, so `matched=0`. Copy the path as it appears in the saved transcript, including its directory and letter case.

## Check your understanding

Which file would you open to address the error? The right file is `tests/queue.uc`. To start at its second matching row, add `--first 2` while keeping the same source selection. You should see line 24.

- [Course contents](index.md)
- [Standalone lesson](../../../courses/automated-testing-with-umicom/lessons/25-find-the-right-file-in-a-build-log.html)
- [Fix a queue setting from its diagnostic](26-fix-a-queue-setting-from-its-diagnostic.md)
