<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-powershell/foundations/07-powershell-76-keywords-for-decisions.md

PURPOSE:
Explain the PowerShell reader's decision, iteration and error keywords.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# PowerShell 7.6 keywords for commands and decisions

PowerShell gives some words a special meaning in source code. This index and the next page cover the 51 entries in the PowerShell 7.6.6 tokenizer's keyword table. Some spellings only have meaning in a particular context. The examples use short fragments and assume that the surrounding script declares names such as `$file` and `$bytes`.

| Word | What it does | Example |
| --- | --- | --- |
| `break` | Leave the nearest loop or switch unless a label changes the target. | `if ($found) { break }` |
| `catch` | Handle a terminating error raised in a try block. | `catch { Write-Warning $_.Exception.Message }` |
| `continue` | Go to the next iteration of the current loop. | `if ($null -eq $file) { continue }` |
| `default` | Supply the switch branch when no case matches. | `default { 'Unknown state' }` |
| `do` | Run a loop body before testing its condition. | `do { $attempt++ } while ($attempt -lt 3)` |
| `else` | Run a branch when none of the earlier conditions matched. | `else { 'Missing' }` |
| `elseif` | Check another condition after an earlier one was false. | `elseif ($bytes -eq 0) { 'Empty' }` |
| `exit` | End a script or session and optionally supply an exit code. | `exit 7` in a child session |
| `finally` | Run cleanup when control leaves try and catch. | `finally { if ($null -ne $reader) { $reader.Dispose() } }` |
| `for` | Repeat with initialisation, a condition and an update. | `for ($i = 0; $i -lt 3; $i++) { $i }` |
| `foreach` | Run a block for each value in a collection. | `foreach ($name in $wanted) { $name }` |
| `if` | Run a block when a condition is true. | `if ($bytes -eq 0) { 'Empty' }` |
| `in` | Introduce the collection in a foreach statement. | `foreach ($file in $files) { $file.Name }` |
| `return` | Leave a function, script or script block and optionally emit a value. | `if ($null -eq $file) { return 'Missing' }` |
| `switch` | Check a value against cases. | `switch ($state) { 'Present' { 'Read next' } default { 'Check folder' } }` |
| `throw` | Raise a terminating error. | `throw 'The evidence folder is unavailable.'` |
| `trap` | Handle a terminating error in the current scope using a trap block. | `trap { Write-Warning $_.Exception.Message; break }` |
| `try` | Run the attempted work before catch or finally. | `try { Get-Item -LiteralPath ./configure.log -ErrorAction Stop } catch { 'Read failed' }` |
| `until` | Stop a do loop once its condition becomes true. | `do { $attempt++ } until ($attempt -eq 3)` |
| `while` | Repeat while a condition is true. | `while ($attempt -lt 3) { $attempt++ }` |

Use `-ErrorAction Stop` on a command when a surrounding `try` should handle a normally non-terminating error. For external programs, the previous lesson shows how to capture the exit code.

`-eq` and `-and` are operators. `$true`, `$false` and `$null` are automatic variables. `Get-ChildItem` is a command name. They are useful when reading a script, but they are separate from the tokenizer table above.

[Previous · Check an external program's exit code](06-check-an-external-programs-exit-code.md) · [Next · PowerShell 7.6 declaration and reserved words](08-powershell-76-declaration-and-reserved-words.md)

[Microsoft language keyword reference](https://learn.microsoft.com/en-us/powershell/module/microsoft.powershell.core/about/about_language_keywords?view=powershell-7.6) · [PowerShell 7.6.6 tokenizer table](https://github.com/PowerShell/PowerShell/blob/v7.6.6/src/System.Management.Automation/engine/parser/tokenizer.cs#L625)
