<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/model-context-protocol/index.md

PURPOSE:
  Guide the learner through Model Context Protocol. Read a resource through MCP.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Model Context Protocol · Read a resource through MCP

**Continue this course** · [Next lesson · Follow a resource list across pages](02/lesson.md)

[03 · Read the input description of an MCP tool](03/lesson.md) · [Video script 03](03/script.md)

[04 · Read a resource URI template](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Lesson 13 — From a Transformer Block to a Trainable Decoder](../../10-native-ai/13-from-transformer-block-to-decoder.md)

**How does a client know which piece of context came back?**

The Model Context Protocol provides a way for a client and server to exchange structured messages. We’ll trace a resource read after initialisation, using the June 2025 specification. The example stays on paper.

## 1. Follow the messages

1. **Choose the resource.** Start with a URI advertised by the server. It identifies a resource available through that server. We won’t open a file on this computer.
2. **Identify the call.** The client chooses a request identifier and asks for resources/read. Underline the identifier and the URI separately. They serve different purposes.
3. **Match the reply.** Check the response identifier. Read the first item in contents and inspect its URI and text. Here the text contains the digit nine.

![Choose the resource · file:///reading.txt. Identify the call · id 7. Match the reply · id 7 → text 9](trace.svg)

**Can the identifier stand in for the file name?**

The identifier pairs a response with a request. You can read the same URI twice with different identifiers. The URI names the resource that you want the server to supply.

## 2. Read the exchange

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

**Pause here.** Predict the result using the three steps above.

![Worked example with result mock-up](screen.svg)

```text
Request 7 → response 7 → text 9
```

## 3. Change one thing

Change only the response identifier to 8. Leave the request and URI alone.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
Request 7 still awaiting a match
```

The text and URI look familiar, but the response now refers to a different request. Keep the pending calls separate.

### If your answer is different

If a JSON editor flags extra data, open each message separately. They are separate objects in a transcript.

## 4. Match replies out of order

Write two requests for the same resource with identifiers 7 and 8. Put the response for 8 above the response for 7. Cross off each pending request as its reply arrives.

**Worked answer.** Eight completes first. Seven stays pending until its own response arrives. Neither response order nor the resource URI can distinguish the two calls by itself.

### Check your understanding

Does a URI alone grant permission to read a file?

**Answer.** The server controls which resources it exposes and what access it grants.

[Previous · Transformers](../transformers/index.md) · [Course directory](../index.md) · [Next · OpenCV](../opencv/index.md)
