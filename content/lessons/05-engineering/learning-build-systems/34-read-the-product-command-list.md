<!--
Umicom Bits2Banking
File: content/lessons/05-engineering/learning-build-systems/34-read-the-product-command-list.md

PURPOSE:
Read the product command list in a guided native tools course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the product command list

![Umicom](../../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom](../../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Read an application command before running it · Step 2 of 3

Use the same folder as the previous lesson. With a build that includes the Framework console-help service, a help request displays the command list before the application opens a workspace or a database.

## 1. Ask Studio for its commands

~~~powershell
.\umicom-studio-console.exe --help
~~~

~~~bash
./umicom-studio-console --help
~~~

Find the line containing --language-cohort. Text inside square brackets describes an optional part. ABSOLUTE_DIRECTORY stands for a full folder path. You have only read the instructions so far.

## 2. Compare another application

Choose a console that exists in your bin folder. Substitute its filename in the same command and keep --help. The table shows one entry to look for. Optional operations depend on the Framework SDK and features included in your build.

| Console filename before the Windows .exe suffix | Look for |
| --- | --- |
| umicom-bank-console | --inspect-reconciliation |
| umicom-trader-console | --calendar-inspect |
| umicom-tms-console | --fx-cashflows |
| umicom-media-studio-console | captions timings |
| umicom-healthcare-console | fictional onboarding demonstration |

## 3. Recognise an older build

If the command prints a product report or an unknown-command message, check the full filename and ask which Framework SDK was used to build it. Keep the report from the older binary separate from the command list in this lesson.

[Previous · Find the installed console](33-find-the-installed-console.md) · [Course contents](index.md) · [Next · Read a command exit status](35-read-a-command-exit-status.md) · [HTML edition](../../../courses/learning-build-systems/lessons/34-read-the-product-command-list.html)
