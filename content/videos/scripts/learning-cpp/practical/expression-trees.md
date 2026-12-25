<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/expression-trees.md

PURPOSE:
  Compare the construction and traversal of an expression tree in C++, Java and Python.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does a program remember which operation comes first?

Write `1 + 2 * 3` and `(1 + 2) * 3` on separate lines. Underline the first operation you would do on each line. You should have underlined two different operations. Now circle the sign you would use **last**. That sign belongs at the top of the tree. We call it the **root**.

In the first expression the root is `+`. Its left input is the number 1. Its right input is the whole product `2 * 3`. This is why the multiplication sits one level below the addition.

![The two children of the addition are the number one and the multiplication of two by three.](110/trace.svg)

**Try the second expression.** Cover the diagram and draw a new one for `(1 + 2) * 3`. Put the star at the top. Draw a line down to the plus on its left and another down to 3 on its right. Connect 1 and 2 to the plus. Read the drawing from the bottom up. Which expression gives 7 and which gives 9?

## Choose a language

You can complete the whole project in one language. For the editor, compiler or interpreter and practice folder, follow the [C++ setup](index.md), [Java setup](../../learning-java/practical/index.md) or [Python setup](../../learning-python/practical/index.md). Open lesson 109 in that column. Each lesson comes with code, an illustration, two screens and a recording script.

![Course map from the first drawing to a file of expressions, with a review lesson for each stage.](tree-course-map.svg)

### Represent one operation

| Topic | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| Give a number a place in a tree | [C++ 109](109/lesson.md) | [Java 109](../../learning-java/practical/109/lesson.md) | [Python 109](../../learning-python/practical/109/lesson.md) |
| Link an operation to its operands | [C++ 110](110/lesson.md) | [Java 110](../../learning-java/practical/110/lesson.md) | [Python 110](../../learning-python/practical/110/lesson.md) |
| Take the right operand first | [C++ 111](111/lesson.md) | [Java 111](../../learning-java/practical/111/lesson.md) | [Python 111](../../learning-python/practical/111/lesson.md) |
| Count unfinished trees | [C++ 112](112/lesson.md) | [Java 112](../../learning-java/practical/112/lesson.md) | [Python 112](../../learning-python/practical/112/lesson.md) |

### Build and measure a tree

| Topic | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| Build a tree from postfix tokens | [C++ 113](113/lesson.md) | [Java 113](../../learning-java/practical/113/lesson.md) | [Python 113](../../learning-python/practical/113/lesson.md) |
| Count the leaves recursively | [C++ 114](114/lesson.md) | [Java 114](../../learning-java/practical/114/lesson.md) | [Python 114](../../learning-python/practical/114/lesson.md) |
| Measure the height of a tree | [C++ 115](115/lesson.md) | [Java 115](../../learning-java/practical/115/lesson.md) | [Python 115](../../learning-python/practical/115/lesson.md) |
| Read the root first | [C++ 116](116/lesson.md) | [Java 116](../../learning-java/practical/116/lesson.md) | [Python 116](../../learning-python/practical/116/lesson.md) |

### Read the same tree in four orders

| Topic | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| Show every group with parentheses | [C++ 117](117/lesson.md) | [Java 117](../../learning-java/practical/117/lesson.md) | [Python 117](../../learning-python/practical/117/lesson.md) |
| Visit both children before the operator | [C++ 118](118/lesson.md) | [Java 118](../../learning-java/practical/118/lesson.md) | [Python 118](../../learning-python/practical/118/lesson.md) |
| Read a tree one level at a time | [C++ 119](119/lesson.md) | [Java 119](../../learning-java/practical/119/lesson.md) | [Python 119](../../learning-python/practical/119/lesson.md) |
| Replace recursive calls with a stack | [C++ 120](120/lesson.md) | [Java 120](../../learning-java/practical/120/lesson.md) | [Python 120](../../learning-python/practical/120/lesson.md) |

### Explain and check expressions in a file

| Topic | C++17 | Java 21 | Python 3.14 |
| --- | --- | --- | --- |
| Find the root in the original expression | [C++ 121](121/lesson.md) | [Java 121](../../learning-java/practical/121/lesson.md) | [Python 121](../../learning-python/practical/121/lesson.md) |
| Check invalid expressions with a test table | [C++ 122](122/lesson.md) | [Java 122](../../learning-java/practical/122/lesson.md) | [Python 122](../../learning-python/practical/122/lesson.md) |
| Put a limit on the size of a tree | [C++ 123](123/lesson.md) | [Java 123](../../learning-java/practical/123/lesson.md) | [Python 123](../../learning-python/practical/123/lesson.md) |
| Show the grouping in a file of expressions | [C++ 124](124/lesson.md) | [Java 124](../../learning-java/practical/124/lesson.md) | [Python 124](../../learning-python/practical/124/lesson.md) |

## Build the first tree on paper

The [converter from the previous project](infix-expressions.md) writes `1+2*3` as `1 2 3 * +`. This is **postfix** order. Each operator comes after its two inputs. Each piece separated by a space is a **token**. For instance, `12` counts as one token.

1. Make a list of nodes. Number the rows from 0. Every time you read a number, add a row. A number has no children, so write `-1` for both links.
2. Beside the list, keep the positions of the trees you can still use. Put each new position on the right. This is your **stack**. The position you put down last is the first one you take back.
3. When you reach the star, take 2 off the stack for the right link and 1 for the left. Look up what those positions hold. The numbers are 3 and 2 respectively.
4. Add the multiplication at position 3. Put 3 on the stack. From here on, a single position stands for the whole product.
5. Use the same rule for the plus. The last row is the root and its position should be the only one left on the stack.

| Position | Text in the node | Left link | Right link | Stack after this row |
| --- | --- | --- | --- | --- |
| 0 | `1` | −1 | −1 | 0 |
| 1 | `2` | −1 | −1 | 0 1 |
| 2 | `3` | −1 | −1 | 0 1 2 |
| 3 | `*` | 1 | 2 | 0 3 |
| 4 | `+` | 0 | 3 | 4 |

**Check the order.** Trace `8 3 -`. You take 3 off first. It goes on the **right**. If your drawing says `3 - 8`, go back to lesson 111 and check which link you filled first. A multiplication would have hidden that mistake.

### The algorithm in words

```text
Start with an empty list of nodes and an empty stack of positions.
For each token
    If the list already contains 63 nodes, report a size error.
    If the token is one of + - * /
        Require two positions on the stack.
        Take the right position, then the left.
        Add a node with the operator and those two links.
    Otherwise
        Require one to four decimal digits from 0 to 9.
        Add a leaf with that text and two empty links.
    Put the position of the new node on the stack.
At the end require exactly one position on the stack.
Return the list. Its last node is the root.
```

The limit of 63 is a choice for these exercises. It keeps the drawings small enough to trace and puts a bound on how deeply the later functions can call themselves. Lesson 123 checks the boundary.

| Task | C++ | Java | Python |
| --- | --- | --- | --- |
| Store one node | `struct Node` | `record Node` | `@dataclass(frozen=True)` |
| Build the list | `std::vector<Node>` | `ArrayList<Node>` | A list |
| Take the newest position | Read `top()`, then call `pop()` | `roots.pop()` | `roots.pop()` |
| Report a bad token | `std::invalid_argument` | `IllegalArgumentException` | `ValueError` |

Check a link before following it. In Python, `nodes[-1]` selects the last node. If a leaf has `-1` in its left field and you follow it, you will go straight back to the root.

## Can two different walks give the same output?

A **traversal** is a rule for visiting the nodes. Take the tree you drew for `(1 + 2) * 3`. Keep the drawing fixed. Change only the order in which you read it.

| Walk | Rule | What you read |
| --- | --- | --- |
| Preorder | Read the root, then the entire left branch, then the right | `* + 1 2 3` |
| Inorder with grouping | Put the sign between its inputs and enclose each operation in parentheses | `((1 + 2) * 3)` |
| Postorder | Read both branches before their operator | `1 2 + 3 *` |
| Level order | Finish each row from left to right before going down | `* + 3 1 2` |

Look at the third token in the first and last rows. Preorder goes down to 1. Level order finishes the current row with 3. If you had used only the first tree, both walks would have printed `+ 1 * 2 3`. This is a good reason to check your program with a second tree.

## Check the file in lesson 124

Use a fresh practice folder. Save the five files in **one** column together. The converter is from lesson 101, the tree builder from 113 and the formatter from 117.

| File | C++ | Java | Python |
| --- | --- | --- | --- |
| Converter | [infix.hpp](101/infix.hpp) | [Infix.java](../../learning-java/practical/101/Infix.java) | [infix.py](../../learning-python/practical/101/infix.py) |
| Builder | [expression_tree.hpp](113/expression_tree.hpp) | [ExpressionTree.java](../../learning-java/practical/113/ExpressionTree.java) | [expression_tree.py](../../learning-python/practical/113/expression_tree.py) |
| Formatter | [grouped.hpp](117/grouped.hpp) | [Grouped.java](../../learning-java/practical/117/Grouped.java) | [grouped.py](../../learning-python/practical/117/grouped.py) |
| Program | [lesson124.cpp](124/lesson124.cpp) | [Lesson124.java](../../learning-java/practical/124/Lesson124.java) | [lesson124.py](../../learning-python/practical/124/lesson124.py) |
| Input | [formulas.txt](124/formulas.txt) | [formulas.txt](../../learning-java/practical/124/formulas.txt) | [formulas.txt](../../learning-python/practical/124/formulas.txt) |

1. Open `formulas.txt`. Check that the fourth line reads `2+*3`. Count the columns from 1. The star is in column 3.
2. Follow the commands in lesson 124. Look for `4  col 3 expected value`. The first number tells you which line to open. After the plus the program needs another value.
3. Change the fourth line to `2+3`. Save the file and run the program again. Check that the last line says `Errors 0`.
4. Change only the third line from `8-3-2` to `8-(3-2)`. Predict where the first closing parenthesis will move. Compare the new report with the practice screen in lesson 124.

**If you get a different result**, check the filename and the folder shown in the terminal. An error about a missing header, class or module usually means you need to check the first three files in your column. In Java, compile all four source files together.

**What has the program checked?** Try `12/(3-3)` on a line of its own. The program can show exactly how the terms are grouped. It never performs the division. You would need the [calculator from the earlier lessons](postfix-calculator.md) to report the zero divisor.

## Optional exercise after lesson 123

**How do we know the next tree will fit?** Take three numbers, each in a separate circle. Join two circles under one operator. There are now two groups. Join them with another operator and count the circles again. You drew three numbers and two operators, giving five nodes in all.

Every operator joins two groups into one. To bring 32 separate groups down to one, you need 31 operators. Count the numbers and operators together and you get 63 nodes. A tree in which each node has either two children or none is a **full binary tree**. A sign that takes only one value, such as a unary minus, would change this calculation.

1. Predict the size for 1, 3, 32 and 33 numbers. A single number still needs a node.
2. Our builder has space for up to 63 nodes under the rule in lesson 123. Use `-1` here to mean that the requested number of terms falls outside the exercise. The builder itself reports an error in words.
3. Check the range first. That way, even a very large signed input never reaches the addition.

```text
Read the number of terms.
If it is below 1 or above 32, return -1.
Otherwise return terms + terms - 1.
```

### Compare the three functions

These short functions predict the size before you build anything. To try one with lesson 123, put it above the main program in C++ or Python, or inside the class above `main` in Java. Use the function name in your language to check the value of `terms` directly after you set it.

**C++** · Add `std::cout << node_count(terms) << '\n';` after the declaration of `terms`.

```cpp
int node_count(int terms) {
    if (terms < 1 || terms > 32) return -1;
    return terms + terms - 1;
}
```

**Java** · Add `System.out.println(nodeCount(terms));` after the declaration of `terms`.

```java
static int nodeCount(int terms) {
    if (terms < 1 || terms > 32) return -1;
    return terms + terms - 1;
}
```

**Python** · Add `print(node_count(terms))` after you set `terms`.

```python
def node_count(terms):
    if terms < 1 or terms > 32:
        return -1
    return terms + terms - 1
```

Start with 32. Expect the extra line `63` before `Nodes 63`. Try 33. Expect `-1` before `too many nodes`. For zero, call the prediction function on its own. Lesson 123 starts the expression with one value and assumes at least one term.

### Check five cases with C

[Set up the C tools](../../learning-c/outline/001/script.md) and save [node-count.c](node-count.c) in its own practice folder. Open the file and find `cases`. Each pair gives the input and its expected result. The program checks the answer from the function against the second number in the pair.

```c
#include <stdio.h>

#ifdef USE_RV64
/* Both functions use the same C caller and the same expected results. */
extern int node_count(int terms);
#else
static int node_count(int terms)
{
    /* Check the bounds before doubling an arbitrary signed input. */
    if (terms < 1 || terms > 32) {
        return -1;
    }
    return terms + terms - 1;
}
#endif

int main(void)
{
    const struct {
        int terms;
        int expected;
    } cases[] = {{0, -1}, {1, 1}, {3, 5}, {32, 63}, {33, -1}};

    int failed = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        int count = node_count(cases[i].terms);
        printf("%d -> %d\n", cases[i].terms, count);
        if (count != cases[i].expected) {
            fprintf(stderr, "Expected %d nodes for %d terms\n",
                    cases[i].expected, cases[i].terms);
            failed = 1;
        }
    }
    return failed;
}
```

Run the commands for your terminal. If compilation fails, stop and read the first message.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra node-count.c -o node-count.exe
.\node-count.exe
$LASTEXITCODE
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra node-count.c -o node-count
./node-count
echo $?
```

The first five lines are the program’s output. The last command asks the shell for the exit status. Zero means all five results matched.

```text
0 -> -1
1 -> 1
3 -> 5
32 -> 63
33 -> -1
0
```

### Pass the same values to Umicom C

1. Follow the [Umicom C setup](../../../../lessons/03-native-code/developing-with-umicom-c/index.md). Keep the PowerShell window open so that `$Uc` still points to the tool.
2. Save [node-count.uc](node-count.uc) in the practice folder. Open it and read the initial value of `count`. What will the function return if the test fails?
3. Choose a fresh output filename. Compile once and check the instruction budget. If either check fails, stop and follow the [input guide](../../../../lessons/03-native-code/developing-with-umicom-c/03-bind-one-input.md).

```c
int umicom_run(int terms)
{
    /* Reserve minus one for inputs outside the exercise. */
    int count = -1;
    if (terms >= 1 && terms <= 32) {
        count = terms + terms - 1;
    }
    return count;
}
```

```powershell
& $Uc compile-input .\node-count.uc .\node-count.umcb
& $Uc budget-input .\node-count.umcb
& $Uc check-input-fuel .\node-count.umcb 64
& $Uc exec-input .\node-count.umcb 0 --max-steps 64
& $Uc exec-input .\node-count.umcb 1 --max-steps 64
& $Uc exec-input .\node-count.umcb 3 --max-steps 64
& $Uc exec-input .\node-count.umcb 32 --max-steps 64
& $Uc exec-input .\node-count.umcb 33 --max-steps 64
```

Read the five returned values in order. You should find −1, 1, 5, 63 and −1. Compare them with the right side of each arrow in the C output.

### Follow the calculation in RISC-V assembly

Use the [RISC-V setup](../../../../start/computer-to-c/assembly-foundations/01-set-up-the-assembly-tools.md) and [register and branch guide](../../../../start/computer-to-c/assembly-foundations/02-read-registers-memory-and-branches.md). Save [node-count.S](node-count.S) beside the C example. Keep the capital S.

```asm
    .text
    .globl node_count
    .type node_count, @function
node_count:
    # Check the signed input in a0 before doubling it.
    addi t0, zero, 1
    blt  a0, t0, .Loutside
    addi t0, zero, 32
    blt  t0, a0, .Loutside
    add  a0, a0, a0
    addi a0, a0, -1
    ret
.Loutside:
    addi a0, zero, -1
    ret
    .size node_count, .-node_count
    .section .note.GNU-stack,"",@progbits
```

1. For this RV64 function the C caller puts the number of terms into register `a0`. Start with 32. The first `addi` puts 1 into a temporary register called `t0`.
2. Read `blt` as “branch if less than”. Is 32 less than 1? No. Then we put 32 in `t0`. Is that less than the input 32? No again.
3. Follow the addition. Register `a0` now contains 64. Adding −1 gives 63. The instruction `ret` returns to the C caller with the answer in `a0`.
4. Trace 33. This time the second branch takes you to `.Loutside`. Find the line that sets the answer to −1.

In Ubuntu Bash, compile the same C caller with `-DUSE_RV64` to select the external function. The linker gets its definition from the assembly file. Run the program with the RISC-V emulator and check the five pairs and exit status against the C output above.

```bash
riscv64-linux-gnu-gcc-14 -std=c17 -Wall -Wextra -static -DUSE_RV64 node-count.c node-count.S -o count-rv64
qemu-riscv64 ./count-rv64
echo $?
```

If the linker reports an undefined reference to `node_count`, check that the command includes both source files. Check the underscore in the function name. The filenames use a hyphen.
