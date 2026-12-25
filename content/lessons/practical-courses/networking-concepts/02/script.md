<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/networking-concepts/02/script.md

PURPOSE:
  Record the example for Separate the path, query and fragment · Networking concepts.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Networking concepts 02 · Separate the path, query and fragment

**Continue this course** · [Next script · Keep an ampersand inside a query value](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Copy the address into a text editor. Use three different underlines for path, query and fragment. Write the target for a direct HTTP/1.1 request on a new line.

```text
http://localhost:8080/readings?id=7#result
Host field   localhost:8080
Method       GET
```

## 0:00–0:28 · Locate the path

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** Which part of a web address stays inside the browser?

**Sammy.** Keep the local host and port from the last exercise. Add a query to request a particular reading and a fragment to identify a position in the returned page.

## 0:28–1:13 · Read the query

![Locate the path · /readings. Read the query · id=7. Locate the fragment · #result](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Skip the scheme, host and port. Begin at the slash after the port and stop at the question mark.

**Sammy.** The text after the question mark supplies the query. In this example the application treats id as a reading identifier.

**Sammy.** Stop before the hash mark when writing the HTTP request target. The browser uses the fragment to locate part of the page.

**Adam.** Does the browser send that last word in the request line?

**Sammy.** For an ordinary direct navigation it sends the path and query. A page can use an element identifier to bring the result into view after the response arrives.

## 1:13–1:53 · Locate the fragment

![Networking concepts example with the expected result](screen.svg)

*Work through the entries on the left. Give the viewer five seconds to predict the result. Reveal the right side.*

*Underline the entire address and stop the pointer just before the hash.*

**Adam.** Which characters belong on the line I would send?

**Sammy.** Start with the slash before readings. Keep the question mark and the identifier. Lift your pen after seven. The fragment stays with the browser.

```text
GET /readings?id=7 HTTP/1.1
```

**Adam.** What if I only change the fragment?

**Sammy.** Compare the address ending in `#result` with one ending in `#details`. Keep the query.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Same target   /readings?id=7
```

**Sammy.** Both names refer to locations in the same resource. A browser may move within the current document without another network request.

**Adam.** How would you request reading nine instead?

**Sammy.** Use `/readings?id=9`. Changing the query changes what the application receives.

**If the demonstration differs** · If you included the host in the target, put it in the Host field for this direct request. Keep the question mark.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
