<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/model-context-protocol/03/lesson.md

PURPOSE:
  Guide the learner through Read the input description of an MCP tool · Model Context Protocol.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Model Context Protocol 03 · Read the input description of an MCP tool

**Continue this course** · [Next lesson · Read a resource URI template](../04/lesson.md)

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**How can we check which arguments a tool expects before asking it to do anything?**

In the previous lesson we followed a resource list. A server can also describe tools. We can read the description and check a proposed set of arguments on paper.

## 1. Trace the example

![Locate · tools/list. Inspect · id → integer. Check · required → id](trace.svg)

1. **Locate.** In the reply to a tool listing, find the entry by name. No tool invocation is needed.
2. **Inspect.** The properties section describes the type of each named value. A number in quotes is a string.
3. **Check.** Look separately for required names. A property description alone does not make a field mandatory.

**If the shape is right, do we know the reading exists?**

No. The schema describes the input. It tells us nothing about the data available to the server or whether a request is authorised.

## 2. Work through the exchange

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

**Which part would we check first?**

Check that the supplied arguments form an object. Then check the required name and finally the value's type.

### Separate message fields from arguments

1. Find the top-level `id` next to `jsonrpc`. Write eight in the margin beside the words response identifier.
2. Then go down through `result`, `tools` and the first entry. Inside the input schema locate the property named `id`.
3. Compare the proposed seven with the required integer type. Do this without copying the response identifier into the proposed arguments.

![Model Context Protocol example with the expected result](screen.svg)

### Expected result

```text
Field present   yes
Integer         yes
Shape matches
```

## 3. What if the number is quoted?

Check the argument object `{"id":"7"}` instead. Keep the response unchanged.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Field present   yes
Integer         no
Shape mismatch
```

The field exists in both versions. The second argument supplies text where the schema asks for an integer.

### If your result differs

Keep the response identifier eight separate from the reading identifier seven. One pairs a response with a request and the other belongs to the proposed arguments.

## 4. Check your understanding

Would an empty object pass?

**Worked answer.** No. The required list includes id. An empty object has no such field.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
