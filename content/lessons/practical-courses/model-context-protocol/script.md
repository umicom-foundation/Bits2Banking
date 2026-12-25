<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/model-context-protocol/script.md

PURPOSE:
  Record a demonstration for Model Context Protocol. Read a resource through MCP.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a resource through MCP · Model Context Protocol

**Continue this course** · [Next script · Follow a resource list across pages](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Read the two JSON objects separately as request and response. Assume the server has advertised resource support and access to this URI. No server, credentials or local file are required.

```json
{"jsonrpc":"2.0","id":7,
 "method":"resources/read",
 "params":{"uri":"file:///reading.txt"}}

{"jsonrpc":"2.0","id":7,
 "result":{"contents":[
   {"uri":"file:///reading.txt","text":"9"}
 ]}}
```

## 0:00–0:28 · Choose the resource

*Show the question on @image1. Keep the answer out of view.*

**Adam.** How does a client know which piece of context came back?

**Sammy.** The Model Context Protocol provides a way for a client and server to exchange structured messages. We’ll trace a resource read after initialisation, using the June 2025 specification. The example stays on paper.

## 0:28–1:20 · Identify the call

![Choose the resource · file:///reading.txt. Identify the call · id 7. Match the reply · id 7 → text 9](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Start with a URI advertised by the server. It identifies a resource available through that server. We won’t open a file on this computer.

**Sammy.** The client chooses a request identifier and asks for resources/read. Underline the identifier and the URI separately. They serve different purposes.

**Sammy.** Check the response identifier. Read the first item in contents and inspect its URI and text. Here the text contains the digit nine.

**Adam.** Can the identifier stand in for the file name?

**Sammy.** The identifier pairs a response with a request. You can read the same URI twice with different identifiers. The URI names the resource that you want the server to supply.

## 1:20–1:58 · Match the reply

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
Request 7 → response 7 → text 9
```

**Adam.** If the content is right but the identifier is different, can I use this reply?

**Sammy.** Change only the response identifier to 8. Leave the request and URI alone.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
Request 7 still awaiting a match
```

**Sammy.** The text and URI look familiar, but the response now refers to a different request. Keep the pending calls separate.

**Adam.** Does a URI alone grant permission to read a file?

**Sammy.** The server controls which resources it exposes and what access it grants.

**Sammy.** If a JSON editor flags extra data, open each message separately. They are separate objects in a transcript.

[Return to the lesson](index.md)
