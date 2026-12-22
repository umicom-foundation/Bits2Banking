<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/140-test-the-reader.md

PURPOSE:
Stage the office conversation “Can we check a broken file without damaging our own?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we check a broken file without damaging our own?

**Episode 140** · Target 2:28 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a temporary binary stream for controlled end-of-line and error cases.

## 0:00–0:28 · Which file can I use?

*@image3 pauses at the keyboard beside @image2.*

**Islam.** Hey Sammy, I want to try that zero in the middle of the caption. I’d rather keep my original picture list as it is. Have you got a spare file?

**Sammy.** I can do better than that. We can ask C to make a temporary one each time we try this.

**Islam.** How do we put the zero in?

## 0:28–1:13 · Write the exact bytes

**Screen shot · Office display**

Load [test-octets.png](../../../assets/illustrations/office-video/test-octets.png) as @image1.

![Six rows exercise CRLF, a long title, a zero byte, a bare CR, a blank line and a final row.](../../../assets/illustrations/office-video/test-octets.png)

*Load @image1. @image2 points to the third line and follows it to the right.*

**Sammy.** We’ll describe the bytes in the program. Look at the third line. I’ve put a backslash and a zero after Bay. Now, if I use a function that writes a string, where’s it going to stop?

**Islam.** At that zero. We’d miss the rest of the example.

**Sammy.** Exactly. We’ll give the write function a count instead. Once we’ve written everything we’ll go back to the beginning of the file.

**Islam.** Otherwise we’d start reading where we finished writing.

**Sammy.** That’s right. Now we can try the reader.

## 1:13–1:59 · Six lines, seven reads

**Screen shot · Full-screen insert**

Load [test-read.png](../../../assets/illustrations/office-video/test-read.png) as @image1.

![An empty row and the end of the stream have different results.](../../../assets/illustrations/office-video/test-read.png)

*Switch @image1 to the sequence of reads. @image3 counts from the fifth read onwards.*

**Islam.** The first line fits. The next three have problems. Why have you marked that blank fifth line as all right?

**Sammy.** What did we ask the reader to do?

**Islam.** Bring back one complete line.

**Sammy.** And it did. There was nothing on it. When we check the fields later we’ll ask for a number and a title.

**Islam.** Then we get East door. That makes six. What’s the seventh one for?

**Sammy.** One more call to make sure we really have reached the end of the file.

## 1:59–2:28 · Repeat the experiment

*@image2 closes the example and @image3 checks the original list.*

**Islam.** So where’s that temporary file now?

**Sammy.** When the program closes it normally, it goes away. We’ve still got the exact input written down in the example.

**Islam.** I can repeat the check whenever I change the reader.

**Sammy.** Yes. And you can do it without putting a single extra byte into your picture list.

[Work through the example](../../../start/computer-to-c/records/20-stream-cases.md) · [Previous episode](139-exactly-enough.md) · [Next episode](141-row-moved.md) · [Opening series](index.md)
