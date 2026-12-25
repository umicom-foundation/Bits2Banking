<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/model-context-protocol/02/script.md

PURPOSE:
  Record the example for Follow a resource list across pages · Model Context Protocol.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Model Context Protocol 02 · Follow a resource list across pages

**Continue this course** · [Next script · Read the input description of an MCP tool](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Read the three JSON messages separately. The first is a response, the second a request and the last another response. Use the June 2025 MCP resource format. This paper exercise needs no live server.

```json
{"jsonrpc":"2.0","id":7,"result":{
 "resources":[{"name":"reading","uri":"file:///reading.txt"}],
 "nextCursor":"p2"}}

{"jsonrpc":"2.0","id":8,"method":"resources/list",
 "params":{"cursor":"p2"}}

{"jsonrpc":"2.0","id":8,"result":{"resources":[]}}
```

## 0:00–0:28 · Read the first page

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** How do I know whether an MCP server has more resources to list?

**Sammy.** A resource listing returns descriptions. The server may supply a cursor, a value the client can return to ask for another page. We’ll read a saved exchange after initialisation.

## 0:28–1:13 · Prepare another call

![Read the first page · id 7. Prepare another call · cursor = p2. Check the final page · id 8](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Find the response for request seven. Read the resource name and locate nextCursor beside the resources array.

**Sammy.** Copy the cursor exactly into the next request. Give this request its own identifier. Keep the method resources/list.

**Sammy.** The last result shown below contains an empty list and no next cursor. Stop the pagination loop here.

**Adam.** Can I add one to the cursor myself?

**Sammy.** Only the server knows how it represents a position. Treat the cursor as an opaque string. The request identifier is the separate value we control.

## 1:13–1:53 · Check the final page

![Model Context Protocol example with the expected result](screen.svg)

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

*Highlight the response identifier and cursor in different colours.*

**Adam.** Which one of these do I carry into the next request?

**Sammy.** Copy the cursor into the parameters. Pick a fresh identifier for the request itself. Seven belonged to the call that has already finished.

```text
Names collected: reading
Next request: none
```

**Adam.** Would an empty page always mean we are finished?

**Sammy.** Give the final result a second field, `"nextCursor":"p3"`. What would the client send next?

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
resources/list
params.cursor = p3
```

**Sammy.** The result tells the client how to continue. The page size alone does not establish the end. Use a new request identifier for the next call.

**Adam.** Has the client read the file contents?

**Sammy.** It has only listed the resource. Reading its contents would require a separate resource read.

**If the demonstration differs** · If your request fails to match, compare the plural method name and the different field names in the request and response.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
