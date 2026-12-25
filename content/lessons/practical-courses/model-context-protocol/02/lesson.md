<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/model-context-protocol/02/lesson.md

PURPOSE:
  Guide the learner through Follow a resource list across pages · Model Context Protocol.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Model Context Protocol 02 · Follow a resource list across pages

**Continue this course** · [Next lesson · Read the input description of an MCP tool](../03/lesson.md)

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**How do I know whether an MCP server has more resources to list?**

A resource listing returns descriptions. The server may supply a cursor, a value the client can return to ask for another page. We’ll read a saved exchange after initialisation.

## 1. Trace the example

![Read the first page · id 7. Prepare another call · cursor = p2. Check the final page · id 8](trace.svg)

1. **Read the first page.** Find the response for request seven. Read the resource name and locate nextCursor beside the resources array.
2. **Prepare another call.** Copy the cursor exactly into the next request. Give this request its own identifier. Keep the method resources/list.
3. **Check the final page.** The last result shown below contains an empty list and no next cursor. Stop the pagination loop here.

**Can I add one to the cursor myself?**

Only the server knows how it represents a position. Treat the cursor as an opaque string. The request identifier is the separate value we control.

## 2. Work through the exchange

Read the three JSON messages separately. The first is a response, the second a request and the last another response. Use the June 2025 MCP resource format. This paper exercise needs no live server.

```json
{"jsonrpc":"2.0","id":7,"result":{
 "resources":[{"name":"reading","uri":"file:///reading.txt"}],
 "nextCursor":"p2"}}

{"jsonrpc":"2.0","id":8,"method":"resources/list",
 "params":{"cursor":"p2"}}

{"jsonrpc":"2.0","id":8,"result":{"resources":[]}}
```

![Model Context Protocol example with the expected result](screen.svg)

**Which one of these do I carry into the next request?**

Copy the cursor into the parameters. Pick a fresh identifier for the request itself. Seven belonged to the call that has already finished.

### Expected result

```text
Names collected: reading
Next request: none
```

## 3. Would an empty page always mean we are finished?

Give the final result a second field, `"nextCursor":"p3"`. What would the client send next?

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
resources/list
params.cursor = p3
```

The result tells the client how to continue. The page size alone does not establish the end. Use a new request identifier for the next call.

### If your result differs

If your request fails to match, compare the plural method name and the different field names in the request and response.

## 4. Check your understanding

Has the client read the file contents?

**Worked answer.** It has only listed the resource. Reading its contents would require a separate resource read.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
