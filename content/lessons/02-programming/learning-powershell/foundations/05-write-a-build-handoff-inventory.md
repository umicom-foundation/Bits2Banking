<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-powershell/foundations/05-write-a-build-handoff-inventory.md

PURPOSE:
Classify expected files and write a CSV without replacing an earlier report.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Write a build handoff inventory

The [previous exercise](04-inspect-a-build-evidence-folder.md) listed files that were present. This time, start from the list of files you expect. You will get a row for every name, including a missing file.

## Make one row for each expected log

In the practice folder, paste the commands below into PowerShell. The braces belong to the loop, the conditions and the object it creates.

~~~powershell
$wanted = 'configure.log', 'build.log', 'tests.log'
$files = Get-ChildItem -LiteralPath . -File -ErrorAction Stop

$report = foreach ($name in $wanted) {
    $file = $files |
        Where-Object { $_.Name -ceq $name } |
        Select-Object -First 1

    $state = 'Missing'
    $bytes = $null

    if ($null -ne $file) {
        $bytes = $file.Length
        if ($bytes -eq 0) {
            $state = 'Empty'
        } else {
            $state = 'Present'
        }
    }

    [pscustomobject]@{
        File  = $name
        State = $state
        Bytes = $bytes
    }
}
~~~

The loop checks each expected name. `-ceq` matches the exact letter case on either operating system. When there is no match, the row is `Missing` and the size stays blank. A file object with zero bytes gives the row `Empty`. The remaining case is `Present`.

## View the report and save it

~~~powershell
$report | Format-Table -AutoSize
$report | Export-Csv -LiteralPath ./build-handoff.csv -Encoding utf8 -NoClobber -ErrorAction Stop
Import-Csv -LiteralPath ./build-handoff.csv
~~~

Look for these three states.

| File | State | Bytes |
| --- | --- | --- |
| configure.log | Present | Greater than 0 |
| build.log | Empty | 0 |
| tests.log | Missing | Blank |

The CSV export receives the objects in `$report`. It writes their fields as text. A value read back with `Import-Csv` is text even if the original field held a number. The first pipeline only controls what the terminal shows.

Run just the export again. `-NoClobber` makes the command refuse to replace the file. Read the existing file again to check that the earlier rows are still there. To save a different inventory, choose an unused filename.

[Previous · Inspect a build evidence folder](04-inspect-a-build-evidence-folder.md) · [Next · Check an external program's exit code](06-check-an-external-programs-exit-code.md)
