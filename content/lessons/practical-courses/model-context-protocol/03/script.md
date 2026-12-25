<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/model-context-protocol/03/script.md

PURPOSE:
  Record the example for Read the input description of an MCP tool · Model Context Protocol.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Model Context Protocol 03 · Read the input description of an MCP tool

**Continue this course** · [Next script · Read a resource URI template](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Use this June 2025 MCP `tools/list` response as a worksheet. Locate the first tool and copy the value of `inputSchema`. Compare the proposed argument object `{"id":7}` with that schema. Keep this exercise offline.

```json
{
  "jsonrpc": "2.0",
  "id": 8,
  "result": {
    "tools": [{
      "name": "reading",
      "inputSchema": {
        "type": "object",
        "properties": {"id": {"type": "integer"}},
        "required": ["id"]
      }
    }]
  }
}
```

## 0:00–0:28 · Locate

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** How can we check which arguments a tool expects before asking it to do anything?

**Sammy.** In the previous lesson we followed a resource list. A server can also describe tools. We can read the description and check a proposed set of arguments on paper.

## 0:28–1:13 · Inspect

![Locate · tools/list. Inspect · id → integer. Check · required → id](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** In the reply to a tool listing, find the entry by name. No tool invocation is needed.

**Sammy.** The properties section describes the type of each named value. A number in quotes is a string.

**Sammy.** Look separately for required names. A property description alone does not make a field mandatory.

**Islam.** If the shape is right, do we know the reading exists?

**Sammy.** No. The schema describes the input. It tells us nothing about the data available to the server or whether a request is authorised.

## 1:13–2:02 · Check

![Model Context Protocol example with the expected result](screen.svg)

*Outline the nested schema and leave the outer message identifier outside the outline.*

**Islam.** Which part would we check first?

**Sammy.** Check that the supplied arguments form an object. Then check the required name and finally the value's type.

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Field present   yes
Integer         yes
Shape matches
```

**Islam.** What if the number is quoted?

**Sammy.** Check the argument object `{"id":"7"}` instead. Keep the response unchanged.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Field present   yes
Integer         no
Shape mismatch
```

**Sammy.** The field exists in both versions. The second argument supplies text where the schema asks for an integer.

**Islam.** Would an empty object pass?

**Sammy.** No. The required list includes id. An empty object has no such field.

**If the demonstration differs** · Keep the response identifier eight separate from the reading identifier seven. One pairs a response with a request and the other belongs to the proposed arguments.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
