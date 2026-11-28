<!--
Umicom Bits2Banking
File: content/library/subjects/rwd.md

PURPOSE:
RWD tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# RWD tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Responsive design lets the same page fit differently sized screens. A paragraph can wrap onto extra lines rather than asking a reader to move the page sideways.

## Make a line fit a narrow screen

1. Put the sample in the file.
2. Make the browser window narrower.
3. A rem is a unit based on the page text size.

```text
<meta name="viewport" content="width=device-width, initial-scale=1">
<p style="max-width:32rem">Keep reading this paragraph as you narrow the window and watch where the words move onto the next line.</p>
```

Words wrap onto new lines as space runs out. On a wider screen the paragraph stops growing at its maximum width.

[Follow the second worked example](../../courses/projects/make-a-readable-page.html#rwd) · [Test a layout with long content](../../lessons/04-web/learning-css/04-test-a-layout-with-long-content.md) · [Subject tutorials](index.md)
