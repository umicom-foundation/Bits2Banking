<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-powershell/foundations/08-powershell-76-declaration-and-reserved-words.md

PURPOSE:
Index function and type declarations, contextual syntax, and legacy or unsupported keywords.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# PowerShell 7.6 declaration and reserved words

The first page covers decisions and loops. This page covers function blocks, type declarations and special contexts. Words such as `var` are reserved without a corresponding statement.

| Word | What it does | Example |
| --- | --- | --- |
| `assembly` | Name a local .NET assembly in a using directive. | `using assembly ./ReviewTypes.dll` |
| `base` | Name the base constructor in a derived constructor. | `ReviewLog([string] $name) : base($name) {}` |
| `begin` | Run code once before processing pipeline input. | `begin { $count = 0 }` |
| `class` | Declare a type that can have properties and methods. | `class LogEntry { [string] $Name }` |
| `clean` | Add a function block for cleanup after the pipeline ends or is stopped. | `clean { if ($null -ne $reader) { $reader.Dispose() } }` |
| `command` | Is recognised after using, but that form is unsupported in PowerShell 7.6. | `using command LocalName = Get-Item` is rejected. |
| `configuration` | Start a Desired State Configuration definition in a supported DSC environment. | `configuration ReviewEnvironment {}` as a DSC fragment |
| `data` | Declare a restricted section for storing scripted data. | `data Labels { 'Present', 'Empty', 'Missing' }` |
| `define` | Is reserved for future use. | `define ReviewState` is rejected. |
| `dynamicparam` | Declare parameters that depend on the current context of an advanced function. | `dynamicparam { [System.Management.Automation.RuntimeDefinedParameterDictionary]::new() }` |
| `end` | Run the final named block after processing pipeline input. | `end { $count }` |
| `enum` | Declare named values of one type. | `enum LogState { Missing; Empty; Present }` |
| `filter` | Declare a function with an implicit process block. | `filter Read-LogName { $_.Name }` |
| `from` | Is reserved for future use. | `from ReviewState` is rejected. |
| `function` | Give a reusable block of commands a name. | `function Get-ReviewState { 'Ready' }` |
| `hidden` | Hide a class member from normal discovery and completion. | `hidden [string] $CacheKey` inside a class |
| `inlinescript` | Run a block of commands as a Windows PowerShell Workflow activity. | `inlinescript { Get-Date }` inside a 5.1 workflow |
| `interface` | Is a recognised token without a PowerShell interface declaration. | `interface IReview {}` does not declare an interface. |
| `module` | Name the module that supplies types in a using directive. | `using module ./ReviewTypes.psm1` |
| `namespace` | Make .NET types available without their namespace prefix. | `using namespace System.IO` |
| `parallel` | Group workflow activities that may run independently. | `parallel { Get-Date; Get-Location }` inside a 5.1 workflow |
| `param` | Declare the values a script, function or script block accepts. | `param([string] $Folder)` |
| `private` | Is a recognised token without a class access modifier in the released engine. | `private [string] $Name` does not declare a private class field. |
| `process` | Run a named function block for each pipeline input object. | `process { $_.Name }` |
| `public` | Is a recognised token without an explicit class access modifier in the released engine. | `public [string] $Name` is unsupported as a class declaration. |
| `sequence` | Group Windows PowerShell Workflow activities that must run in order. | `sequence { Get-Date; Get-Location }` inside a 5.1 workflow |
| `static` | Make a member belong to a class itself. | `static [string] $DefaultState = 'Missing'` inside a class |
| `type` | Is recognised after using, but type aliases with that form are unsupported. | `using type ReviewPath = System.IO.FileInfo` is rejected. |
| `using` | Load a namespace, module type or assembly for a script. | `using namespace System.IO` |
| `var` | Is reserved for future use. | `var ReviewState` is rejected. Use `$reviewState` for a variable. |
| `workflow` | Declare a Windows PowerShell Workflow in version 5.1. | `workflow ReviewTime { Get-Date }` is a 5.1 fragment. |

The names `ReviewTypes.dll` and `ReviewTypes.psm1` illustrate the syntax of local paths. They stand for files a project would supply. A `using` directive goes at the start of a script. In ordinary PowerShell 7.6, `hidden` changes discovery of an existing class member. It does not make the member private.

The workflow fragments describe source from Windows PowerShell 5.1. Leave them as reading examples in PowerShell 7.6. `configuration` belongs to a Desired State Configuration workflow with its own platform and module requirements.

[Previous · PowerShell 7.6 keywords for commands and decisions](07-powershell-76-keywords-for-decisions.md) · [Next · Try the PowerShell worked examples](../../../../library/language-courses/study-powershell.html#first)

[Microsoft reserved-word reference](https://learn.microsoft.com/en-us/powershell/module/microsoft.powershell.core/about/about_reserved_words?view=powershell-7.6) · [Using directives](https://learn.microsoft.com/en-us/powershell/module/microsoft.powershell.core/about/about_using?view=powershell-7.6)
