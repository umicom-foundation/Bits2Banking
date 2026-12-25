<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/networking-concepts/index.md

PURPOSE:
  Guide the learner through Networking concepts. Separate a host name from a port.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Networking concepts · Separate a host name from a port

**Continue this course** · [Next lesson · Separate the path, query and fragment](02/lesson.md)

[03 · Keep an ampersand inside a query value](03/lesson.md) · [Video script 03](03/script.md)

[04 · Resolve a relative address](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Chapter 43 — Follow one network request from a name to a port](../../08-system-administration/43-follow-one-network-request-from-name-to-port.md)

**How can two services share the same computer?**

An address directs traffic to a network interface. A port helps the operating system deliver it to a particular service. We’ll read a local HTTP address in three parts before opening a browser.

## 1. Follow the steps

1. **Identify the name.** Circle the host. On this worksheet the local name resolves to the IPv4 loopback address. A computer can also use IPv6 loopback.
2. **Find the service.** Read the number after the colon. Here the browser needs a TCP connection to port 8080 on this same computer.
3. **Read the path.** Follow the slash after the port. Once the connection is ready, the HTTP request tells the server which path we want.

![Identify the name · localhost. Find the service · TCP 8080. Read the path · /status](trace.svg)

**Does the name lookup also check the service is running?**

No. A computer can know the correct address while there is no process listening on that port. Look at the address first, then the port, then the response from the application.

## 2. Complete the worksheet

Copy the URL into a text editor. Underline the host and port separately. Use the supplied listener table to predict the response. No running service is required.

```text
http://localhost:8080/status
localhost  →  127.0.0.1
TCP 8080   →  /status returns 200
TCP 8081   →  no listener, connection refused
```

**Pause here.** Write your answer beside the last row.

![Worked example with result mock-up](screen.svg)

```text
TCP 8080 → HTTP 200
```

## 3. Change one thing

Change only 8080 to 8081 in the worksheet.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
TCP 8081 → connection refused
```

The host is unchanged. In this trace the computer refuses the second connection before a request can reach an HTTP application.

### If your answer is different

A browser on your own computer may give different results. Use the supplied table to check your reasoning. Local services vary.

## 4. Distinguish two failures

Add `/missing` to the worksheet under port 8080 with a reply of HTTP 404. Compare it with `/status` on 8081. At which stage does each fail?

**Worked answer.** The first connection receives a response, so inspect the path. The second connection is refused before there can be a status code.

### Check your understanding

If only the path changes, does the destination port change?

**Answer.** It stays at the port specified in the URL.

[Course directory](../index.md) · [Next · OSI model](../osi-model/index.md)
