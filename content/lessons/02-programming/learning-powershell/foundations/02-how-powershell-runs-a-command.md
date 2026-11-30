<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-powershell/foundations/02-how-powershell-runs-a-command.md

PURPOSE:
Explain prompts, arguments, paths, objects, values and pipelines before the first exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How PowerShell runs a command

Before a build goes to another team, someone checks that its logs arrived. You can do that by looking at filenames and sizes. PowerShell gives you both pieces of information without asking you to read every log.

## Read the prompt, command and result

A **terminal** displays the prompt and the results. A **shell** understands the commands you type. PowerShell is a shell and a language for putting commands together.

A **command** asks the shell to perform a task. A **parameter** changes what the command does. Its **argument** supplies a value such as the folder to read. A command that lists files needs to know which folder to inspect. The **current folder** is where a short path is interpreted unless you give an absolute path.

~~~text
Terminal
   ↓
PowerShell runs a file command
   ↓
File object → filter by extension → display the name and size
~~~

## Read the information that comes back

PowerShell commands often return **objects**. A file object has named pieces of information called **properties**. Examples include the file's name, its extension and its size in bytes. A command can inspect these properties even if the terminal display hides some of them.

A **variable** gives something a name for later use. The thing it holds might be text, a number, a true or false value, one object or a collection. A **condition** asks a question with a true or false answer. A **loop** does a task for each item or until a condition changes.

## Pass objects along

A **pipeline** passes each output object to the next command. One command can list all files, the next can keep only logs, and another can choose properties to show. Formatting is usually the last step. Formatting commands make display instructions. A CSV export needs the original data objects.

## Keep the streams straight

A PowerShell command can send objects on its success stream and diagnostics on its error stream. An external program can write text to standard output or standard error, and returns a numeric **exit code** when it finishes. A log file and its size can tell you what the handoff contains. A file's presence alone cannot tell you whether the command succeeded.

[Previous · Set up PowerShell on your computer](01-set-up-powershell-on-your-computer.md) · [Next · Review the PowerShell basics](03-review-the-powershell-basics.md)
