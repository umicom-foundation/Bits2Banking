<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/073/lesson.md

PURPOSE:
  Teach the C++ exercise “Compare a stack with a queue”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 073 · Compare a stack with a queue

[Video script](script.md) · [lesson73.cpp](lesson73.cpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**The checker finds a problem on line one, then two, then three. If I put them on a stack, which one will I read first?**

A queue makes the earliest waiting item available first. This is called first in, first out, or FIFO. A stack uses last in, first out, or LIFO.

## 1. Choose which item should come out first

Write 1, 2 and 3 in a column, with 3 on top. Write the same numbers from left to right on another row. Remove from the top of the column and the left of the row. Cross out each number as you read it.

![A stack takes 3 first. A queue takes 1 first.](trace.svg)

**What do we call the one where line one comes out first?**

A queue. Add the next item at the back and take the oldest one from the front. We call that first in, first out. The stack and the queue both received the same three numbers. Watch the first line of output.

## 2. Read from the correct end

Open the [C++ practice folder and setup](../index.md) in your editor and terminal. Use C++17. Save with the `.cpp` extension.

Create `lesson73.cpp` in your editor. Type the complete example below or save [lesson73.cpp](lesson73.cpp) in your practice folder.

```cpp
#include <iostream>
#include <stack>
#include <queue>

int main() {
    std::stack<int> latest;
    std::queue<int> waiting;
    for (int line = 1; line <= 3; ++line) {
        latest.push(line);
        waiting.push(line);
    }
    while (!waiting.empty()) {
        std::cout << "Stack " << latest.top()
                  << "  Queue " << waiting.front() << '\n';
        latest.pop();
        waiting.pop();
    }
    return 0;
}
```

**Read this line again**

```cpp
<< "  Queue " << waiting.front() << '\n';
```

The two declarations differ in the container type. Read the number at the top of `latest` and the number at the front of `waiting` before either removal.

**Why do both structures use push and pop if the orders are different?**

The type determines which end is available. On `std::stack` we read the top. On `std::queue` we read the front. Each call to `pop` removes the item we just looked at in that particular structure. Neither call returns the number.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
g++ -std=c++17 -Wall -Wextra lesson73.cpp -o lesson73.exe
.\lesson73.exe
```

**Bash on Ubuntu**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson73.cpp -o lesson73
./lesson73
```

![Editor and PowerShell mock-up for lesson73.cpp showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Stack 3  Queue 1
Stack 2  Queue 2
Stack 1  Queue 3
```

The stack gives 3 while the queue gives 1. They both give 2 on the second pass. The last pass makes the difference clear again. One structure reverses this sequence and the other preserves it.

## 5. Try a change

**Is there a way to compare them without that middle number matching?**

1. Include line 4 in the input. Change the loop test to `line <= 4`.
2. Write the insertion order twice. Circle the first value each structure will return.
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The stack starts with 4. The queue still starts with 1.](practice.svg)

**Expected output after the change**

```plaintext
Stack 4  Queue 1
Stack 3  Queue 2
Stack 2  Queue 3
Stack 1  Queue 4
```

**Check your answer.** The stack now starts at 4 and counts down. The queue still starts at 1 and counts up. With four entries, none of the positions match. That doesn’t change how either structure works.

**One more check.** The example inserts one item into each structure on every pass and removes one from each together. That’s why checking the queue alone is enough here. Independent collections need independent checks.

[Previous lesson](../072/lesson.md) · [C++ lessons](../index.md) · [Compare the algorithms](../bracket-checker.md) · [Next lesson](../074/lesson.md)
