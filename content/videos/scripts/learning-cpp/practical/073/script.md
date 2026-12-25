<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/073/script.md

PURPOSE:
  Demonstrate the C++ exercise “Compare a stack with a queue”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 073 · Compare a stack with a queue

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson73.cpp](lesson73.cpp). Open the unedited example in the editor and keep the result covered.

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

## 0:00–0:30 · Choose which item should come out first

*At the Umicom office workstation, Islam points to @image1. Insert 1, 2 and 3 in both structures.*

**Islam.** The checker finds a problem on line one, then two, then three. If I put them on a stack, which one will I read first?

**Sammy.** Line three. That was exactly what we wanted when we were closing nested groups. Now imagine you’re reading an error list from the top of a file. You might prefer to see the first problem first. Let’s compare the two orders.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Write 1, 2 and 3 in a column, with 3 on top. Write the same numbers from left to right on another row. Remove from the top of the column and the left of the row. Cross out each number as you read it.*

![A stack takes 3 first. A queue takes 1 first.](trace.svg)

**Islam.** What do we call the one where line one comes out first?

**Sammy.** A queue. Add the next item at the back and take the oldest one from the front. We call that first in, first out. The stack and the queue both received the same three numbers. Watch the first line of output.

## 1:19–2:33 · Read from the correct end

**Islam.** Why do both structures use push and pop if the orders are different?

**Sammy.** The type determines which end is available. On `std::stack` we read the top. On `std::queue` we read the front. Each call to `pop` removes the item we just looked at in that particular structure. Neither call returns the number.

*Switch @image1 to the editor. Zoom to the line below. The two declarations differ in the container type. Read the number at the top of `latest` and the number at the front of `waiting` before either removal. Run the program and pause on the result.*

```cpp
<< "  Queue " << waiting.front() << '\n';
```

![Editor and PowerShell mock-up for lesson73.cpp showing the initial result.](screen.svg)

```text
Stack 3  Queue 1
Stack 2  Queue 2
Stack 1  Queue 3
```

**Sammy.** The stack gives 3 while the queue gives 1. They both give 2 on the second pass. The last pass makes the difference clear again. One structure reverses this sequence and the other preserves it.

## 2:33–3:37 · Try the change

**Islam.** Is there a way to compare them without that middle number matching?

**Sammy.** Give each structure one more line number before you start taking anything out. Draw four spaces for the results. Read one sequence backwards and the other forwards.

*Pause for a prediction. Include line 4 in the input. Change the loop test to `line <= 4`. Save, recompile and rerun the program.*

![The stack starts with 4. The queue still starts with 1.](practice.svg)

**Sammy.** The stack now starts at 4 and counts down. The queue still starts at 1 and counts up. With four entries, none of the positions match. That doesn’t change how either structure works.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../072/script.md) · [Recording guide](../index.md) · [Next script](../074/script.md)
