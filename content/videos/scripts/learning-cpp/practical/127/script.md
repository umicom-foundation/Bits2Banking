<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/127/script.md

PURPOSE:
  Present the C++ demonstration. Use the answer from a branch.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# C++ 127 · Use the answer from a branch

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [lesson127.cpp](lesson127.cpp) · [expression_tree.hpp](../113/expression_tree.hpp). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson127.cpp -o lesson127.exe
.\lesson127.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson127.cpp -o lesson127
./lesson127
```

## 0:00–0:34 · A product supplies the second input

*Adam turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Adam.** Sammy, last time we followed a link and found a number. Why is there a star here?

**Sammy.** I’m glad you spotted that. Put your finger on the plus. We know we’re going to add one to something. Now follow the line on the right. Let’s find out how much work we have to do before we can finish that addition.

## 0:34–1:23 · Work from the star back to the plus

*Zoom in on @image1. Draw the plus with 1 on its left. Put the star on its right and connect the star to 2 and 3. Cover the plus. Look up both leaves below the star. Multiply those values and write the result beside the star. Uncover the plus. Use the result you just wrote as its right input. Write down the sum.*

![Multiply 2 by 3 and carry 6 up to the plus.](trace.svg)

**Adam.** Why don’t you convert the text under the right link straight to a number?

**Sammy.** Let’s follow that link together. What do you see there? It’s a star. There’s no number to read from it. So I follow its two links, multiply the numbers I find and bring that answer back up to the plus.

## 1:23–2:22 · Read the C++ program

*Switch @image1 to the editor. Highlight this line in `lesson127.cpp`.*

```cpp
long long branch = a * b;
```

**Adam.** Why keep the product in a long long?

**Sammy.** We know each leaf has at most four decimal digits. The product can have eight. A long long can comfortably hold that product and the extra term on the left. Just as importantly, both inputs are already that type before we multiply.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing lesson127.cpp and the expected result.](screen.svg)

```text
Product 6
Sum 7
```

**Sammy.** There’s the six we wrote next to the star. Follow it back up to the plus and we get seven. Keep the one exactly where it is. I’d like you to predict what happens if the product disappears from the sum.

## 2:22–3:24 · Try the change

**Adam.** What would happen to the sum if we changed just the last number to zero?

*On @image1 change the example. Change `"1 2 3 * +"` to `"1 2 0 * +"`. Leave both signs in place. Predict the product first and the sum second. Save, compile and run again.*

![Practice mock-up. A zero product leaves the first term unchanged.](practice.svg)

```plaintext
Product 0
Sum 1
```

**Sammy.** The product becomes zero. Now read the top of the drawing as one plus zero. We still have the one on the left. Printing the two lines separately lets us see exactly where the answer changed.

**Sammy.** If you’re following along, change the first number to ten in the original calculation. Which line should change? Check the other line as well.

## Files for the demonstration

**lesson127.cpp**

```cpp
#include <iostream>
#include "expression_tree.hpp"

int main() {
    auto nodes = expression::build("1 2 3 * +");
    const auto& root = nodes.back();
    const auto& product = nodes.at(root.right);
    long long a = std::stoi(nodes.at(product.left).text);
    long long b = std::stoi(nodes.at(product.right).text);
    long long branch = a * b;
    long long first = std::stoi(nodes.at(root.left).text);
    std::cout << "Product " << branch << '\n';
    std::cout << "Sum " << first + branch << '\n';
    return 0;
}
```

[Practise the example](lesson.md) · [Previous script](../126/script.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next script](../128/script.md)
