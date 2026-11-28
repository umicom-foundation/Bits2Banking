<!--
Umicom Bits2Banking
File: content/lessons/00-getting-started/first-projects/read-a-program.md

PURPOSE:
Follow a small C program into the processor.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

![Umicom Foundation](../../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="280" }
![Umicom Foundation](../../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="280" }

# Follow a small C program into the processor

Start by reading your own short calculation. Then compare the source, the compiler output and the value that comes back. The exercises about tools use a program you write yourself.

## Trace a value through the processor

**Computer fundamentals**

A processor uses working locations called registers to carry out instructions. Loading a value, adding to it and storing it again connect a short calculation to the memory that holds its result.

1. Write 2 on paper for a starting value.
2. Follow the three steps below.
3. Use one box for a register, a small place inside the processor that holds a working value.

```text
Load 2 into the working register.
Add 1 to the register.
Return the value in the register.
```

**What happens.** The box holds 3 at the end. Source code, machine instructions and a result are three views of the same calculation.

**A second example.** Write 5 in the memory box. Load it, add 1 twice, then store the result. Record what the box holds after the store.

**What changes.** It holds 7. The intermediate value after the first addition is 6.

In the full library, continue with [What the computer keeps while it works](../04-memory-storage-and-information.md).

## Read a C value through a pointer

**C programming foundations**

A pointer stores the address of a value. Reading through it reaches the original value. Writing through it can change that same value even when the statement uses the pointer's name.

1. Trace the three statements from top to bottom on paper.
2. A pointer stores the location of another value.
3. Here p points to n.

```text
int n = 2;
int *p = &n;
*p = *p + 1;
```

**What happens.** n becomes 3. The final statement reads and writes the same n through its location. There are two names in this example but only one integer being counted.

**A second example.** Start n at 8. Reuse the pointer in your own example to add 1 twice. Read n directly afterward.

**What changes.** n is 10. Reading through the pointer and reading n refer to the same integer.

In the full library, continue with [Variables and simple calculations](../../learning-c/03-values-and-calculations.md).

## Find your own function in a compiled file

**Introduction to Ghidra**

A compiler turns your source into instructions for a processor. Opening your own small debug build in Ghidra lets you see how a function you wrote is represented in the compiled file.

1. Save the program below as count.c.
2. With GCC installed, compile it with gcc -g -O0 count.c -o count.
3. In Ghidra create a local project, import your own compiled count file, open it and accept normal analysis.
4. In Symbol Tree, open Functions and find after_one.

```text
int after_one(int n) { return n + 1; }
int main(void) { return after_one(2); }
```

**What happens.** The function view shows a calculation using its input and the constant 1. Names and instruction order vary by compiler. If the name is missing, check that you imported the debug build you just made.

**A second example.** In your own small debug program, rename your function in the source and build a fresh copy. Open that copy and look for the new name.

**What changes.** Where the build preserves symbols, the new function name appears in the fresh file. Keep its build path with your observation.

In the full library, continue with [Inspect the object code produced from Assembly](../../03-native-code/learning-x86-assembly/03-inspect-object-code.md).

## Compare two ways the compiler writes one calculation

**Static analysis**

You can study instructions in your own compiled file without running them. Two builds of the same source may use different instructions while still calculating the same result.

1. Use the same count.c.
2. Generate text with gcc -S -O0 count.c -o plain.s and gcc -S -O2 count.c -o fast.s.
3. Open the two .s files as text.
4. Find after_one in each.

```text
int after_one(int n) { return n + 1; }
```

**What happens.** Both versions implement one more than n. The optimised version may use fewer instructions or calculate the result in a different register. Identical source behaviour does not require identical instruction text.

**A second example.** For your own add-one function, write expected outputs for inputs 0 and 4. Run both builds of your program on these small inputs.

**What changes.** Both should give 1 and 5. Comparing observations with the listing connects the instructions to the source calculation.

In the full library, continue with [A function called from C](../../03-native-code/learning-x86-assembly/02-a-function-called-from-c.md).

## Find one course in a set of C records

**Classic C programming**

A struct keeps related values in named fields. An array of structs stores several records in sequence. An index selects the record and the field name selects the value inside it.

1. Read the two entries.
2. A struct groups named fields into one record.
3. Write down the completed value in row 1.
4. Then change only the second count to 4.

```text
struct Course { const char *name; int completed; };
struct Course rows[] = {{"C", 2}, {"GTK", 3}};
/* rows[1].completed selects the second entry. */
```

**What happens.** Index 0 names the first record. Index 1 names GTK, which now has 4. The first count stays 2.

**A second example.** Add a third course record called SQL with count 0. Read its name before changing its count to 1.

**What changes.** The third record has index 2 because indexing starts at zero. The two earlier counts keep their values.

In the full library, continue with [Repeating work with a loop](../../learning-c/05-repeat-with-a-boundary.md).

## Borrow a title in Rust

**Rust foundations**

A string can have one owner while other code borrows it temporarily for reading. This lets several functions examine the title without each needing to take ownership.

1. In a Rust project, enter the program below.
2. Read the title through its borrowed view, then read it again through its owner.

```text
fn main() {
    let title = String::from("GTK");
    let view = &title;
    println!("{}", view);
    println!("{}", title);
}
```

**What happens.** Both lines print GTK. Borrowing let the first print read the name while the original variable kept ownership of the string.

**A second example.** Pass the same shared title to two calls that each borrow it only for reading. Then print the owner's title.

**What changes.** All three reads can show GTK. The variable that owns the string remains usable after each shared borrow.

In the full library, continue with [Borrow a title](../../03-native-code/learning-rust/02-borrow-a-title.md).

## Trace a 32-bit Intel register

**32-bit Intel assembly**

EAX is a named storage location in an x86 processor. In Intel syntax a move places a value in the destination register. An add instruction updates it with the arithmetic result.

1. This is Intel-style x86 assembly.
2. Trace both lines on paper.
3. EAX sets the width of the working register to 32 bits.

```text
mov eax, 2
add eax, 1
```

**What happens.** EAX contains 3. If the first operand value starts at 7 instead, the same add produces 8. These lines are an instruction fragment, not a complete executable.

**A second example.** On paper place 4 in EAX. Add 2 and then 3, writing down the register after each instruction.

**What changes.** EAX holds 6 and then 9. The second addition starts from the result of the first.

In the full library, continue with [Follow arguments through an Assembly function](../../03-native-code/learning-x86-assembly/04-follow-arguments-through-a-function.md).

## Trace the same addition on 32-bit Arm

**32-bit Arm assembly**

A 32-bit Arm addition can spell out the destination register and the source register separately. Drawing one box per register makes it clear which value changes.

1. Read this AArch32 instruction fragment.
2. The number sign marks an immediate value written in the instruction.
3. Track r0 after each line.

```text
mov r0, #2
add r0, r0, #1
```

**What happens.** The register holds 2 and then 3. Arm names the destination and the source explicitly in the second line. The 32-bit r0 spelling differs from the registers used in the AArch64 course.

**A second example.** In the 32-bit example, start r0 at 4. Trace an addition of 2 into r1 using r0 as the input. Read both registers.

**What changes.** r1 holds 6 and r0 still holds 4. The linked lesson introduces the 64-bit Arm family and its register names.

In the full library, continue with [Trace a write to W0](../../03-native-code/learning-aarch64-assembly/01-trace-a-register-write.md).

[Open the browser edition](../../../courses/projects/read-a-program.html) · [Choose another written tutorial](index.md)
