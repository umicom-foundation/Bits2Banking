<!--
Umicom Bits2Banking
File: content/lessons/learning-c/14-storage-duration-and-freestanding-code.md

PURPOSE:
Compare automatic and static storage duration across two calls.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Storage duration and freestanding code

A C declaration describes a value, but it also affects where the value lives and what work the compiler may generate to initialise it.

## Which value survives the return?

Both counters begin at zero. The difference is when the program sets them to zero.

Create `duration.c` in your practice folder. A normal terminal program is enough to see what `static` changes.

```c
#include <stdio.h>

static void report(void)
{
    int local = 0;
    static int saved = 0;
    ++local;
    ++saved;
    printf("local = %d, saved = %d\n", local, saved);
}

int main(void)
{
    report();
    report();
    return 0;
}
```

<details markdown="1">
<summary>Build and run duration.c</summary>

Save the file in `bits2banking-c`. Open the terminal you used for Lesson 2 in this folder. Choose your compiler below. Type the build command first. If it succeeds, enter the run command on the next line.

**PowerShell with GCC**

```powershell
gcc -std=c17 -Wall -Wextra duration.c -o duration.exe
.\duration.exe
```

**Microsoft Developer Command Prompt**

```bat
cl /W4 duration.c
duration.exe
```

**Ubuntu with GCC 14**

```bash
gcc-14 -std=c17 -Wall -Wextra duration.c -o duration
./duration
```

On **macOS** use `clang` in place of `gcc-14`. On **Raspberry Pi OS** use `gcc`. Keep the rest of the command and the run line unchanged.

</details>

1. Read down to the first `report()` call. Add one to each counter.
2. When the call ends, draw a line through `local`. Leave `saved` alone.
3. Start the second call with a fresh `local`. Write the two values before you run the program.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>Terminal · two calls in one run</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">local = 1, saved = 1
local = 1, saved = 2</pre></figure>

The automatic object `local` lives for this call. The object `saved` has static storage duration. It exists for the whole run, even though its name is visible only inside `report`.

### Try it yourself

Add a third call, then run the program twice. Does the second run continue counting from the first?

<details markdown="1">
<summary>Check your answer</summary>

Each run ends with 1 and 3. Each new run begins with a new `saved` initialised to zero. In the Kernel table below, `const` adds a different rule. It prevents assignments through that declaration.

</details>

## Begin with a real Kernel table

The Kernel console's `abi` command prints labelled metadata. In `kernel/console_shell.c`, each table row associates a label with a selector:

```text
static const struct {
    const char *label;
    UmicomU64 selector;
} fields[] = {
    {"abi.word-bits=", UMICOM_USER_ABI_QUERY_WORD_BITS},
    {"abi.page-bytes=", UMICOM_USER_ABI_QUERY_PAGE_BYTES}
};
```

This extract shows two rows from the larger table. A structure groups fields; an array stores several structures of the same type. `const char *` lets the program read label characters through the pointer without modifying them through that pointer.

## Understand two independent words

`const` restricts modification through the declared object. It does not by itself give the object permanent storage. `static` on this block-scope declaration gives the table static storage duration: the object exists for the program's lifetime, not only for the current function call. The name is still visible only within its block.

 <svg viewbox="0 0 700 110" role="img" aria-label="The console reads the same table rather than initialising a fresh automatic aggregate for each invocation." style="width:100%;max-width:700px"><title>The console reads the same table rather than initialising a fresh automatic aggregate for each invocation.</title><rect x="10" y="15" width="210" height="65" rx="8" fill="#203247"></rect><text x="115" y="53" text-anchor="middle" fill="white" font-size="17">Immutable table</text><path d="M220 47h18l-7 -6m7 6l-7 6" fill="none" stroke="#287b78" stroke-width="3"></path><rect x="240" y="15" width="210" height="65" rx="8" fill="#203247"></rect><text x="345" y="53" text-anchor="middle" fill="white" font-size="17">Static storage</text><path d="M450 47h18l-7 -6m7 6l-7 6" fill="none" stroke="#287b78" stroke-width="3"></path><rect x="470" y="15" width="210" height="65" rx="8" fill="#203247"></rect><text x="575" y="53" text-anchor="middle" fill="white" font-size="17">Read on each command</text></svg>

The console reads the same table rather than initialising a fresh automatic aggregate for each invocation.

Without `static`, an ordinary local table has automatic storage duration. Its lifetime begins when execution reaches its declaration and ends when its block exits. Implementations commonly place such objects on the call stack, although C specifies lifetime rather than a particular physical stack layout.

## Read what the compiler needs

A compiler can initialise an aggregate by copying bytes from constant data. Depending on its target and optimisation settings, it may emit a call to `memcpy` even when the source does not contain that function name. A hosted application normally links supporting runtime libraries. A freestanding Kernel using `-nostdlib` does not automatically provide them.

That is why a file may compile but fail when linked. Compiling translates a source file into an object; linking combines objects and resolves referenced symbols. “Undefined symbol: memcpy” means a reference had no linked definition. Adding a random host library is not a correct Kernel fix.

## Choose storage to match ownership

The console table is fixed metadata: all callers should read the same contents. Static const storage fits that ownership. A mutable scratch buffer would need different reasoning. Making every local variable static could accidentally share state across callers, break reentrancy and preserve data longer than intended.

A **reentrant** operation can be entered again before an earlier call finishes, for example through a callback. Shared mutable storage needs an explicit design; changing storage duration is not a universal performance trick.

## Work through the decision

1. List which fields change after initialisation. For this table, none do.
2. Ask whether each invocation needs a private copy. Here, it does not.
3. Compile and link the actual freestanding debug target, not only a hosted example.
4. Inspect failures under the supported optimisation profiles too. One successful optimisation setting cannot prove another needs no runtime helper.

## Exercise

Would a static array be a good default for a function that builds a different person's editable document on every call?

<details>

<summary>Answer</summary>

No. Those documents need independent ownership and lifetimes. Reusing one shared mutable array could mix callers' state. The Kernel table is suitable because it is immutable metadata, not because static is always safer.

</details>

## Read the source

Open [umicom-kernel/kernel/console_shell.c](https://github.com/umicom-foundation/umicom-kernel/blob/main/kernel/console_shell.c) to compare the explanation with the current source. Repository contents can change; use the commit shown by GitHub when recording your observations.

[Words explained](../../courses/learning-c/glossary.html) · [Practical lab guide](../../courses/learning-c/practical-guide.html) · [Connected learning routes](../../courses/learning-paths.html)

---

[Read this lesson in HTML](../../courses/learning-c/lessons/14-storage-duration-and-freestanding-code.html) · [Learning sequence](../../start/learning-sequence.md)

## Continue this module

Further study: systems programming · Lesson 3 of 7.

[Previous: Pass a function to separate policy from mechanism](13-function-pointers-and-test-doubles.md) · [Next: Keep counts, offsets and progress separate](16-counts-offsets-and-progress.md)


<!-- Umicom course reading order follows the published outline, including lessons shared by earlier editions. -->
[Course outline · Learning C](index.md)
