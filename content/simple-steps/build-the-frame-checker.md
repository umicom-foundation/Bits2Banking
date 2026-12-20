<!--
Umicom Bits2Banking
File: content/simple-steps/build-the-frame-checker.md

PURPOSE:
Assemble four source files, link them and check the placement report.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Build the picture placement program

Use Ubuntu Bash, including if you opened it through PowerShell on Windows. Complete [the setup guide](prepare-the-frame-lab.md) first. If you are copying from the lesson, the [source page](../start/computer-to-c/riscv64/frame-checker-source.md) contains all four files.

## 1. Check the file names

```bash
cd "$HOME/frame-lab"
ls -l place_picture.s prefix_io.s png_fields.s pixel_text.s
```

You should see four nonempty files. Linux treats upper and lower case as different. If you see a name ending in `.s.txt`, check your editor's save options. Use plain text. Keep the `.s` ending.

## 2. Assemble one file at a time

The assembler translates the instructions into an **object file**. It also records names the other files can use. The option `-march=rv64i` selects the 64-bit base integer instructions. `-mabi=lp64` selects the convention the files use to work together. `-o` names the output.

Run one command at a time. If a command fails, stop and read the first error. An earlier object file may still exist.

```bash
riscv64-linux-gnu-as -march=rv64i -mabi=lp64 place_picture.s -o place_picture.o
riscv64-linux-gnu-as -march=rv64i -mabi=lp64 prefix_io.s -o prefix_io.o
riscv64-linux-gnu-as -march=rv64i -mabi=lp64 png_fields.s -o png_fields.o
riscv64-linux-gnu-as -march=rv64i -mabi=lp64 pixel_text.s -o pixel_text.o
ls -l place_picture.o prefix_io.o png_fields.o pixel_text.o
```

Expect four object files. A message such as `unknown pseudo-op` gives a file and line number. Use `nano +12 place_picture.s` to open that file at line 12, substituting the line and name from your message. Compare the instruction with the listing, save and assemble again.

## 3. Link the program

```bash
riscv64-linux-gnu-ld -m elf64lriscv -e _start place_picture.o prefix_io.o png_fields.o pixel_text.o -o place_picture
ls -l place_picture
```

The linker connects each call to its routine. For instance, `place_picture.o` needs `read_be32` and `png_fields.o` supplies it. The `-e` option names the starting label.

If you see `multiple definition of _start`, check the list. The two practice programs also define `_start`. Including every object file in the directory would bring in extra starting points.

## 4. Read the report

```bash
qemu-riscv64 ./place_picture < c-release-grid.png
printf '%s\n' "$?"
```

Expected output including the status printed by Bash follows.

```text
left=0190 top=0148 right=0190 bottom=0149
0
```

![Terminal mock-up with the grid margins and both sums](../assets/illustrations/office-video/frame-result.png)

The leading zeros make the columns easy to compare. Try the [other image](../start/computer-to-c/riscv64/16-run-the-frame-check.md) and [check a short input](check-frame-results.md). To change an instruction, edit the source, assemble that file again and repeat the link step. Running the old executable will keep giving the old answer.
