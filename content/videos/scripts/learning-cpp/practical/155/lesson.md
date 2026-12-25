<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/155/lesson.md

PURPOSE:
  Guide learners through the C++ example. Check the words in a search request.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 155 · Check the words in a search request

[Video script](script.md) · [lesson155.cpp](lesson155.cpp) · [terms.hpp](../143/terms.hpp) · [word_index.hpp](../148/word_index.hpp) · [match_lines.hpp](../152/match_lines.hpp) · [query.hpp](query.hpp) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Should typing `col3` silently search for `col`?**

The report scanner can skip separators because it reads an entire message. In a search request, each term must be exactly one word made of English letters. We’ll accept uppercase and lowercase letters. When a character would be lost, we’ll tell the user instead of guessing.

## 1. Check the entire search term

1. Pass `COL` through the scanner. It returns `col`. Check that the one word has all three original characters, allowing for case.
2. Repeat with `Zero`. Look up the two lowercase keys. Find the one line that contains both.
3. Try `col3` on paper. The scanner returns one word again. Compare its length with the length of the original term.

![COL and Zero pass validation. The token col from col3 is shorter than the original input.](trace.svg)

**If the scanner gives us one word both times, how can we tell that something was left out?**

Let me line up the characters. C, o, l gives us three letters. With the three on the end we’ve typed four characters, but the scanner still gives us only three. If I went ahead with that search I’d be answering a different question.

## 2. Prepare the C++ example

Use the [C++ setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Select C++17 and save the main file with the extension `.cpp`.

Save [terms.hpp](../143/terms.hpp), [word_index.hpp](../148/word_index.hpp), [match_lines.hpp](../152/match_lines.hpp) and [query.hpp](query.hpp) in that folder. Keep these files side by side. Create `lesson155.cpp` in the practice folder. Type the example or open [lesson155.cpp](lesson155.cpp).

**`query.hpp`**

Read the length check before following the call to the index. The short-circuit condition tests the number of words first, so an empty list is never indexed.

```cpp
#ifndef BTB_QUERY_HPP
#define BTB_QUERY_HPP

#include "word_index.hpp"
#include "match_lines.hpp"

namespace search {
inline std::string key(const std::string& text) {
    auto tokens = words(text);
    // Reject partial input such as "col3" instead of looking up "col".
    if (tokens.size() != 1 || tokens.front().size() != text.size())
        throw std::invalid_argument("Use one word per term");
    return tokens.front();
}

inline Lines query(const Index& index, const std::string& mode,
                   const std::string& first, const std::string& second) {
    auto a = lookup(index, key(first));
    auto b = lookup(index, key(second));
    return combine(a, b, mode);
}
}

#endif
```

**lesson155.cpp**

```cpp
#include <iostream>
#include "query.hpp"

int main() {
    auto index = search::build({"col 3 division by zero", "col 4 out of range"});
    try {
        auto hits = search::query(index, "all", "COL", "Zero");
        std::cout << "Matches " << hits.size() << '\n';
    } catch (const std::invalid_argument& error) {
        std::cout << error.what() << '\n';
        return 2;
    }
    return 0;
}
```

**Read this line again**

```cpp
auto hits = search::query(index, "all", "COL", "Zero");
```

**Is it safe for the C++ helper to read the front of an empty vector?**

It wouldn’t be safe to do that. Look at the first check. If there isn’t exactly one word, the left side of the double bar is true. C++ skips the second check and takes the error path. We only read the front when there is one word.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
g++ -std=c++17 -Wall -Wextra lesson155.cpp -o lesson155.exe
.\lesson155.exe
```

**Ubuntu Bash**

```bash
g++-13 -std=c++17 -Wall -Wextra lesson155.cpp -o lesson155
./lesson155
```

![Editor and PowerShell mock-up showing lesson155.cpp and the expected result.](screen.svg)

## 4. Read the result

```text
Matches 1
```

`Matches 1` confirms that the first query was valid and found one line. A valid search can return zero matches. An invalid term stops the request before we can report a count.

## 5. Try a change

**Would I get a different message if I used a perfectly good word that isn’t in the file?**

1. Replace just `"COL"` in the query with `"col3"`.
2. Count the original characters and the letters kept by the scanner.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. A word followed by a digit is an invalid search term here.](practice.svg)

**Expected output after the change**

```plaintext
Use one word per term
```

Yes. Try missing as a word afterwards. Every character is a letter, so the request is valid. You’ll get a count of zero. Now compare that with the message for the term containing a digit. Here the program is asking you to correct the request.

**One more check.** Replace the first term with `"missing"`. Expect `Matches 0` and exit status 0. With `"col3"` expect status 2. Use lowercase for mode names.

### Check the rule separately from the words

1. Put `"COL"` and `"Zero"` back in the query. Repeat the example. You should get `Matches 1`.
2. Change just the mode from `"all"` to `"both"`. Repeat the example. Look for `Use all, any or without` and status 2.
3. Leave the two words alone. Use `"any"` and repeat. Both lines contain `col`, so you should get `Matches 2` and status 0.

Read the status as soon as each run finishes. Use `$LASTEXITCODE` in PowerShell or `echo $?` in Bash.

## If you get a different result

If `col3` returns a count, inspect the length comparison in the query helper. If an uppercase mode is rejected, use `all`, `any` or `without` in lowercase.

If a local header cannot be found, check that its name matches the include line and that it is beside `lesson155.cpp`.

[Previous lesson](../154/lesson.md) · [C++ lesson index](../index.md) · [Compare the three languages](../search-reports.md) · [Next lesson](../156/lesson.md)
