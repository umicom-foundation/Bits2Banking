<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/networking-concepts/02/lesson.md

PURPOSE:
  Guide the learner through Separate the path, query and fragment · Networking concepts.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Networking concepts 02 · Separate the path, query and fragment

**Continue this course** · [Next lesson · Keep an ampersand inside a query value](../03/lesson.md)

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**Which part of a web address stays inside the browser?**

Keep the local host and port from the last exercise. Add a query to request a particular reading and a fragment to identify a position in the returned page.

## 1. Trace the example

![Locate the path · /readings. Read the query · id=7. Locate the fragment · #result](trace.svg)

1. **Locate the path.** Skip the scheme, host and port. Begin at the slash after the port and stop at the question mark.
2. **Read the query.** The text after the question mark supplies the query. In this example the application treats id as a reading identifier.
3. **Locate the fragment.** Stop before the hash mark when writing the HTTP request target. The browser uses the fragment to locate part of the page.

**Does the browser send that last word in the request line?**

For an ordinary direct navigation it sends the path and query. A page can use an element identifier to bring the result into view after the response arrives.

## 2. Work through the worksheet

Copy the address into a text editor. Use three different underlines for path, query and fragment. Write the target for a direct HTTP/1.1 request on a new line.

```text
http://localhost:8080/readings?id=7#result
Host field   localhost:8080
Method       GET
```

![Networking concepts example with the expected result](screen.svg)

**Which characters belong on the line I would send?**

Start with the slash before readings. Keep the question mark and the identifier. Lift your pen after seven. The fragment stays with the browser.

### Expected result

```text
GET /readings?id=7 HTTP/1.1
```

## 3. What if I only change the fragment?

Compare the address ending in `#result` with one ending in `#details`. Keep the query.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Same target   /readings?id=7
```

Both names refer to locations in the same resource. A browser may move within the current document without another network request.

### If your result differs

If you included the host in the target, put it in the Host field for this direct request. Keep the question mark.

## 4. Check your understanding

How would you request reading nine instead?

**Worked answer.** Use `/readings?id=9`. Changing the query changes what the application receives.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
