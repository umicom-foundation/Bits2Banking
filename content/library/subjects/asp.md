<!--
Umicom Bits2Banking
File: content/library/subjects/asp.md

PURPOSE:
ASP tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# ASP tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Classic ASP pages can contain instructions that a server evaluates. The browser receives the resulting text. You can follow a small arithmetic expression on paper to understand an older page.

## Recognise a Classic ASP response

1. Read the example as an excerpt from count.asp in a Classic ASP application.
2. Trace what is sent to the browser.
3. Change 2 to 4 on paper.

```text
<% Dim completed
completed = 2
Response.Write completed + 1
%>
```

The original response contains 3. The edited version contains 5. The server performs the addition before sending the result.

[Follow the second worked example](../../courses/projects/share-a-small-record.html#asp) · [Read an HTTP request and response](../../lessons/04-web/learning-web-servers/02-read-an-http-exchange.md) · [Subject tutorials](index.md)
