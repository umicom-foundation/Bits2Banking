<!--
Umicom Bits2Banking
File: content/lessons/00-getting-started/first-projects/umicom-c-keyword-reference.md

PURPOSE:
Return your first number in Umicom C.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

![Umicom Foundation](../../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="280" }
![Umicom Foundation](../../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="280" }

# Return your first number in Umicom C

Start with two completed exercises. You finish one more. Write what you expect the count to be.

1. In a plain-text editor, create a new file named `count.uc`.
2. Enter this program and save the file.

```text
int main(void)
{
    return 2 + 1;
}
```

3. In a terminal opened in the same folder, run the two commands below. The first checks the file. The second runs it.

```text
umicom-c check count.uc
umicom-c run count.uc
```

Look for `Result: 3`. Change 2 to 4 and save. When you run it again, look for `Result: 5`. The word `return` gives the number to the caller. If you see the old result, check the folder and the saved filename.

## Read the first error message

Save a separate practice copy named missing-end.uc. In that copy only, remove the semicolon after the addition. Run this command and look for the reported location.

```powershell
umicom-c check missing-end.uc
```

The check reports an error. Put the semicolon back, save the copy, and run the same command again. The check should now accept the file. Keeping the working version lets you compare the two lines.

[Open the browser edition](../../../courses/umicom-c-keyword-reference/begin-here.html) · [Choose another written tutorial](index.md)
