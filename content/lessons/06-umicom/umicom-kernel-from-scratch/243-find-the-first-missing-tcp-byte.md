<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/243-find-the-first-missing-tcp-byte.md

PURPOSE:
   Use the cumulative acknowledgment to find a gap in the HTTP request stream.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the first missing TCP byte

When some bytes arrive ahead of earlier bytes, TCP still has a gap to fill. A **cumulative ACK** confirms that the receiver has every byte up to that gap. Its acknowledgment number points to the first missing byte.

## 1. Count the request line

In the RV64 HTTP lab, the first data byte is at position 1001. The string `GET /health HTTP/1.1` has 20 visible characters. Its two line-ending bytes make 22. The next position is therefore 1023.

~~~text
1001 through 1022   Request line, including its line ending
1023 through 1036   Host header, including its line ending
1037 through 1038   Blank line ending the headers
1039                Next sequence position after the full request
~~~

## 2. Let the blank line arrive first

The lab sends the two blank-line bytes before it sends the Host header. The server's ACK still says 1023. The fixed-peer socket keeps its receive queue unchanged because it has no bytes for positions 1023 through 1036.

Open the stream handler in PowerShell and find the condition that starts with `if (reportGap`.

~~~powershell
Get-Content .\kernel\tcp6_stream.c
~~~

In Bash, open the same file.

~~~bash
cat kernel/tcp6_stream.c
~~~

The handler checks that those later bytes are inside its receive window. The receive window says how far ahead the sender has room to send. The socket repeats its current ACK and waits for bytes in order.

## 3. Close the gap

The initiator sends the whole header block again, starting at 1023 and ending at 1038. The next expected position moves to 1039. Only then does the native HTTP program have the full request. During the lab, this marker is expected after the exchange has completed.

~~~text
virtio-net.http6-request-gap=checked
~~~

[Previous · Read the last TCP handshake ACK](242-read-the-last-tcp-handshake-ack.md) · [Course contents](index.md)

[Next · Choose a stream for audio playback](244-choose-a-stream-for-audio-playback.md)
