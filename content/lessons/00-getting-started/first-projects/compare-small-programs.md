<!--
Umicom Bits2Banking
File: content/lessons/00-getting-started/first-projects/compare-small-programs.md

PURPOSE:
Calculate one result in several languages.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

![Umicom Foundation](../../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="280" }
![Umicom Foundation](../../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="280" }

# Calculate one result in several languages

Start with any one language. Each example records two finished exercises and adds one more. For commands that use a compiler, work in a new practice folder and use the tool for that language.

## Write instructions anyone can follow

**Intro to Programming**

An algorithm is a sequence of steps for doing a task. Writing the starting value, the operation and the result on separate lines makes a short program possible to follow on paper.

1. Give these instructions to a second reader.
2. Change the starting number to four and follow them again.

```text
Start with 2 completed exercises.
Record 1 more exercise.
Report the new count.
```

**What happens.** The answers are 3 and 5. The same three instructions work for both starting numbers. That repeatable set of steps is an algorithm.

**A second example.** On paper start at zero and record three exercises. Write down the count after every step.

**What changes.** The sequence is 1, 2, 3. Keeping the intermediate values lets another person check the instructions.

In the full library, continue with [Give values names and units](../../03-native-code/programming-across-languages/02-give-values-names-and-units.md).

## Print the answer to a terminal

**C**

A C console program starts in main. The arithmetic expression produces a value, and printf displays it. Returning zero from main tells the operating system that the program ended successfully.

1. Save the program as count.c.
2. With GCC installed, run gcc count.c -o count.
3. On Windows run .\count.exe.
4. On Linux or macOS run ./count.

```text
#include <stdio.h>
int main(void) {
    printf("%d\n", 2 + 1);
    return 0;
}
```

**What happens.** The terminal prints 3. The return value 0 tells the operating system that this run succeeded. Change the first 2 to 4 and rebuild to see 5.

**A second example.** Name the starting number with int completed = 0. Print completed + 1 and rebuild.

**What changes.** The program prints 1. The variable holds the starting value even though the displayed result is one larger.

In the full library, continue with [Variables and simple calculations](../../learning-c/03-values-and-calculations.md).

## Give the starting count a name

**C++**

A named variable describes what a number measures. C++'s output stream can display either that stored number or the result of a calculation using it.

1. Save as count.cpp.
2. With a C++ compiler, run g++ count.cpp -o count and start the resulting program.
3. Change completed to 4 in its declaration.

```text
#include <iostream>
int main() {
    int completed = 2;
    std::cout << completed + 1 << "\n";
}
```

**What happens.** The two runs print 3 and 5. The named value makes it easier to tell what the number measures.

**A second example.** Print the named starting count, then print the count plus one on the following line. Start at 4.

**What changes.** The first line shows 4 and the next shows 5. Calculating the second value does not assign it back to the first.

In the full library, continue with [Objects and a note journal](../../03-native-code/learning-cpp/01-objects-and-a-note-journal.md).

## Print from a console project

**C#**

A C# console project includes an entry point for the program. Console.WriteLine displays a value followed by a new line. The addition happens before the number is displayed.

1. In a new C# console project that uses top-level statements, put these two lines in Program.cs.
2. Run dotnet run in that project folder.

```text
int completed = 2;
System.Console.WriteLine(completed + 1);
```

**What happens.** The output includes 3. Change 1 to 0 and run again. The value shown is 2 because no further exercise was added.

**A second example.** Store 3 in an int called completed. Call Console.WriteLine(completed + 2).

**What changes.** The output is 5. The 2 represents two newly recorded exercises.

In the full library, continue with [Name values in a receipt](../../02-programming/first-csharp-statements/01-name-values-in-a-receipt.md).

## Ask a small method for a result

**Java**

A method groups a calculation under one name. Giving it an argument supplies a starting value for that call. A later call can use a different value without changing the method.

1. Open JShell from a JDK installation.
2. Enter the first line, then each call on its own line.

```text
int afterOne(int completed) { return completed + 1; }
afterOne(2)
afterOne(4)
```

**What happens.** JShell displays 3 and 5 as the results of the two calls. completed receives a fresh starting number each time.

**A second example.** At the JShell prompt, pass the result of one call to the same method again. Start the inner call at 2.

**What changes.** The inner call produces 3 and the outer call produces 4. Each call applies the same counting rule once.

In the full library, continue with [Total an array with a method](../../03-native-code/learning-java/13-total-an-array-with-a-method.md).

## Compare a number with text

**Python**

Python's plus operator can add numbers or join pieces of text. Quotation marks turn a row of digits into text. The type of each value determines what the operation does.

1. At a Python prompt enter each expression.
2. Observe the result before entering the next one.

```text
2 + 1
"2" + "1"
```

**What happens.** The first result is 3. The second is the text 21. Quotation marks tell Python that the inputs are text, so it joins them.

**A second example.** Try print(int("2") + 1). Then write the result beside the earlier text example.

**What changes.** This expression prints 3. int converts the digit string into a whole number before adding one.

In the full library, continue with [Names, lists and note functions](../../02-programming/learning-python/01-names-lists-and-note-functions.md).

## Print a number from main

**Go**

In a Go executable the main function starts the program. A short declaration gives a value a name, and fmt.Println sends the displayed result to the terminal.

1. Save the file as count.go.
2. In that folder run go run count.go.
3. Change 2 to 4 and repeat.

```text
package main
import "fmt"
func main() {
    completed := 2
    fmt.Println(completed + 1)
}
```

**What happens.** The program prints 3, then 5 after the edit. The short declaration gives the starting number a local name.

**A second example.** Add 2 to the named count in the printed expression. Start with 5 and run the file.

**What changes.** The output is 7. You can change the starting count independently of the number added.

In the full library, continue with [Print deterministic posted totals](../../04-web/go-statement-tools/02-print-deterministic-posted-totals.md).

## Put the counting rule in a function

**Kotlin**

A function can say which kind of value it receives and which kind it returns. Kotlin's Int describes a whole number. A caller can use the returned number in a larger calculation.

1. In the Kotlin Playground or a Kotlin project, enter the function and main below.
2. Run it and then change the argument to 0.

```text
fun afterOne(completed: Int): Int = completed + 1
fun main() { println(afterOne(2)) }
```

**What happens.** The first run prints 3 and the second prints 1. Int states that both the argument and result are whole numbers.

**A second example.** Call your function twice, first with 0 and then with 6. Print each result on its own line.

**What changes.** You see 1 and 7. One function handles both starting values.

In the full library, continue with [Calculate progress and check the result](../../02-programming/learning-kotlin/02-values-functions-and-checks.md).

## Label a function argument

**Swift**

A Swift function can use a descriptive label for an argument. At the place where the function is called, that label helps readers understand the quantity being supplied.

1. In a Swift playground, enter the function and print call below.
2. Change 2 to 4.

```text
func afterOne(completed: Int) -> Int { return completed + 1 }
print(afterOne(completed: 2))
```

**What happens.** The output changes from 3 to 5. The word completed at the call site tells the reader which number is being supplied.

**A second example.** Keep the argument label completed and call the function with 0. Write down what the label names.

**What changes.** The result is 1. The argument gives the number already completed before the new exercise.

In the full library, continue with [Give values names and units](../../03-native-code/programming-across-languages/02-give-values-names-and-units.md).

## Give a calculation a type

**Rust**

A type states what values a number can represent. The u in u32 identifies an unsigned integer, which includes zero and positive whole numbers. This suits the small counts in the example.

1. Save as count.rs.
2. Run rustc count.rs and start the resulting count program.
3. Change 2 to 8 and rebuild.

```text
fn after_one(completed: u32) -> u32 { completed + 1 }
fn main() { println!("{}", after_one(2)); }
```

**What happens.** The first run prints 3 and the second 9. u32 is a whole-number type that starts at zero. These small values fit in it.

**A second example.** Keep the unsigned type. Start at 12 and predict the result before running the example.

**What changes.** The result is 13. The u32 type expresses a whole-number count that includes zero.

In the full library, continue with [Represent success and refusal](../../03-native-code/learning-rust/03-represent-success-and-refusal.md).

## Read the value of a map entry

**Dart**

A map stores values under named keys. Reading a key that is absent produces null. The fallback operator supplies a starting value for that case.

1. In a Dart project or playground, run the example.
2. Change the value beside done from 2 to 4.

```text
void main() {
  final counts = {"done": 2};
  print((counts["done"] ?? 0) + 1);
}
```

**What happens.** The two runs show 3 and 5. If the key is missing, the expression with ?? uses zero as the starting value.

**A second example.** Read a key that you have left out of the map. Keep the expression that supplies zero when a value is missing.

**What changes.** The counting example starts from zero and produces 1. Compare it with a record whose starting count is 4.

In the full library, continue with [Build a counter and test its buttons](../../15-mobile-development/learning-flutter/02-widgets-state-and-tests.md).

## Find a course title in a list

**DSA**

Linear search visits entries in order. It can stop as soon as it finds the title it needs. To establish that a title is absent, it has to finish reading the list.

1. Scan the titles from left to right until you find GTK.
2. Count each comparison.
3. Then look for SQL.

```text
C, GTK, Web
```

**What happens.** GTK takes two comparisons. Deciding SQL is absent takes three. With a longer list this simple search may have to visit every entry.

**A second example.** Look for a title in a list of five different courses. Put the title last. How many entries must a left-to-right search read?

**What changes.** Five. Moving it to the first position reduces the same search to one comparison.

In the full library, continue with [Linear search and counting work](../../02-programming/learning-algorithms/01-linear-search-and-cost.md).

## Move a reader through three lessons

**Code Game**

A navigation program remembers a position and changes that position after an input. Drawing the positions in a row makes it easier to decide what should happen at either end.

1. Draw the three boxes below.
2. Start on C and follow Right, Right, Left.
3. Try one more Left and decide what a further Left should do at the first box.

```text
[ C ]  [ GTK ]  [ Web ]
```

**What happens.** You end the first three moves on GTK. One more Left goes to C. A rule such as staying on C at the left edge keeps the selection inside the list.

**A second example.** Write a rule for pressing Right when the final lesson is already selected. Test it twice on paper.

**What changes.** A rule that keeps the final lesson selected gives the same valid position after both presses.

In the full library, continue with [Make a decision with if](../../03-native-code/programming-across-languages/03-decide-with-an-if.md).

[Open the browser edition](../../../courses/projects/compare-small-programs.html) · [Choose another written tutorial](index.md)
