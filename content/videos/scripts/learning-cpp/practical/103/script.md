<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/103/script.md

PURPOSE:
  Demonstrate the C++ exercise “Calculate the converted expression”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 103 · Calculate the converted expression

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson103.cpp](lesson103.cpp) · [infix.hpp](../101/infix.hpp) · [postfix.hpp](../086/postfix.hpp). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson103.cpp -o lesson103.exe
.\lesson103.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson103.cpp -o lesson103
./lesson103
```

## 0:00–0:33 · Pass the converted text to the evaluator

*At the Umicom office desk, Adam points to @image1. Start with the first row of the illustration.*

**Adam.** Sammy, how can the calculator from lesson 86 use an expression with parentheses?

**Sammy.** Do you remember the program that read three, four, subtract, five, multiply? We can use it exactly as it is. We’ll put a small converter in front of it. I want you to see the message one program passes to the other.

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Write `(3-4)*5`. Work inside the parentheses and predict the sign of the answer. Convert the text to `3 4 - 5 *`. Read the first three tokens as a subtraction. Use −1 and 5 for the multiplication. The result is −5.*

![The first stage puts the subtraction before multiplication. The second computes minus five.](trace.svg)

**Adam.** Why print that middle line when we only want an answer?

**Sammy.** Suppose we get minus seventeen. Look at the first sign in the converted text. If it’s a star, the program multiplied four by five before subtracting. If the minus is first, we can go straight to the evaluator and check the subtraction. The middle line gives us somewhere to start looking.

## 1:22–2:32 · Read the C++ program

*Switch @image1 to lesson103.cpp. Highlight the following line.*

```cpp
auto answer = postfix::evaluate(plan.postfix);
```

**Adam.** Why do the two calls have different names before the double colon?

**Sammy.** We have two separate C++ namespaces. The one called `infix` provides the converter and the one called `postfix` provides the evaluator. Read the argument to the second call. It’s the text that the first call produced. That’s the connection between the two files.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing lesson103.cpp and the first result.](screen.svg)

```text
3 4 - 5 *
Answer -5
```

**Sammy.** The first line ends in a star. That means multiplication comes last. The second line gives minus five, exactly the value we predicted. We’ve used the same subtraction and multiplication code from the previous project.

## 2:32–3:40 · Try the change

**Adam.** Can we get minus seventeen just by changing the input?

**Sammy.** Let’s try it. Which answer will change when multiplication happens first?

*On @image1, make one change. Remove the parentheses from the text so it reads `3-4*5`. Save, compile again and run the program.*

![Four times five is twenty. Three minus twenty gives minus seventeen.](practice.svg)

```plaintext
3 4 5 * -
Answer -17
```

**Sammy.** Take the parentheses away. Multiplication now binds four and five together. The first sign in the output becomes a star. Three minus twenty gives minus seventeen. Both stages did their jobs. We asked for a different calculation.

## Source for the recording

**lesson103.cpp**

```cpp
#include <iostream>
#include "infix.hpp"
#include "postfix.hpp"

int main() {
    auto plan = infix::convert("(3-4)*5");
    if (!plan.ok()) {
        std::cout << plan.problem << '\n';
        return 0;
    }
    std::cout << plan.postfix << '\n';
    auto answer = postfix::evaluate(plan.postfix);
    if (answer.ok()) {
        std::cout << "Answer " << answer.value << '\n';
    } else {
        std::cout << answer.problem << '\n';
    }
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../102/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../infix-expressions.md) · [Next script](../104/script.md)
