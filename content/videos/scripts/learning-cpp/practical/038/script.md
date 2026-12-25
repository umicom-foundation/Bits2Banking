<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/038/script.md

PURPOSE:
  Demonstrate the C++ exercise “Check the plan before comparing”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 038 · Check the plan before comparing

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:27 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson38.cpp](lesson38.cpp). Start with the unedited example. Cover the result until the first run.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson38.cpp -o lesson38.exe
.\lesson38.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson38.cpp -o lesson38
./lesson38
```

## 0:00–0:27 · A plan is part of the comparison

*At the office workstation, Islam points to @image1. Circle the plan in each column. Reveal each remainder below its own column.*

**Islam.** We completed one more check. Why does the new report say there’s more work left?

**Sammy.** Let’s put the two plans side by side. In the first report we intended to run four checks and finished three. In the next report the plan grew to six. We finished four. Now we’re measuring the work against a different target.

## 0:27–1:12 · Follow the values

*Show the illustration full screen. Make two columns for the same name. Put 4 planned and 3 done in the first column. Put 6 planned and 4 done in the second. Work out each remainder separately.*

![Four checks with three done leave one. Six with four done leave two.](trace.svg)

**Sammy.** Point to the new completed count. It went up by one. Now move to the new plan. That went up by two. Subtract the numbers within each column before you compare the two answers.

## 1:12–2:23 · Compare members of two structs

**Islam.** Do we need parentheses around the subtraction in that output line?

**Sammy.** The subtraction is evaluated before the stream insertion operator, so the stream receives the difference. If you prefer, add parentheses around that calculation. Look at the decision below it. We compare the two plan members directly. The printed differences are for the reader.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```cpp
if (after.plan != before.plan) {
```

![C++ editor and PowerShell mock-up with the expected result for lesson38.cpp](screen.svg)

```text
Left before 1
Left after 2
Plan changed
```

**Sammy.** We had one check left and now we have two. The program reports Plan changed. That tells the reader to look at both counts before drawing a conclusion from the larger remainder.

## 2:23–3:27 · Try the change

**Islam.** Can I change the plan without changing the remaining amount?

**Sammy.** Give the later row a plan of 5 and keep its completed count at 4. Leave the earlier row alone.

*Wait for an answer. Use `const Counts after{5, 4};`.*

![Equal remainders can hide different plans.](practice.svg)

**Sammy.** Both columns now leave one. The plan still changed from four to five. If we saved only the remainder, those two different rows would have looked identical. That’s why the program compares the original plans as well. Next we’ll decide what to print when more than one number changes at once.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

```cpp
#include <iostream>

struct Counts {
    int plan;
    int done;
};

int main() {
    const Counts before{4, 3};
    const Counts after{6, 4};
    std::cout << "Left before " << before.plan - before.done << '\n';
    std::cout << "Left after " << after.plan - after.done << '\n';
    if (after.plan != before.plan) {
        std::cout << "Plan changed\n";
    } else {
        std::cout << "Same plan\n";
    }
    return 0;
}
```

[Practise this example](lesson.md) · [Previous script](../037/script.md) · [Recording guide](../index.md) · [Next script](../039/script.md)
