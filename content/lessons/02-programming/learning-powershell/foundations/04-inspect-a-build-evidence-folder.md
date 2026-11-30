<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-powershell/foundations/04-inspect-a-build-evidence-folder.md

PURPOSE:
Teach literal paths, file creation, object filtering and console output.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Inspect a build evidence folder

Use a practice folder and fictional log files. You will read one log, then look at the file properties. Run the commands in PowerShell 7 on Windows or Ubuntu.

## Create the sample folder

~~~powershell
New-Item -ItemType Directory -Path "$HOME/bits2banking-build-handoff"
Set-Location -LiteralPath "$HOME/bits2banking-build-handoff"
Get-Location
Get-ChildItem -LiteralPath .
~~~

If the folder already contains files, create a different empty folder and use that folder throughout this lesson. Check your location before creating anything.

## Write and read a practice log

Enter each command on a separate line.

~~~powershell
New-Item -ItemType File -Path ./configure.log -Value 'Configuration recorded'
New-Item -ItemType File -Path ./build.log
New-Item -ItemType File -Path ./scratch.txt -Value 'Temporary note'
Get-Content -LiteralPath ./configure.log
~~~

The final command reads the line `Configuration recorded`. The build log is deliberately empty. You will leave `tests.log` absent for the next lesson.

`-LiteralPath` tells a command to use the path as written. For example, square brackets in a filename can be ordinary characters. A literal path keeps PowerShell from treating them as a pattern.

## Keep just the logs

~~~powershell
Get-ChildItem -LiteralPath . -File |
    Where-Object { $_.Extension -eq '.log' } |
    Sort-Object Name |
    Select-Object Name, Length
~~~

The first command sends one object for each file in the current folder. In the filter, `$_` is the file being checked. The filter tests its extension. The sort orders the rows by name and the last command keeps the two properties you want to see.

Look for `build.log` with a size of 0 and `configure.log` with a positive size. There should be no row for `scratch.txt`. If the list is different, check the current folder and filename endings.

[Previous · Review the PowerShell basics](03-review-the-powershell-basics.md) · [Next · Write a build handoff inventory](05-write-a-build-handoff-inventory.md)
