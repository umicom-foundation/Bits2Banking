<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/18-new-copy.md

PURPOSE:
Create a new CSV file without overwriting an earlier result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Create a new file without replacing an earlier one

Use a fresh practice folder. Check that `first-copy.csv` is absent. This program requests a new file. Run the same executable twice without changing the name.

## 1. Read the mode letters

The `w` asks to write, `b` selects binary mode and `x` requests exclusive creation. With a C11 or later library supporting this mode, opening an existing path fails. The writer can supply its own CRLF endings without text conversion.

![Check before opening. Second attempt       name in use     refuse](../../../assets/illustrations/c-workshop/score-series/edit-18-trace.svg)

## 2. Read `new-score-file.c`

Save these supporting files in the same folder. [results.h](../../../labs/native/score-series/results.h) and [results.c](../../../labs/native/score-series/results.c) · [columns.h](../../../labs/native/score-series/columns.h) and [columns.c](../../../labs/native/score-series/columns.c)

Save [new-score-file.c](../../../labs/native/score-series/new-score-file.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "columns.h"

int main(void)
{
    struct table t = {3, {{1, 72}, {2, 73}, {3, 33}}};
    FILE *out = fopen("first-copy.csv", "wbx");
    if (!out) {
        puts("Cannot create first-copy.csv");
        return 2;
    }
    int ok = write_csv(&t, out);
    if (fclose(out) != 0 || !ok)
        return 2;
    puts("Closed first-copy.csv");
    return 0;
}
```

A successful open is only the first step. Check the writer and the close. A buffered write can report a problem at close. Leave an incomplete file for inspection and choose a fresh name for a later attempt.

## 3. Build and check the result

Choose one terminal in the folder containing `new-score-file.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra new-score-file.c results.c columns.c -o new-score-file.exe
.\new-score-file.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra new-score-file.c results.c columns.c -o new-score-file
./new-score-file
echo $?
```

![Compare both attempts. Cannot create first-copy.csv](../../../assets/illustrations/c-workshop/score-series/edit-18-result.svg)

On the second run, expect status 2. Compare the first file with the three scores. If even the first open fails, check whether the name already exists, whether the practice folder allows writing and whether your C library supports exclusive creation.

[Practice guide](../../../simple-steps/review-a-caption.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](17-proof-copy.md) · [Episode 182](../../../videos/scripts/meet-umicom/182-new-copy.md) · [Next](19-read-back.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Create a separate edition and check both writing and closing.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Save under a fresh file name

The print room has approved the proof. Save it as `print-one.csv`. The old catalogue and every earlier proof must remain available. How can we avoid writing over a name we used yesterday?

## 1. Check the output mode

Use a private practice folder with the sample files. Choose a fresh, ordinary file name. Use a conforming C17 library with exclusive creation, such as a current Windows UCRT or Ubuntu’s glibc. In [save_copy](00-files.md), `"wbx"` asks for a new binary output file. The final `x` makes opening fail if the name exists. Never retry with plain `"wb"`. That mode can empty an existing file.

![The first label changes only in the new file.](../../../assets/illustrations/office-video/caption-new-copy-desk.png)

## 2. Save `new-copy.c`

Use the [practice folder and support files](00-files.md). The compile command names every C file for this example. Keep the matching header files in the same folder.

```c
#include "corrections.h"
#include "csv-sheet.h"
#include "edition.h"

int main(int argc, char *argv[])
{
    struct Sheet original, notes, draft;
    if (argc != 2) {
        puts("Supply a new output name");
        return 1;
    }
    if (load_csv_sheet("exhibit.csv", &original) != 0 ||
        load_sheet("notes.txt", &notes) != 0 ||
        prepare_sheet(&original, &notes, &draft) != 0) return 1;
    enum SaveStatus status = save_copy(argv[1], &draft);
    if (status == NOT_CREATED) {
        puts("Cannot create copy. Check name and folder");
        return 1;
    }
    if (status == INCOMPLETE) {
        puts("Possible partial copy. Do not use it");
        return 1;
    }
    printf("Wrote %s\n", argv[1]);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra new-copy.c corrections.c edition.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o new-copy.exe
.\new-copy.exe print-one.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra new-copy.c corrections.c edition.c edit.c csv-sheet.c csv-picture.c sheet.c row.c record.c -o new-copy
./new-copy print-one.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
Wrote print-one.csv
```

Open the copy in a text editor. Expect `5,"Loading bay"` below `id,title`. Open `exhibit.csv` separately. Its first picture should still be `5,Bay 2`. `SAVED` means the stream reported success through close. We’ll reopen the file to check the contents next.

![Exclusive creation refuses the second request for the same output name.](../../../assets/illustrations/office-video/caption-new-copy-result.png)

## 5. Try one change

On the supported runtime, repeat the command with the same disposable output name. Expect `Cannot create copy. Check name and folder`. This message can also mean a missing folder or a permissions problem. If you see the partial-copy warning, keep that file out of use and choose a different new name after resolving the problem.

[Previous](17-proof-copy.md) · [Next](19-read-back.md) · [Course contents](index.md) · [Office conversation 182](../../../videos/scripts/meet-umicom/182-new-copy.md)

-->
