<!--
Umicom Bits2Banking
File: content/lessons/07-practical-domains/framework-and-finance/banking-and-payments/26-open-the-installed-bank-guide.md

PURPOSE:
Show how to open and check the Bank guides from an installed console.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom](../../../../assets/branding/umicom-wordmark.svg)

# Open the installed Bank guide

[Previous lesson](25-observe-an-account-at-a-retained-revision.md) · [Course contents](../../../../courses/framework-and-finance/banking-and-payments/index.html)

The Bank console includes two local guides. You can read them without opening a workspace or entering account details.

## Open the first guide

1. Open PowerShell on Windows or a terminal on Linux.
2. Open the installation’s `bin` folder. If your terminal already finds `umicom-bank-console` by name, you can run it from your current folder.
3. Ask for the command list first. Then use `--learn` to read the guide.

```powershell
.\umicom-bank-console.exe --help
.\umicom-bank-console.exe --learn
```

In Bash, use the following commands.

```bash
./umicom-bank-console --help
./umicom-bank-console --learn
```

## Check the result

Expect these first lines.

```text
Umicom Bank console: first steps

1. Open PowerShell on Windows or a terminal on Linux.
```

The file comes from the Bank installation. Bank checks its contents before writing them to the terminal.

If the terminal cannot find the command, check the folder and executable name. If Bank starts but reports that the guide could not be read, confirm that the learning files were installed with the console. A copy of the executable alone does not contain the guide.

## Try the second guide

Add `statement-review` after `--learn`. Look for the heading **Umicom Bank console: statement review**. If your version lacks the guide, use the next lesson to practise the choices on paper.

[Next: Choose a read-only Bank review](27-choose-a-bank-review-view.md)
