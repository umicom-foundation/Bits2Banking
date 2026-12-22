<!--
Umicom Bits2Banking
File: content/simple-steps/check-picture-order.md

PURPOSE:
Verify both fields when two scores are equal.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Verify how qsort handles a tie

Use [the record sorter](../start/computer-to-c/pointers/32-sort-the-sheet.md). Each record holds the original position and the score. The comparison uses the position only when two scores are equal.

## 1. Predict the order

Write down the three pairs `(1, 72)`, `(2, 73)` and `(3, 33)`. Circle the lowest score. Move the whole pair to the top of your list. Repeat for the other two scores.

## 2. Check both fields

Save [order.c](../labs/native/score-series/order.c) and open a terminal in its folder. Choose one set of commands. Stop if compilation fails.

**PowerShell**

```powershell
gcc -std=c17 -Wall -Wextra order.c -o order.exe
.\order.exe
```

**Bash**

```bash
gcc -std=c17 -Wall -Wextra order.c -o order
./order
```

```text
3: 33
1: 72
2: 73
```

If your left column reads 1, 2, 3, check whether you printed the loop counter instead of `rows[i].position`.

![Sort complete records. The original position stays with the score.](../assets/illustrations/c-workshop/score-series/pointer-32-result.svg)

## 3. Create a tie

In the initializer, change `{3, 33}` to `{3, 72}`. Move this pair to the front of the initializer, keeping all three original position numbers. Save and compile again. The two scores of 72 should appear as `1: 72` then `3: 72`. The last line should be `2: 73`.

Compare the pairs with positions 3 and 1 by hand. Both have 72, so the first return is skipped. The position comparison gives a positive result. That tells the sorter that position 3 belongs later. This decision comes from our comparison function. The library makes no promise about the order of records it considers equal.

[Compare two scores in five languages](../start/computer-to-c/pointers/33-compare-order.md)

<!-- The original description is retained with the earlier lesson below.

Verify that a reordering preserves picture and caption pairs.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check a sorted picture sheet

A sheet can have perfectly ordered numbers and still put the wrong title under every picture. Use a second check for the pairs.

## 1. Write down the original pairs

Make three cards. On each card write both the picture number and its title. Start with **8 · East door**, **5 · Bay 2** and **7 · North entry**. Arrange the cards in order by number. Keep the numbers attached to the words.

## 2. Build the report

In your [practice folder](../start/computer-to-c/pointers/index.md), save the [complete sorting example](../start/computer-to-c/pointers/32-sort-the-sheet.md) as `order.c`. Use the commands for your terminal.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra order.c -o order.exe
.\order.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra order.c -o order
./order
```

![The full sheet before and after sorting](../assets/illustrations/office-video/order-list.png)

Read down the numbers first. Then take one card at a time and find the whole line that matches it. Put each card aside as you use it. You should finish with no cards and no unmatched lines.

## 3. Change the arrival order

Exchange the first and last records in the initialiser. Keep the braces around each pair. The declaration inside `main` should now read as follows.

```c
struct Picture pictures[] = {
    {7, "North entry"}, {5, "Bay 2"}, {8, "East door"}
};
```

Save the file and repeat the build and run commands. The same three lines should appear in the same order. If the output differs, check the size you passed to `qsort`. Use `sizeof pictures[0]` to move a complete record.

## 4. Make a tie

Change the 7 on the first card and in the program to 5. Repeat the exercise. Both 5s should appear before 8. Check off the two captions separately. There is no guarantee about the order of equal IDs. You still need one **North entry** and one **Bay 2**.

## 5. Explain one decision

Before you finish, [compare two IDs](../start/computer-to-c/pointers/33-compare-order.md). What does zero mean to the comparison function? It says both IDs are equal. In this example the text can still be different.

[Read the office conversation](../videos/scripts/meet-umicom/116-sort-by-id.md) · [Review how the selection works](../start/computer-to-c/pointers/27-change-the-selection.md)

-->
