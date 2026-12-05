<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/238-follow-a-user-tcp-connection.md

PURPOSE:
   Trace a granted user socket from listen through close.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow a user TCP connection

A web server needs a way to receive bytes from another computer. In this RV64 lab, the Kernel gives one program a TCP socket. A socket is an endpoint the program can use to send and receive bytes. The Kernel manages the connection and the network device.

Open the Umicom Kernel checkout in a terminal. To view the server source in PowerShell, run this command.

~~~powershell
Get-Content .\programs\http6_server\main.c
~~~

In Bash, use this command.

~~~bash
cat programs/http6_server/main.c
~~~

## 1. Find the listener

Find `UMICOM_TCP6_LISTEN`. The program calls it before reading any request. The Kernel already knows which peer and port this program may use. In the lab, the responder listens on port `8040`.

Next, find `UMICOM_TCP6_ACCEPT`. A listener is where the program waits for a connection. Accept gives it a separate handle for the connected peer.

~~~text
Client                  Kernel socket               HTTP task
   |                          |                  LISTEN
   |                          |                  ACCEPT waits
   |------ TCP handshake ---> |                  ACCEPT returns
   |------ request bytes ---> | ----------------> READ
   |<----- reply bytes ------ | <---------------- WRITE
~~~

## 2. Follow one wait

When the connection has no bytes ready, the Kernel can pause the reading task. The program continues from the same call when bytes arrive. Find `UMICOM_TCP6_MAX_COPY` in the read loop. Each call can copy up to 64 bytes. If a request is longer, the caller saves the bytes it has and reads again.

The server finishes by calling `UMICOM_TCP6_SHUTDOWN` and then `UMICOM_TCP6_CLOSE`. In this lab, shutdown waits for the two peers to finish sending. Close releases the program's handle.

## Check your understanding

Which handle goes to `READ`? Use the handle returned by `ACCEPT`. The listener handle is for waiting for a connection.

[Previous · Resume a verified package after reboot](237-resume-a-verified-package-after-reboot.md) · [Course contents](index.md) · [Next · Read an HTTP health reply](239-read-an-http-health-reply.md)
