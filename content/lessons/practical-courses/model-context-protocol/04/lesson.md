<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/model-context-protocol/04/lesson.md

PURPOSE:
  Explain the worked example in Read a resource URI template · Model Context Protocol.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Model Context Protocol 04 · Read a resource URI template

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Why does the resource address contain a name in braces?**

A resource list can give us specific addresses. A template describes a family of addresses. We will read the template as text and fill its single variable without asking a server to open anything.

## 1. Trace the example

![Locate · resourceTemplates. Identify · {path}. Expand · reading.txt](trace.svg)

1. **Locate.** Read the result of a template listing. Find the entry by its name before using its pattern.
2. **Identify.** The braces show where a value can be substituted. The variable here is named path.
3. **Expand.** Substitute the simple filename and keep the rest of the address exactly as supplied.

**Have we just read the file?**

No. We have constructed a string. Whether a resource exists and whether a client may read it are separate questions.

## 2. Work through the exchange

Use this paper example of a June 2025 MCP `resources/templates/list` response. Copy the `uriTemplate` value and use `reading.txt` as the value of `path`. Do not open the URI.

```json
{
  "jsonrpc": "2.0",
  "id": 9,
  "result": {
    "resourceTemplates": [{
      "name": "reading",
      "uriTemplate": "file:///{path}"
    }]
  }
}
```

### Follow the example

1. Underline the fixed prefix through its last slash.
2. Put the supplied filename beneath the placeholder and leave off both braces.
3. Read the complete address as one line. Keep this exercise on paper.

**Why keep the template separate from the finished URI?**

One template can describe many resource names. Keeping it intact lets us expand it again for another name.

![Model Context Protocol example with the expected result](screen.svg)

### Expected result

```text
file:///reading.txt
```

## 3. How does a space appear in the address?

Use `reading 2.txt` as the variable value. Apply simple URI template expansion to the space.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
file:///reading%202.txt
```

The space becomes percent followed by two and zero. The next two is the digit in the filename. The literal slashes were part of the template.

### If your result differs

If braces remain, check whether you supplied a value for the variable named path. Use a URI template implementation for general data.

## 4. Check your understanding

Does the response number nine become part of the filename?

**Worked answer.** No. That number connects a response with its request. Only the template variable contributes the filename.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
