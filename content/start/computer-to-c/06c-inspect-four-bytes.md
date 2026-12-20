<!--
Umicom Bits2Banking
File: content/start/computer-to-c/06c-inspect-four-bytes.md

PURPOSE:
Inspect four practice bytes in PowerShell or Bash and repeat with one changed byte.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I check the bytes myself?

Use one of the two terminals below. Both examples create four bytes in memory and show them on screen. They leave your files untouched. If you're following on paper, compare the highlighted lines in the illustrations.

## PowerShell 7 on Windows

1. Open the Start menu, type **PowerShell 7** and open it. If you still need it, follow [PowerShell setup](../../simple-steps/powershell-setup.md).
2. Type `Get-Command Format-Hex` and press Enter. Look for `Format-Hex` under Name.
3. Enter this whole line once. The `[byte[]]` part asks for a list of bytes. The prefix `0x` means each number is written in hexadecimal.

```powershell
Format-Hex -InputObject ([byte[]](0x43,0x50,0x02,0x01))
```

![PowerShell 7 mock-up with the four byte values 43 50 02 01 at offset zero.](../../assets/illustrations/office-video/powershell-bytes.png)

Find the first data row. Ignore the long offset at the left and the character preview on the right. Under the first four byte headings you should see `43 50 02 01`. The actual headings depend on your PowerShell version.

Press the up arrow to recall the command. Change only `0x02` to `0x03`. Press Enter again. Compare the output with the check below.

## Bash on Linux or macOS

1. Open Terminal. Type `bash` and press Enter if you normally use a different shell.
2. Run `command -v od`. A path ending in `od` tells you the byte display tool is available. If the line is empty, use the illustration below or the PowerShell route.
3. Enter the first line below. Use straight single quotes. Inside the quotes each `\x` introduces one byte in hexadecimal. The vertical bar passes the bytes from `printf` to `od`.
4. Enter the second line. Look at the third byte of each result.

```bash
printf '\x43\x50\x02\x01' | od -An -t x1
printf '\x43\x50\x03\x01' | od -An -t x1
```

![Bash mock-up showing the byte at offset two changing from 02 to 03.](../../assets/illustrations/office-video/bash-bytes.png)

`-An` hides the offset. The `x` in `-t x1` asks for hexadecimal, and `1` keeps the display in single bytes. Omitting the size can group several bytes together.

## Compare your two rows

| Bytes | What changed | File count |
| --- | --- | --- |
| `43 50 02 01` | Starting report | 2 + 256 = 258 |
| `43 50 03 01` | Low byte increased by one | 3 + 256 = 259 |

If you see `34 33` first, you may have supplied the characters **4** and **3**. The single byte `0x43` is the letter C. In PowerShell check the byte list. In Bash check the backslashes and quotes.

For a longer display, [find a byte on the second row](../../simple-steps/read-a-byte-display.md). Before the next step, read [processor families](07-processor-families.md) and [how a processor follows an instruction](08-follow-an-instruction.md).

To inspect an actual file, [read the first 24 bytes of the report illustration](../../simple-steps/inspect-a-png-header.md).

[Previous](06b-byte-order.md) · [Step 7 of 9](from-counts-to-memory.md) · [Next · Which address is the processor using?](08a-address-and-offset.md)

[Read the office script for episode 30](../../videos/scripts/meet-umicom/30-read-four-bytes.md)
