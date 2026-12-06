<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-os-from-scratch/76-read-the-guide-inside-the-guest.md

PURPOSE:
Use the offline Foundation guide and compare the records from two guest boots.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the guide inside the guest

The **host** is the computer running your virtual machine. The **guest** is the system inside that virtual machine. When a Foundation image reaches the `umicom>` prompt, the commands you enter there go to the guest.

~~~text
Your host terminal → Guest console → The guide files inside the image
~~~

## Before you begin

Use a Foundation image built with the installed guide. Start a normal, interactive boot in your existing virtual machine. Keep automatic shutdown off. If you used a boot recipe for an automated test, use your interactive recipe for this exercise.

## Open the guide

1. Wait for `umicom>`. Type `guide` and press Enter. The prompt is already on the screen.
2. Look for `Umicom OS Foundation guide`. Open the first topic by typing `guide first-boot`.
3. Try `guide evidence`. Pick one command from the topic and read its output before continuing.

The start of the guide index should look like this.

~~~text
umicom> guide
Umicom OS Foundation guide

Type one of these commands at the umicom> prompt.
~~~

If `guide` is unknown, type `help`. An older guest may provide the console commands without the guide. Use an image built from a Foundation package that includes it.

## Compare normal and recovery boots

1. At the prompt, type `status`. Save the guest's boot report in your host terminal or in a text file on the host. Name the copy `normal.txt`.
2. Type `poweroff`. Start the same image again with your forced recovery settings. The single `umicom.recovery=1` option selects recovery when it appears as its own boot argument.
3. At the new prompt, type `guide recovery` and then `status`. Save the second boot report as `recovery.txt`.
4. Compare the mode and reason fields. If `services` lists a plan, check the report before drawing conclusions about which services ran.

Try `guide unknown` at either prompt. The console should respond with this line and return to its prompt.

~~~text
Unknown guide topic. Type guide to see the available topics.
~~~

**Check your understanding.** The recovery guide opened, but the normal service log is absent. What should you check first? Look at the boot mode and reason. A forced recovery can skip the service, so it may have no log.

Use [the evidence lesson](06-read-qualification-evidence.md) to record which image and boot mode produced each transcript.

[Previous · Compare edition plans](75-compare-edition-plans.md) · [Course outline](index.md) · [Read this lesson in HTML](../../../courses/umicom-os-from-scratch/lessons/76-read-the-guide-inside-the-guest.html)

[Try the next practice · Read one x86-64 Kernel handoff](77-read-one-x64-kernel-handoff.md)
