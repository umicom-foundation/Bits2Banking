<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/027/lesson.md

PURPOSE:
Teach A test table with inputs and expected results with a complete C++ example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 027 · Run five cases through one function

[Recording script](script.md) · [Source file](lesson27.cpp) · [Screen](screen.svg) · [Illustration](trace.svg)

**Can the program tell me which input stopped working after I changed the comparison?**

We can turn the predictions from lesson 13 into a short set of repeatable checks. Keep the expected answers separate from the function. Otherwise the same mistake could produce both the answer and the prediction.

## 1. Turn the boundary cases into checks

Keep the plan at five. Test zero, four and five completed, then try one below zero and one over the plan. Write the five answers down independently.

![Test the boundary and the values on either side](trace.svg)

**A test table with inputs and expected results**

Give each pair of numbers a name using a small struct. The first number is the input and the second is the independently chosen answer. Read the loop as one comparison per case.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use the C++17 commands below. Save the file with the .cpp extension.

Create `lesson27.cpp` in your editor.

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

**How can another program tell that a check failed?**

The text sent to `std::cerr` explains the mismatch to a person. Returning 1 from `main` signals failure to the calling program. A successful run reaches `cases.size()`, prints the number of cases and returns 0. Look at the case with five completed checks. It must produce zero.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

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

![C++ editor and PowerShell mock-up for `lesson27.cpp`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
5 checks passed
```

Each case pairs one input with a known answer. A mismatch should name the input and show both values. A clean run reaches the summary and reports five checked cases.

## 5. Try one change

Which result would change if the upper test rejected equality as well?

Find `done > plan` in the function. Temporarily change it to `done >= plan`. Keep the reference answers unchanged. Expect `Input 5 expected 0 got -1` on the error stream, then restore the original comparison and rerun.

**Check your answer.** The case for five should fail. We expected zero left but received minus one. The program should also report failure to the shell. Read the failure status now. Put the original comparison back and repeat the check. The status should return to zero.

![The original permits equality and returns status zero. The edited check wrongly rejects five and exits with status one.](practice.svg)

**If you get stuck.** Change the greater-than operator only in remaining. Editing the table at the same time would change the evidence you are relying on.

Use `$LASTEXITCODE` in PowerShell or `echo $?` in Bash immediately after each run.

**Further practice** · [Check a language boundary with explicit cases](../../../../../lessons/03-native-code/learning-cpp/06-test-a-language-boundary.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../026/lesson.md) · [All C++ demonstrations](../index.md) · [Next lesson](../028/lesson.md)
