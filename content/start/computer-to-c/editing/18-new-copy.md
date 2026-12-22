<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/18-new-copy.md

PURPOSE:
Create a separate edition and check both writing and closing.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
