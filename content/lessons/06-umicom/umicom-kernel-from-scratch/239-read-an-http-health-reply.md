<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/239-read-an-http-health-reply.md

PURPOSE:
   Read one HTTP request and the native server's JSON reply.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read an HTTP health reply

The last lesson followed the bytes through a TCP socket. This lesson reads what those bytes mean to the server. In the lab, `/health` is a short check that the web service can answer an HTTP request.

## 1. Read the request

Read the first line aloud as “Get the health resource using HTTP version 1.1.” The second line gives the host name. The empty line ends the headers.

~~~text
GET /health HTTP/1.1
Host: umicom

~~~

The lab peer sends the first line in one TCP segment and the rest in another. After seeing only the first line, the program keeps reading. It needs the complete request before it can use the route.

## 2. Read the reply

After the complete request reaches Framework, the native handler returns these headers and the JSON body. The body ends with a newline.

~~~text
HTTP/1.1 200 OK
Content-Type: application/json
Content-Length: 16
Connection: close

{"status":"ok"}
~~~

Count the 15 visible characters in the body. Add one for its final newline. That makes 16 bytes. The status line and headers are outside that count.

## 3. Find the bytes in the source

Open the primary Framework checkout and read the handler. In PowerShell, run this command.

~~~powershell
Get-Content .\src\web\native_http.c
~~~

In Bash, use this command.

~~~bash
cat src/web/native_http.c
~~~

Find `UmiWebRequestFrameRead`, which checks whether the request is complete. Then find the two response constants `success` and `health`. Compare their text with the reply above. In a C string, `\r\n` represents the two bytes that end each HTTP header line.

## Check your understanding

Would a `HEAD /health` request return the JSON? It would return the same headers, including the length that a GET response would have, followed by no body. Try pointing to the condition in the handler that controls that choice.

[Previous · Follow a user TCP connection](238-follow-a-user-tcp-connection.md) · [Course contents](index.md)

[Next · Finish one side of a TCP connection](240-finish-one-side-of-a-tcp-connection.md)
