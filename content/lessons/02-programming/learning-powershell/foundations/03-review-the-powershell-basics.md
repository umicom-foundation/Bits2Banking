<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-powershell/foundations/03-review-the-powershell-basics.md

PURPOSE:
Trace an evidence folder before writing a pipeline.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review the PowerShell basics

A build handoff specifies three log files. You inspect the folder and see these entries.

| Entry | Kind | Size |
| --- | --- | --- |
| configure.log | File | 24 bytes |
| build.log | File | 0 bytes |
| scratch.txt | File | 18 bytes |

1. Which entries would a filter for log files keep?
2. Which expected log has something in it?
3. Which expected log is empty? Which one is absent?
4. If the configure log has text in it, can you conclude that configuration passed?

<details>
<summary>Check your answers</summary>

The log filter keeps `configure.log` and `build.log`. The configure log has content, the build log is empty and `tests.log` is missing. You still need to read the actual configuration result before saying it passed.

</details>

## Recap

- A command acts on information. Parameters tell it which information to inspect or how to use it.
- A file object has properties such as the name and size.
- A pipeline can filter file objects and pass the selected objects along.
- A report should distinguish a missing file from an empty one.
- Save or export data before choosing a display format.

[Previous · How PowerShell runs a command](02-how-powershell-runs-a-command.md) · [Next · Inspect a build evidence folder](04-inspect-a-build-evidence-folder.md)
