---
title: Preview a task title
---

<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-php/foundations/04-preview-a-task-title.md

PURPOSE:
Teach terminal input and output before the existing PHP task-form lessons.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Preview a task title

A task form can show people what they entered before it saves anything. First build that small part of the workflow in a terminal. You will display a fixed message, then read a title and check for an empty line.

## 1. Display a title

From your [practice folder](01-set-up-php.md), run `nano preview.php`. Paste the example, then press **Ctrl+O**, **Enter** and **Ctrl+X**.

~~~php
<?php
echo "Task preview: Check the settlement file\n";
~~~

Run `php -l preview.php` to check the syntax and then `php preview.php` to run the file. Look for this line:

~~~text
Task preview: Check the settlement file
~~~

The opening tag tells PHP where the instructions begin. The instruction prints the text and `\n` moves to the next line.

## 2. Read a title from the terminal

Keep the first file for comparison. Use `nano task-title.php` and save the following program in the same folder.

~~~php
<?php
echo "Task title: ";
$line = fgets(STDIN);
if ($line === false || trim($line) === '') {
    fwrite(STDERR, "Enter a task title.\n");
    exit(1);
}
echo "Task preview: ", trim($line), "\n";
~~~

The `fgets` function reads one line from the terminal. It returns `false` if it cannot read a line. The condition checks that first, then calls `trim` to remove surrounding whitespace. If the title is empty, the program writes a message to the error stream and stops with status 1.

1. Run `php -l task-title.php`, then run `php task-title.php`.
2. Type `Check the settlement file` and press Enter. Expect `Task preview: Check the settlement file`. Enter `echo $?` immediately after the program exits. Bash should show status 0.
3. Run it again and press Enter without a title. Expect `Enter a task title.` and status 1.

If PHP reports it could not open the file, run `pwd` and `ls` to check the folder and filenames. If the syntax check points to a line, also check the line above it for a missing semicolon or closing quote.

In the next lesson a browser sends the title. The PHP task form follows the same first steps: read the value, check it and show a result.

[Previous · Review the PHP basics](03-review-the-php-basics.md) · [Next · Requests and task input](../01-requests-and-task-input.md)
