<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/240-finish-one-side-of-a-tcp-connection.md

PURPOSE:
   Follow how a native HTTP server finishes writing while it continues reading.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Finish one side of a TCP connection

TCP carries bytes in both directions. Each side can finish sending at a different time. When the native HTTP server has sent its reply, it can finish writing and still read the bytes the client has left to send. This is called a **half-close**.

## 1. Find the end of the reply

Open your Umicom Kernel checkout in a terminal. From the checkout folder, read the native server source.

~~~powershell
Get-Content .\programs\http6_server\main.c
~~~

Use the same path from Bash.

~~~bash
cat programs/http6_server/main.c
~~~

Find the loop that calls `UMICOM_TCP6_WRITE`. It sends the reply in pieces. After the last piece is queued, the task calls `UMICOM_TCP6_FINISH_WRITES`.

## 2. Follow the two directions

The Kernel sends the queued response bytes before it sends its FIN. A FIN tells the peer that this side has finished sending. Read the arrows from top to bottom.

~~~text
Server                          Client
HTTP reply bytes  ------------>
FIN               ------------>
                  <------------  Last client bytes
ACK               ------------>
                  <------------  Client FIN
Final ACK         ------------>
~~~

Back in the source, look at the loop after `UMICOM_TCP6_FINISH_WRITES`. The server reads until it gets `UMICOM_TCP6_EOF`, which means the client has finished and there are no more bytes to read. It then calls `SHUTDOWN` to wait for both directions to finish before it calls `CLOSE`.

## 3. Read the expected lab output

The native HTTP lab deliberately sends four more client bytes after the server's FIN. This is the line to look for on the client console during that lab.

~~~text
virtio-net.http6-tail=acknowledged
~~~

The responder also has to complete shutdown. This confirms that it consumed the remaining input before releasing the connection.

[Previous · Read an HTTP health reply](239-read-an-http-health-reply.md) · [Course contents](index.md) · [Next · Recognise a TCP peer reset](241-recognise-a-tcp-peer-reset.md)
