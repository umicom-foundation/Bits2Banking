<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/152/lesson.md

PURPOSE:
  Guide learners through the Java example. Choose a search rule.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 152 · Choose a search rule

[Video script](script.md) · [Lesson152.java](Lesson152.java) · [MatchLines.java](MatchLines.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Can the same pair of search results answer three different questions?**

A **mode** is a short name for the rule to use. Our `combine` function accepts `all`, `any` or `without`. The first requires both words on the line. The second requires at least one. The last requires the first word and excludes the second.

## 1. Use the same inputs for three searches

1. Start with A containing 1, 3 and 4 and B containing 2, 3 and 4. Write down the shared numbers.
2. Go back to the original sets. Write down every number that occurs at least once. Count them.
3. Start again with A and cross out the members of B. Compare the three counts with the program.

![There are two shared lines, four distinct lines and one line in the first set alone.](trace.svg)

**Why do you keep going back to the original sets?**

Let’s say I crossed one off the original first set to make the intersection. When you ask me for the union, where would I get that one back from? It isn’t in the other set. I need to keep the original answers so I can use them again.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Save [MatchLines.java](MatchLines.java) in that folder. Create `Lesson152.java` in the practice folder. Type the example or open [Lesson152.java](Lesson152.java).

**`MatchLines.java`**

Start with the same two sets for each mode. Follow the branch for the requested mode. Check how the function reports a spelling it does not recognise.

```java
import java.util.Set;
import java.util.TreeSet;

public class MatchLines {
    public static TreeSet<Integer> combine(Set<Integer> a, Set<Integer> b,
                                           String mode) {
        // Change a copy so later searches can reuse the original inputs.
        var hits = new TreeSet<>(a);
        switch (mode) {
            case "all" -> hits.retainAll(b);
            case "any" -> hits.addAll(b);
            case "without" -> hits.removeAll(b);
            default -> throw new IllegalArgumentException("Use all, any or without");
        }
        return hits;
    }
}
```

**Lesson152.java**

```java
import java.util.Set;

public class Lesson152 {
    public static void main(String[] args) {
        var a = Set.of(1, 3, 4);
        var b = Set.of(2, 3, 4);
        for (String mode : new String[]{"all", "any", "without"}) {
            var hits = MatchLines.combine(a, b, mode);
            System.out.println(mode + " " + hits.size());
        }
    }
}
```

**Read this line again**

```java
var hits = MatchLines.combine(a, b, mode);
```

**How can the Java method change a set when `Set.of` gives us an unmodifiable set?**

Look at the top of combine. We make a tree set containing the first set’s members. That’s the one we change. The two original sets can stay exactly as they are while we ask each of the three questions.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac MatchLines.java Lesson152.java
java Lesson152
```

**Ubuntu Bash**

```bash
javac MatchLines.java Lesson152.java
java Lesson152
```

![Editor and PowerShell mock-up showing Lesson152.java and the expected result.](screen.svg)

## 4. Read the result

```text
all 2
any 4
without 1
```

The program prints sizes. The 2 after `all` stands for the two lines 3 and 4. The 4 after `any` means four distinct lines. The 1 after `without` counts the one line that belongs to A alone.

## 5. Try a change

**I know what happens to all if I make both sets identical. What happens to without?**

1. Change the second set from `2, 3, 4` to `1, 3, 4`.
2. The sets are now equal. Predict how many numbers each rule will keep.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. Equal sets leave nothing in the first set alone.](practice.svg)

**Expected output after the change**

```plaintext
all 3
any 3
without 0
```

Think about what you’ve asked me to leave out. It’s every number I started with. I should have nothing left. Now look at the other two answers. With identical sets every member is shared and there are no extra members to add.

**One more check.** Restore the original two sets. Run the three modes in reverse order. Expect `without 1`, `any 4` and `all 2`. A different count would be a reason to check whether the helper changed an input.

## If you get a different result

If a later count changes when you run the modes in another order, check for an operation that changed one of the original sets. Use the working copy or a fresh result.

If the compiler cannot find a class, check the filenames and compile all the files in the command together.

[Previous lesson](../151/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next lesson](../153/lesson.md)
