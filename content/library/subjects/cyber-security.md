<!--
Umicom Bits2Banking
File: content/library/subjects/cyber-security.md

PURPOSE:
Cyber Security tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Cyber Security tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A file digest is a short description calculated from the file's bytes. A receiver can compare it with a trusted publisher's expected value when checking a download.

## Check a downloaded practice file

1. In PowerShell make a new text file with a line of your choice.
2. Run the command below with its name.
3. Change one letter, save and repeat.

```text
Get-FileHash -Algorithm SHA256 -LiteralPath .\notes.txt
```

The digest changes. An expected digest from a trusted publisher can help check file integrity. A digest you computed alone identifies bytes without establishing who supplied them.

[Follow the second worked example](../../courses/projects/use-development-tools.html#cyber-security) · [Read one test evidence row](../../lessons/05-engineering/automated-testing-with-umicom/04-read-one-evidence-row.md) · [Subject tutorials](index.md)
