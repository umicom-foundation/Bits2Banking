<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/027/script.md

PURPOSE:
Present A test table with inputs and expected results with the C++ example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 027 · Run five cases through one function

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:10 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [lesson27.cpp](lesson27.cpp). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson27.cpp -o lesson27.exe
.\lesson27.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson27.cpp -o lesson27
./lesson27
```

## 0:00–0:25 · Which test checks the boundary?

*Sammy puts the expected answers beside the function and points at equality. Use @image1 for the screen.*

**Adam.** Can the program tell me which input stopped working after I changed the comparison?

**Sammy.** We can turn the predictions from lesson 13 into a short set of repeatable checks. Keep the expected answers separate from the function. Otherwise the same mistake could produce both the answer and the prediction.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Circle the line for five. Keep all five expected answers visible for the first run.*

![Test the boundary and the values on either side](trace.svg)

**Sammy.** Keep the plan at five. Test zero, four and five completed, then try one below zero and one over the plan. Write the five answers down independently. Give each pair of numbers a name using a small struct. The first number is the input and the second is the independently chosen answer. Read the loop as one comparison per case.

## 1:04–2:10 · Turn the boundary cases into checks

**Adam.** Will a message on the error stream tell the shell that the check failed?

**Sammy.** The message explains the problem to us. Returning one from main is what signals failure to the caller. On a successful run, the summary uses the actual number of cases.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```cpp
if (plan < 0 || done < 0 || done > plan) {
```

![C++ editor and PowerShell mock-up for `lesson27.cpp`](screen.svg)

```cpp
#include <iostream>
#include <vector>

int remaining(int plan, int done) {
    if (plan < 0 || done < 0 || done > plan) {
        return -1;
    }
    return plan - done;
}

struct Case { int done; int expected; };

int main()
{
    const std::vector<Case> cases{
        {0, 5}, {4, 1}, {5, 0}, {-1, -1}, {6, -1}
    };
    for (const auto& test : cases) {
        int actual = remaining(5, test.done);
        if (actual != test.expected) {
            std::cerr << "Input " << test.done
                      << " expected " << test.expected
                      << " got " << actual << '\n';
            return 1;
        }
    }
    std::cout << cases.size() << " checks passed\n";
    return 0;
}
```

*Run the saved example. Leave the output visible while Adam checks the prediction.*

```text
5 checks passed
```

**Sammy.** Each case pairs one input with a known answer. A mismatch should name the input and show both values. A clean run reaches the summary and reports five checked cases.

## 2:10–3:10 · Change one input

**Adam.** If I accidentally refuse a completed count of five, which case will catch that?

**Sammy.** On the line that compares done with plan, change greater than to greater than or equal. Keep the expected answers unchanged.

*Pause for a prediction. Show the edit, save and rebuild before running again.*

**Sammy.** The case for five should fail. We expected zero left but received minus one. The program should also report failure to the shell. Read the failure status now. Put the original comparison back and repeat the check. The status should return to zero. Use `$LASTEXITCODE` in PowerShell or `echo $?` in Bash immediately after each run.

*Switch @image1 to the failed check. Point out the nonzero status before restoring the original comparison.*

![The original permits equality and returns status zero. The edited check wrongly rejects five and exits with status one.](practice.svg)

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../028/script.md)
