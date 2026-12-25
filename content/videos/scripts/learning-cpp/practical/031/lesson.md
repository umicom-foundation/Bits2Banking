<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/031/lesson.md

PURPOSE:
  Teach the C++ exercise “Reject an impossible count”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 031 · Reject an impossible count

[Video script](script.md) · [lesson31.cpp](lesson31.cpp) · [Illustration](trace.svg) · [Screen](screen.svg)

**Should a negative remainder be displayed as zero?**

An exception is a way for code to signal a problem and interrupt an operation. Here we handle it inside the loop. Each attempt gets its own chance to succeed. We’ll use only whole numbers in this exercise.

## 1. A rule for creating counts

Draw a line from zero to four. Mark both ends as allowed. Put five just beyond the right end. The plan itself must also be at least zero.

![The plan sets the highest allowed count.](trace.svg)

## 2. Use a constructor and an exception

Open your [practice folder](../index.md) for C++17. Save with the .cpp extension. Compile again whenever you change the source.

The constructor has the same name as the class and has no return type. `throw` interrupts the attempt to create an invalid pair. Look inside `catch` for the message we display when this happens.

Create `lesson31.cpp` in your editor. Type the complete program or open [lesson31.cpp](lesson31.cpp).

```cpp
#include <iostream>
#include <stdexcept>
#include <initializer_list>

class Counts {
    int plan;
    int done;
public:
    Counts(int p, int d) : plan(p), done(d) {
        if (plan < 0 || done < 0 || done > plan) {
            throw std::invalid_argument("Invalid counts");
        }
    }

    int completed() const { return done; }
};

int main() {
    for (int value : {4, 5}) {
        try {
            Counts row{4, value};
            std::cout << "Accepted " << row.completed() << '\n';
        } catch (const std::invalid_argument& error) {
            std::cout << error.what() << '\n';
        }
    }
    return 0;
}
```

The first attempt uses four and four. Follow the three comparisons. Neither number is negative and the completed count fits. Try four and five next. Watch where control goes as soon as the last comparison becomes true.

**What does the colon just after the constructor do?**

It starts a list of member initialisers. We initialise plan from p and done from d before entering the braces. A class has private members by default. The public constructor checks the counts. If it throws, the attempted construction fails and the matching catch block can report the reason.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson31.cpp -o lesson31.exe
.\lesson31.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson31.cpp -o lesson31
./lesson31
```

![C++ editor and PowerShell mock-up with the expected result for lesson31.cpp](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Accepted 4
Invalid counts
```

We can display the first count because construction finished. The second attempt goes directly to the error handler. That’s why the report says Invalid counts without first telling us that it accepted five.

## 5. Try a change

**If the very first value is wrong, will we still get to the second one?**

Replace the two trial values 4 and 5 with −1 and 0. Use the ordinary minus key in your editor. Keep the plan at 4.

**In your editor** · Use `for (int value : {-1, 0})` with the same loop body.

**Check your answer.** The first attempt reports Invalid counts. The next one reports Accepted 0. We handled the problem inside the loop, so the next attempt can still run. Zero completed checks is a valid starting point.

![The loop can try the next pair after an error.](practice.svg)

**If you get stuck.** Keep the constructor under `public:`. Catch the exception by constant reference so the handler can read the original diagnostic.

Keep the error handler close to the operation you know how to recover from.

[Previous lesson](../030/lesson.md) · [C++ lessons](../index.md) · [Compare the three languages](../compare-snapshots.md) · [Next lesson](../032/lesson.md)
