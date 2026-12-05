<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-java/group-release-checks-in-java.md

PURPOSE:
Use integer arithmetic and test three known cases in Java.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Group release checks in Java

When a release has 14 checks and you review them in groups of four, there are three full groups and two checks left. You will write the calculation in Java, then check four cases with a second class.

## 1. Check the tools and make a practice folder

Follow [Set up Java on your computer](foundations/01-set-up-java.md) if needed. In PowerShell or Bash, `javac -version` should show your JDK. Create a new practice folder called `release-check-groups` and open it in your editor and terminal.

## 2. Work out what the operators do

`14 / 4` gives 3 because the operands are whole numbers. `14 % 4` returns the remainder, 2. The example uses a positive group size. The expression `remaining == 0 ? "No partial group" : "Partial group"` selects which message to print. Try the calculation on paper before typing.

![Illustration showing why 14 checks make three full groups and leave two checks](../../../assets/illustrations/learning-c/group-release-checks.png)

## 3. Write the program and run it

Save this file as `ReleaseCheckGroups.java`. Java uses the same name for the public class and the source file. The `remainderFor` method takes the two numbers and returns the remainder so the main class and its test can share the calculation.

```java
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/java-path/ReleaseCheckGroups.java
 *
 * PURPOSE:
 *   Use integer arithmetic and test three known cases in Java.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

public class ReleaseCheckGroups {
    static int remainderFor(int checks, int groupSize) {
        return checks % groupSize;
    }

    public static void main(String[] args) {
        final int checks = 14;
        final int groupSize = 4;
        int fullGroups = checks / groupSize;
        int remaining = remainderFor(checks, groupSize);

        System.out.println("Full groups: " + fullGroups);
        System.out.println("Remaining: " + remaining);
        System.out.println(remaining == 0 ? "No partial group" : "Partial group");
    }
}
```

Type one line at a time in PowerShell or Bash. Stay in the practice folder.

```text
javac ReleaseCheckGroups.java
java -cp . ReleaseCheckGroups
```

```text
Full groups: 3
Remaining: 2
Partial group
```

The `-cp .` option tells Java to look in this folder for the compiled class. If Java cannot find the class, check that the first command succeeded and that you are still in the folder containing `ReleaseCheckGroups.class`.

## 4. Check four known results

Save the second file as `ReleaseCheckGroupsTest.java` in the same folder.

```java
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/java-path/ReleaseCheckGroupsTest.java
 *
 * PURPOSE:
 *   Test the exact and partial group cases.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

public class ReleaseCheckGroupsTest {
    public static void main(String[] args) {
        check(14, 4, 2);
        check(12, 4, 0);
        check(3, 4, 3);
        check(-14, 4, -2);
        System.out.println("PASS: 4 group cases");
    }

    private static void check(int checks, int groupSize, int expected) {
        int actual = ReleaseCheckGroups.remainderFor(checks, groupSize);
        if (actual != expected) {
            throw new AssertionError("Expected " + expected + ", got " + actual);
        }
    }
}
```

```text
javac ReleaseCheckGroups.java ReleaseCheckGroupsTest.java
java -cp . ReleaseCheckGroupsTest
```

Look for `PASS: 4 group cases`. The cases cover a remainder, an exact group count, a total smaller than one group and a signed correction. For the correction, `-14 % 4` gives `-2`, as in C. Each expected value is a number you can check by hand.

## Exercise and explanation

Change `check(12, 4, 0)` to `check(12, 4, 1)`, save, compile both files and run the test. It should report `Expected 1, got 0`. The calculation stays the same. You changed the answer the test expects. Restore the `0` and rerun to confirm that the tests pass again.

[Work through the same grouping in C](../../learning-c/group-checks-and-compare-totals.md).

<details><summary>Compare the operation in other languages</summary>

With 14 checks and 4 per group, the remainder is 2. All examples assume a nonnegative count and a positive group size.

**Pseudocode:**

```text
return the remainder when checks is divided by group_size
```

**C:**

```c
int sample(int checks, int group_size)
{
    return checks % group_size;
}
```

**Java:**

```java
static int sample(int checks, int groupSize) {
    return checks % groupSize;
}
```

**Umicom C:**

```c
int main(void)
{
    int checks = 14;
    int group_size = 4;
    return checks % group_size;
}
```

**Python:**

```python
def sample(checks, group_size):
    return checks % group_size
```

**x86-64 Assembly (GNU syntax, System V ABI):**

Pass the two inputs in `edi` and `esi`. The signed division leaves the remainder in `edx`. The result is in `eax`.

```asm
.text
.globl sample
sample:
    movl %edi, %eax
    cltd
    idivl %esi
    movl %edx, %eax
    ret
```

</details>

[Previous · Install the JDK and run a class](11-install-the-jdk-and-run-a-class.md) · [Course contents](index.md) · [Next · Add values in a loop](12-add-values-in-a-loop.md)

Try the same grouping in [D](../learning-d/group-release-checks-with-d.md) or put it behind a [local Spring endpoint](../../04-web/learning-spring-framework/04-validate-a-release-check-request.md).
