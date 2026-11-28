<!--
Umicom Bits2Banking
File: content/library/subjects/ajax.md

PURPOSE:
AJAX tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# AJAX tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A page can request a small data file after it has opened. The response supplies fresh data while the reader stays on the same page. The filename in the request must match the file being served.

## Read a response without replacing the page

1. Create total.json containing {"count":2} beside a page on your local practice web server.
2. Open that page and type this in its developer console.

```text
fetch("total.json").then(r => r.json()).then(data => console.log(data.count));
```

The console prints 2 and the page stays open. If it cannot find the file, check the response status and the spelling of its name.

[Follow the second worked example](../../courses/projects/add-interaction.html#ajax) · [Read an HTTP request and response](../../lessons/04-web/learning-web-servers/02-read-an-http-exchange.md) · [Subject tutorials](index.md)
