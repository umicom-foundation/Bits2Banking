<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/127/lesson.md

PURPOSE:
  Guide learners through the C++ example. Use the answer from a branch.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 127 · Use the answer from a branch

[Video script](script.md) · [lesson127.cpp](lesson127.cpp) · [expression_tree.hpp](../113/expression_tree.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How do you add a number to a whole branch?**

Look at `1 + 2 * 3`. The right link from the plus leads to another operator. We need the answer from that branch before we can add 1. The program in this lesson follows this particular shape. Keep the plus at the top and the multiplication on the right.

## 1. Work from the star back to the plus

1. Draw the plus with 1 on its left. Put the star on its right and connect the star to 2 and 3.
2. Cover the plus. Look up both leaves below the star. Multiply those values and write the result beside the star.
3. Uncover the plus. Use the result you just wrote as its right input. Write down the sum.

![Multiply 2 by 3 and carry 6 up to the plus.](trace.svg)

**Why don’t you convert the text under the right link straight to a number?**

Let’s follow that link together. What do you see there? It’s a star. There’s no number to read from it. So I follow its two links, multiply the numbers I find and bring that answer back up to the plus.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Save [expression_tree.hpp](../113/expression_tree.hpp) in that folder. Create `lesson127.cpp` in the practice folder. Type the example or open [lesson127.cpp](lesson127.cpp).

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

**Read this line again**

```cpp
long long branch = a * b;
```

**Why keep the product in a `long long`?**

We know each leaf has at most four decimal digits. The product can have eight. A long long can comfortably hold that product and the extra term on the left. Just as importantly, both inputs are already that type before we multiply.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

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

![Editor and PowerShell mock-up showing lesson127.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
Product 6
Sum 7
```

Read the product line first. It shows the value returned by the right branch. On the second line the addition uses that value once. The original star is still in the tree.

## 5. Try a change

**What would happen to the sum if we changed just the last number to zero?**

1. Change `"1 2 3 * +"` to `"1 2 0 * +"`. Leave both signs in place.
2. Predict the product first and the sum second.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. A zero product leaves the first term unchanged.](practice.svg)

**Expected output after the change**

```plaintext
Product 0
Sum 1
```

The product becomes zero. Now read the top of the drawing as one plus zero. We still have the one on the left. Printing the two lines separately lets us see exactly where the answer changed.

**One more check.** Replace the first number with `10` in the original expression. Expect `Product 6` and `Sum 16`. The multiplication has the same two inputs.

## If you get a different result

If you see a conversion error, draw the right branch again. You should reach a number before asking for an integer. The example expects a plus with a product on its right.

If a local header cannot be found, check that its name matches the include line and that it is beside `lesson127.cpp`.

[Previous lesson](../126/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../tree-evaluation.md) · [Next lesson](../128/lesson.md)
