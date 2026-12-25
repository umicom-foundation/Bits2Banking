<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/model-context-protocol/04/script.md

PURPOSE:
  Record the example for Read a resource URI template · Model Context Protocol.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Model Context Protocol 04 · Read a resource URI template

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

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

**Demonstration notes**

1. Underline the fixed prefix through its last slash.
2. Put the supplied filename beneath the placeholder and leave off both braces.
3. Read the complete address as one line. Keep this exercise on paper.

## 0:00–0:28 · Locate

*Show @image1 with the result covered. Sara reads the question and Sammy marks the starting values.*

**Sara.** Why does the resource address contain a name in braces?

**Sammy.** A resource list can give us specific addresses. A template describes a family of addresses. We will read the template as text and fill its single variable without asking a server to open anything.

## 0:28–1:13 · Identify

![Locate · resourceTemplates. Identify · {path}. Expand · reading.txt](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Read the result of a template listing. Find the entry by its name before using its pattern.

**Sammy.** The braces show where a value can be substituted. The variable here is named path.

**Sammy.** Substitute the simple filename and keep the rest of the address exactly as supplied.

**Sara.** Have we just read the file?

**Sammy.** No. We have constructed a string. Whether a resource exists and whether a client may read it are separate questions.

## 1:13–2:02 · Expand

![Model Context Protocol example with the expected result](screen.svg)

*Box the three literal slashes and replace only the part in braces.*

**Sara.** Why keep the template separate from the finished URI?

**Sammy.** One template can describe many resource names. Keeping it intact lets us expand it again for another name.

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
file:///reading.txt
```

**Sara.** How does a space appear in the address?

**Sammy.** Use `reading 2.txt` as the variable value. Apply simple URI template expansion to the space.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
file:///reading%202.txt
```

**Sammy.** The space becomes percent followed by two and zero. The next two is the digit in the filename. The literal slashes were part of the template.

**Sara.** Does the response number nine become part of the filename?

**Sammy.** No. That number connects a response with its request. Only the template variable contributes the filename.

**If the demonstration differs** · If braces remain, check whether you supplied a value for the variable named path. Use a URI template implementation for general data.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
