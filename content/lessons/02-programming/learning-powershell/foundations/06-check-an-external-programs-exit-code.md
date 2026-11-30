<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-powershell/foundations/06-check-an-external-programs-exit-code.md

PURPOSE:
Capture the exit status of a child PowerShell process as a stand-in for a compiler.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check an external program's exit code

An inventory tells you which files arrived. The **exit code** tells you how a program reported its outcome. When an external program finishes, PowerShell records that number in `$LASTEXITCODE`.

## Start a child process

In your existing PowerShell window, start a second copy without loading its profile. The command you pass to that copy displays a line and then returns a chosen code. Your original window stays open.

~~~powershell
$child = (Get-Command pwsh -CommandType Application -ErrorAction Stop |
    Select-Object -First 1).Source

& $child -NoProfile -NonInteractive -Command 'Write-Output "Practice result"; exit 7'
$buildCode = $LASTEXITCODE
$buildCode
~~~

The application should print `Practice result`, followed by the value `7` from the parent session. The displayed line alone doesn't establish success. The number is a separate result.

The call operator `&` starts the program at the path stored in `$child`. The string passed to `-Command` runs in the child process. The single quotes keep it intact until the child reads it.

If PowerShell cannot find `pwsh`, check your [installation](01-set-up-powershell-on-your-computer.md). If your PowerShell profile turns a non-zero exit code into a terminating error, open a clean practice session with `pwsh -NoProfile` and repeat the example.

## Use the result

~~~powershell
if ($buildCode -eq 0) {
    'The practice command reported success.'
} else {
    "The practice command returned $buildCode. Review the command output."
}
~~~

Repeat the child command with `exit 0`, then capture the new value and repeat the decision. The practice code deliberately uses zero for success and seven for another outcome. Read the actual program's documentation before interpreting its other codes. Capture the code immediately, before running another external program that can replace it.

[Previous · Write a build handoff inventory](05-write-a-build-handoff-inventory.md) · [Next · PowerShell 7.6 keywords for commands and decisions](07-powershell-76-keywords-for-decisions.md)

[Continue with Bash and PowerShell practice](../../shell-practice/index.md)
