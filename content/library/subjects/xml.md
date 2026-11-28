<!--
Umicom Bits2Banking
File: content/library/subjects/xml.md

PURPOSE:
XML tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# XML tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

An XML element marks the beginning and end of a field. The closing tag repeats the opening name with a slash. Keeping the names paired preserves the structure of the record.

## Match the start and end of a field

1. Save the sample as progress.xml and open it with a browser that displays XML.
2. Change the text GTK to C.

```text
<progress><course>GTK</course><completed>2</completed></progress>
```

The course text changes while the completed field stays 2. The start tag course and its matching end tag enclose just the name.

[Follow the second worked example](../../courses/projects/share-a-small-record.html#xml) · [Read and repair an XML document](../../lessons/04-web/learning-xml/01-read-and-repair-a-document.md) · [Subject tutorials](index.md)
