<!--
Umicom Bits2Banking
File: content/lessons/learning-c/20-allocation-outputs-and-lifetimes.md

PURPOSE:
Mark the first byte you can reuse.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Allocation outputs and lifetimes

Allocating storage means setting aside space for some data. Ownership tells us who is responsible for that space. Lifetime tells us when the data may still be used. This lab follows an existing Bits2Banking arena: a teaching allocator that hands out pieces of a caller-owned array and can return to an earlier checkpoint.

## Setup recap

Install GCC with C23 support, CMake and Ninja as explained in [terminal setup](terminal-lab.md). No Framework SDK is needed for this isolated C exercise. Copy `labs/native/arena-allocator` from your Bits2Banking checkout into a new practice folder, such as `C:\umicom-learning\arena-allocator` or `$HOME/umicom-learning/arena-allocator`. Open a terminal in that folder. Use `Get-Content arena.h` in PowerShell or `cat arena.h` in Bash to read the public functions.

PowerShell, copying into a new destination:

```powershell
$env:Path = "C:\msys64\ucrt64\bin;$env:Path"
New-Item -ItemType Directory -Force 'C:\umicom-learning'
Copy-Item -Recurse 'C:\umicom\Umicom-Bits2Banking\labs\native\arena-allocator' 'C:\umicom-learning\arena-allocator'
Set-Location 'C:\umicom-learning\arena-allocator'
Get-Content arena.h
```

Bash, copying into a new destination:

```bash
mkdir -p "$HOME/umicom-learning"
cp -R "$HOME/umicom/Umicom-Bits2Banking/labs/native/arena-allocator" "$HOME/umicom-learning/arena-allocator"
cd "$HOME/umicom-learning/arena-allocator"
cat arena.h
```

Copy once; repeating the copy into an existing destination can create a nested folder. Stop on any command error.

## 1. Trace ownership

```text
main owns workspace[512]
    └── arena describes used and remaining space
          ├── title points into workspace
          └── body points into workspace
checkpoint → allocate report → print report → rewind checkpoint
```

`BtbArenaInitialise` receives the backing array. It does not obtain memory from an operating system. `BtbArenaAllocate` advances the used count after checking the request. `BtbArenaCheckpoint` records a position. `BtbArenaRewind` makes later allocations available for reuse.

After rewind, the array still exists, but its old allocations no longer belong to that report. Another allocation can overwrite them. Do not keep using `title` or `body` as report values after that point. Rewinding does not securely erase confidential data.

## Mark the first byte you can reuse

Try the calculation with a small drawing before you follow the allocator. Draw 12 adjacent boxes numbered 0 to 11. Each box holds one byte. For this drawing use an alignment of one byte, so you can put the next item immediately after the previous one.

1. Reserve bytes 0 through 3 for a title and record the next free position, 4, as a checkpoint.
2. Use five more bytes for the body. Mark the first free position at 9.
3. Rewind to the checkpoint. Move the mark back to 4 without erasing the letters in your drawing.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Arena · dots mark available space</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">index     0 1 2 3 4 5 6 7 8 9 10 11
saved     T T T T . . . . . .  .  .
in use    T T T T B B B B B .  .  .
rewound   T T T T . . . . . .  .  .</pre></figure>

This checkpoint comes after the title. Rewinding leaves the title reserved and makes the body available for reuse. In the lab drawing above, the checkpoint comes before both allocations. Its position changes what survives.

### Try it yourself

After the rewind, can you reserve eight bytes? Could you still read the old body as part of the report?

<details markdown="1">
<summary>Check your answer</summary>

Eight bytes fit exactly at positions 4 through 11. The next allocation may overwrite the old body. Even if some bytes look unchanged, the old body is no longer yours to use. Move the checkpoint to the beginning and repeat the drawing to see why the title would be released too.

</details>

## 2. Receive the correct pointer type

The allocator's last argument is `void **`: the address of an actual `void *` variable. A safe call is:

```c
void *storage = NULL;
BtbArenaStatus result = BtbArenaAllocate(&arena, 32U, 1U, &storage);
```

Check `result` before converting the returned pointer value to the type needed by your program. In C, assigning that `void *` value to `char *` is permitted. Casting the address of a `char *` variable to `void **` is different: it would let the function write through an incompatible pointer-object type. A cast can hide a diagnostic without fixing the underlying rule.

The report example now uses `titleStorage` and `bodyStorage` of type `void *`, then assigns their values to character pointers. A disabled section retains the older casts with an explanation for code review. Study the active path when following the exercise.

### Run the drawing with the lab allocator

In your practice copy, save the following file as `trace_arena.c` beside `arena.c` and `arena.h`. Each call requests an alignment of one. The program checks the return status before continuing.

```c
#include "arena.h"
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    unsigned char workspace[12];
    BtbArena arena;
    void *title = NULL;
    void *body = NULL;
    void *replacement = NULL;
    if (BtbArenaInitialise(&arena, workspace, sizeof workspace) != BTB_ARENA_OK)
        return EXIT_FAILURE;
    if (BtbArenaAllocate(&arena, 4, 1, &title) != BTB_ARENA_OK)
        return EXIT_FAILURE;
    size_t saved = BtbArenaCheckpoint(&arena);
    printf("After title: %zu\n", saved);
    if (BtbArenaAllocate(&arena, 5, 1, &body) != BTB_ARENA_OK)
        return EXIT_FAILURE;
    printf("After body: %zu\n", arena.used);
    if (BtbArenaRewind(&arena, saved) != BTB_ARENA_OK)
        return EXIT_FAILURE;
    printf("Rewound to: %zu\n", arena.used);
    if (BtbArenaAllocate(&arena, 8, 1, &replacement) != BTB_ARENA_OK) {
        puts("Replacement refused");
        return EXIT_FAILURE;
    }
    printf("After replacement: %zu\n", arena.used);
    return EXIT_SUCCESS;
}
```

Compile the two source files together. Use one pair of commands. If the compiler cannot find `arena.h`, list the files in your current folder and look for all three names before continuing.

**PowerShell**

```powershell
gcc -std=c23 -Wall -Wextra trace_arena.c arena.c -o trace_arena.exe
.\trace_arena.exe
```

**Bash with GCC 14**

```bash
gcc-14 -std=c23 -Wall -Wextra trace_arena.c arena.c -o trace_arena
./trace_arena
```

Compare the numbers with your drawing. They should be 4, 9, 4 and 12. Change the request for 8 bytes to 9 and rebuild. With only eight places left, the program should print `Replacement refused`. Restore the 8 before continuing.

## 3. Build and inspect the result

The commands are the same in PowerShell and Bash:

```text
cmake -S . -B build -G Ninja -DCMAKE_BUILD_TYPE=Debug -DBUILD_TESTING=ON
cmake --build build --parallel 2
ctest --test-dir build --output-on-failure --no-tests=error
```

CTest runs ownership checks and the report demonstration. To see the report output after a passing run, use `ctest --test-dir build -V -R '^bits2banking[.]arena[.]report$' --no-tests=error`. Look for the report's final `Bytes after review: 0`. The earlier byte count includes both terminating zero characters and depends on the text's encoded bytes; do not infer it from the number of letters on screen.

Open `test_arena.c`. It requests more storage than the arena contains and checks that both the output pointer and used count stay unchanged. It also checks alignment: a rule saying which addresses are valid for a particular stored type.

## 4. Practise a refusal

In your copy of `main.c`, reduce the workspace to eight bytes. Rebuild. The report should return an error rather than copy text outside its storage. Restore 512 bytes and rerun both checks. If an assertion fails, inspect the allocation result before investigating `strcpy`; the copy is valid only after enough space was successfully reserved.

This lab teaches memory ownership, not a replacement production allocator. Applications should use existing Framework services where available. Continue with [Framework functions in a lab](../umicom-development/37-use-a-framework-function-in-a-lab.md), or return to [Learning C](index.md).

## Exercise and explanation

Does rewinding an arena securely erase the old report?

No. Rewind releases the allocation for reuse. Existing bytes can remain until overwritten; old report pointers must no longer be used as valid report allocations.

[Previous lesson](19-length-capacity-and-terminators.md) · [Course contents](index.md)

[Next: Follow a rejected function call](21-follow-a-rejected-call.md)

