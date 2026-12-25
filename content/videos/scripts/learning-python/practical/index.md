<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-python/practical/index.md

PURPOSE:
Find the Python practical lessons, source examples and recording screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Python step by step

A Python interpreter can run the statements in a text file from top to bottom. You’ll begin with a single line, then use indentation to group instructions into decisions, loops, functions and a class.

You’ll collect a count from the keyboard, check whether the text represents an integer and decide what to do with that number. Keep an eye on which lines begin in the same column.

[Start the first lesson](001/lesson.md) · [Continue at lesson 13](013/lesson.md) · [Compare reports from lesson 29](029/lesson.md) · [Review a saved report from lesson 45](045/lesson.md) · [Check brackets from lesson 61](061/lesson.md) · [Build a calculator from lesson 77](077/lesson.md) · [Read infix expressions from lesson 93](093/lesson.md) · [Build expression trees from lesson 109](109/lesson.md) · [Evaluate trees from lesson 125](125/lesson.md) · [Search reports from lesson 141](141/lesson.md) · [Course contents](../../../../lessons/02-programming/learning-python/index.md) · [Compare four languages](../../learning-d/practical/compare.md)

## Before you type the first program

1. [Meet Python](../../../../start/language-introductions/python.md). Find out how the language is used and what runs your program.
2. [Install and check the tools](../../../../lessons/02-programming/learning-python/foundations/01-set-up-python.md). Choose Windows or Ubuntu and follow that route throughout the lesson.
3. [Read the parts of a program](../../../../lessons/02-programming/learning-python/foundations/02-how-python-programs-work.md). Locate the line that produces output.
4. Open the terminal. On Windows, search for PowerShell and open a normal window. On Ubuntu, open Terminal. Keep the editor in a separate window.

![Windows Search showing the PowerShell choices](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

### Windows with PowerShell

Run the version command first. Look for Python 3.14 in the result. If a command is missing, return to setup before creating a file.

```powershell
py -3.14 --version
```

Choose a new practice folder. Run the creation line once. On your next visit use only the last line.

```powershell
New-Item -ItemType Directory -Path "$HOME\btb-python"
Set-Location -LiteralPath "$HOME\btb-python"
```

### Ubuntu with Bash

Check for Python 3 and choose a folder under your home directory. If it already contains your work, keep those files and use a new name for this practice run.

```bash
python3 --version
mkdir -p "$HOME/btb-python"
cd "$HOME/btb-python"
```

**If the tool is missing.** If you see >>>, you are inside an interactive Python session. Enter exit() there and run the file command at the shell prompt. If the launcher itself is missing, revisit the setup guide.

## Compare your first run

Open [the first lesson](001/lesson.md) and save [the complete example](001/lesson01.py) as `lesson01.py` in the folder you just opened. Use the commands in the lesson. The pictures below show what to look for in each terminal. The shortened path uses ~ for your home folder. Your prompt may show the full path. Type only the text after the prompt.

![PowerShell mock-up showing the first Python run](powershell.svg)

![Ubuntu Bash mock-up showing the first Python run](bash.svg)

If the file cannot be found, list the folder with `Get-ChildItem` in PowerShell or `ls` in Bash. Check the extension and capital letters. Choose a different folder for each language so that examples with similar names stay separate.

## Lessons and recording scripts

**Part 1.** Work through 12 examples, from printing a line to checking each row of a report. Each lesson includes a change to try and a way to check your prediction. The scripts link directly to both illustrations for that example.

### From a saved file to an average

| Lesson | Recording |
| --- | --- |
| [001 · Save and run a first Python file](001/lesson.md) | [Script 001](001/script.md) |
| [002 · Give an integer a name](002/lesson.md) | [Script 002](002/script.md) |
| [003 · Record an additional check](003/lesson.md) | [Script 003](003/script.md) |
| [004 · Choose between two division operators](004/lesson.md) | [Script 004](004/script.md) |

### Check input and repeat a task

| Lesson | Recording |
| --- | --- |
| [005 · Compare counts at the boundary](005/lesson.md) | [Script 005](005/script.md) |
| [006 · Convert and validate keyboard input](006/lesson.md) | [Script 006](006/script.md) |
| [007 · Stop a loop when the count reaches zero](007/lesson.md) | [Script 007](007/script.md) |
| [008 · Choose the endpoints of a range](008/lesson.md) | [Script 008](008/script.md) |

### Organise the report

| Lesson | Recording |
| --- | --- |
| [009 · Accumulate times from a list](009/lesson.md) | [Script 009](009/script.md) |
| [010 · Return an answer from a function](010/lesson.md) | [Script 010](010/script.md) |
| [011 · Keep two counts on one object](011/lesson.md) | [Script 011](011/script.md) |
| [012 · Skip an invalid row and keep reading](012/lesson.md) | [Script 012](012/script.md) |

## Check your understanding

Cover the output for lesson 12. Can you predict which line Python reaches when the first count is too high?

**Check your answer.** The warning appears first. Continue takes execution to the next row and the final print still runs for that valid row. Recheck the indentation if your prediction differs.

[Python 3.12 to 3.14 keyword index](../../../../lessons/02-programming/learning-python/foundations/python-keywords.md) · [Follow one count into a processor](../../learning-d/practical/compare.md) in step 4 of the comparison guide. You can trace the instructions on paper before setting up the assembly tools.

## Part 2 · Build a report checker

If you can explain why the first row of [lesson 12](012/lesson.md) has zero left, [continue with lesson 13](013/lesson.md). Keep one folder for Python and a different folder for each other language. Lessons 25 and 26 use the same saved file.

### Check, store and search results

| Lesson | Recording |
| --- | --- |
| [013 · Check the counts before returning a number](013/lesson.md) | [Script 013](013/script.md) |
| [014 · Append a result to a list](014/lesson.md) | [Script 014](014/script.md) |
| [015 · Copy the list before changing a result](015/lesson.md) | [Script 015](015/script.md) |
| [016 · Count from one with enumerate](016/lesson.md) | [Script 016](016/script.md) |

### Identify, count and order rows

| Lesson | Recording |
| --- | --- |
| [017 · Use a set to flag duplicate names](017/lesson.md) | [Script 017](017/script.md) |
| [018 · Count each label with a dictionary](018/lesson.md) | [Script 018](018/script.md) |
| [019 · Sort a report with a key function](019/lesson.md) | [Script 019](019/script.md) |
| [020 · Split a line and unpack its fields](020/lesson.md) | [Script 020](020/script.md) |

### Validate fields and read a file

| Lesson | Recording |
| --- | --- |
| [021 · Accept only the digits in the file format](021/lesson.md) | [Script 021](021/script.md) |
| [022 · Decide when subtraction is safe](022/lesson.md) | [Script 022](022/script.md) |
| [023 · Number lines while the file is open](023/lesson.md) | [Script 023](023/script.md) |
| [024 · Distinguish a blank line from a bad label](024/lesson.md) | [Script 024](024/script.md) |

### Save, compare and test a report

| Lesson | Recording |
| --- | --- |
| [025 · Save a new snapshot with mode x](025/lesson.md) | [Script 025](025/script.md) |
| [026 · Compare lines from a Path](026/lesson.md) | [Script 026](026/script.md) |
| [027 · Make a failed check identify its input](027/lesson.md) | [Script 027](027/script.md) |
| [028 · Build a report checker with a reusable function](028/lesson.md) | [Script 028](028/script.md) |

### Review your result

Run lesson 28 with its original six lines. You should see three accepted rows and three issues. Explain why the second Save can be accepted even though the name appeared earlier. [Compare the three programs](../../learning-cpp/practical/compare-reports.md) to check each decision.

## Part 3 · Compare two versions of a report

Use the name of a check to follow it from one file to the next. When two reports have the same number of rows, can you tell which names came and went? Start with one row in [lesson 29](029/lesson.md). Keep the helper from [lesson 43](043/lesson.md) for the final comparison.

### Keep two versions of a row

| Lesson | Recording |
| --- | --- |
| [029 · Give each field a name](029/lesson.md) | [Script 029](029/script.md) |
| [030 · Calculate what remains](030/lesson.md) | [Script 030](030/script.md) |
| [031 · Reject an impossible count](031/lesson.md) | [Script 031](031/script.md) |
| [032 · Keep the previous version](032/lesson.md) | [Script 032](032/script.md) |

### Match names and measure change

| Lesson | Recording |
| --- | --- |
| [033 · Tell zero from a missing name](033/lesson.md) | [Script 033](033/script.md) |
| [034 · Keep the first accepted value](034/lesson.md) | [Script 034](034/script.md) |
| [035 · Read the sign of a change](035/lesson.md) | [Script 035](035/script.md) |
| [036 · Match rows after they move](036/lesson.md) | [Script 036](036/script.md) |

### Choose and test a comparison rule

| Lesson | Recording |
| --- | --- |
| [037 · Find added and missing rows](037/lesson.md) | [Script 037](037/script.md) |
| [038 · Check the plan before comparing](038/lesson.md) | [Script 038](038/script.md) |
| [039 · Choose one label for each pair](039/lesson.md) | [Script 039](039/script.md) |
| [040 · Catch a change in rule order](040/lesson.md) | [Script 040](040/script.md) |

### Read and compare complete files

| Lesson | Recording |
| --- | --- |
| [041 · Turn a line into a checked row](041/lesson.md) | [Script 041](041/script.md) |
| [042 · Refuse an incomplete report](042/lesson.md) | [Script 042](042/script.md) |
| [043 · Share the comparison rule](043/lesson.md) | [Script 043](043/script.md) |
| [044 · Compare two complete reports](044/lesson.md) | [Script 044](044/script.md) |

[Check your comparison](../../learning-cpp/practical/compare-snapshots.md). Follow the names across the two files. Explain how the label for Write can change while the total stays at three.

## Part 4 · Review a saved report at the terminal

Which rows changed? Which stayed the same? Use the report from lesson 44 to answer both questions without editing the file. Start by passing two words to a program in [lesson 45](045/lesson.md). You’ll need the helper from [lesson 59](059/lesson.md) for the final exercise.

### Pass arguments at the terminal

| Lesson | Recording |
| --- | --- |
| [045 · Pass words to a program](045/lesson.md) | [Script 045](045/script.md) |
| [046 · Keep a filename together](046/lesson.md) | [Script 046](046/script.md) |
| [047 · Check the requested view](047/lesson.md) | [Script 047](047/script.md) |
| [048 · Ask for help and read the exit status](048/lesson.md) | [Script 048](048/script.md) |

### Choose which rows to show

| Lesson | Recording |
| --- | --- |
| [049 · Give each view a named value](049/lesson.md) | [Script 049](049/script.md) |
| [050 · Find the last space in a row](050/lesson.md) | [Script 050](050/script.md) |
| [051 · Decide whether one row belongs](051/lesson.md) | [Script 051](051/script.md) |
| [052 · Filter without losing the original](052/lesson.md) | [Script 052](052/script.md) |

### Sort, count and test the output

| Lesson | Recording |
| --- | --- |
| [053 · Sort by status and then by name](053/lesson.md) | [Script 053](053/script.md) |
| [054 · Count shown rows and changes separately](054/lesson.md) | [Script 054](054/script.md) |
| [055 · Join names without a trailing comma](055/lesson.md) | [Script 055](055/script.md) |
| [056 · Test the exact output text](056/lesson.md) | [Script 056](056/script.md) |

### Read and check a saved report

| Lesson | Recording |
| --- | --- |
| [057 · Keep the summary out of the row count](057/lesson.md) | [Script 057](057/script.md) |
| [058 · Check the saved total](058/lesson.md) | [Script 058](058/script.md) |
| [059 · Validate a complete report before display](059/lesson.md) | [Script 059](059/script.md) |
| [060 · Review a saved report from the terminal](060/lesson.md) | [Script 060](060/script.md) |

[Compare the three programs](../../learning-cpp/practical/review-reports.md). Follow one row through both views, check the totals and see what happens if a name appears twice.

## Part 5 · Check brackets with stacks and queues

Why can an expression have the right number of brackets in the wrong order? Start by [numbering the characters in lesson 61](061/lesson.md). Keep the shared checker from [lesson 69](069/lesson.md) beside the later examples. In lesson 76 you’ll check a file and use line and column numbers to fix it.

### Trace brackets and count nesting

| Lesson | Recording |
| --- | --- |
| [061 · Locate brackets in an expression](061/lesson.md) | [Script 061](061/script.md) |
| [062 · Catch an early closing parenthesis](062/lesson.md) | [Script 062](062/script.md) |
| [063 · Measure the deepest level](063/lesson.md) | [Script 063](063/script.md) |
| [064 · Find what a counter misses](064/lesson.md) | [Script 064](064/script.md) |

### Use a stack to match pairs

| Lesson | Recording |
| --- | --- |
| [065 · Read and remove the top of a stack](065/lesson.md) | [Script 065](065/script.md) |
| [066 · Predict which bracket must close next](066/lesson.md) | [Script 066](066/script.md) |
| [067 · Check pairs in the right order](067/lesson.md) | [Script 067](067/script.md) |
| [068 · Keep the column with the symbol](068/lesson.md) | [Script 068](068/script.md) |

### Locate and test a fault

| Lesson | Recording |
| --- | --- |
| [069 · Report the first bracket error](069/lesson.md) | [Script 069](069/script.md) |
| [070 · Test the checker against six cases](070/lesson.md) | [Script 070](070/script.md) |
| [071 · Point to a fault with a caret](071/lesson.md) | [Script 071](071/script.md) |
| [072 · Start each line with an empty stack](072/lesson.md) | [Script 072](072/script.md) |

### Keep diagnostics in file order

| Lesson | Recording |
| --- | --- |
| [073 · Compare a stack with a queue](073/lesson.md) | [Script 073](073/script.md) |
| [074 · Queue only the lines that need attention](074/lesson.md) | [Script 074](074/script.md) |
| [075 · Show the next two diagnostics](075/lesson.md) | [Script 075](075/script.md) |
| [076 · Check an expression file](076/lesson.md) | [Script 076](076/script.md) |

[Compare the three checkers](../../learning-cpp/practical/bracket-checker.md). Trace a stack by hand and fix one line at a time.

## Part 6 · Build a postfix calculator

How does a calculator know which numbers to subtract first? [Read the expression in lesson 77](077/lesson.md). Keep the evaluator from [lesson 86](086/lesson.md) beside the later programs. In lesson 92 you’ll run a file of calculations, locate mistakes and check your corrections.

### Read a postfix expression

| Lesson | Recording |
| --- | --- |
| [077 · Read a postfix expression](077/lesson.md) | [Script 077](077/script.md) |
| [078 · Distinguish numbers from operators](078/lesson.md) | [Script 078](078/script.md) |
| [079 · Build a number from its digits](079/lesson.md) | [Script 079](079/script.md) |
| [080 · Subtract in the right order](080/lesson.md) | [Script 080](080/script.md) |

### Check the stack before calculating

| Lesson | Recording |
| --- | --- |
| [081 · Reuse an intermediate result](081/lesson.md) | [Script 081](081/script.md) |
| [082 · Check for two operands](082/lesson.md) | [Script 082](082/script.md) |
| [083 · Require exactly one answer](083/lesson.md) | [Script 083](083/script.md) |
| [084 · Divide a negative result](084/lesson.md) | [Script 084](084/script.md) |

### Build a reusable evaluator

| Lesson | Recording |
| --- | --- |
| [085 · Keep intermediate values in range](085/lesson.md) | [Script 085](085/script.md) |
| [086 · Evaluate a complete expression](086/lesson.md) | [Script 086](086/script.md) |
| [087 · Find where a calculation failed](087/lesson.md) | [Script 087](087/script.md) |
| [088 · Check the answer and the error](088/lesson.md) | [Script 088](088/script.md) |

### Test the calculator and read a file

| Lesson | Recording |
| --- | --- |
| [089 · Point to the failing token](089/lesson.md) | [Script 089](089/script.md) |
| [090 · Test a rule with several inputs](090/lesson.md) | [Script 090](090/script.md) |
| [091 · Keep separate calculations independent](091/lesson.md) | [Script 091](091/script.md) |
| [092 · Calculate one line at a time](092/lesson.md) | [Script 092](092/script.md) |

[Compare the three calculators](../../learning-cpp/practical/postfix-calculator.md). Follow a calculation by hand and check the results in a file.

## Part 7 · Read expressions in their usual order

How does a calculator decide which operation comes first? [Compare two expressions in lesson 93](093/lesson.md). In [lesson 101](101/lesson.md) you’ll build a converter. Then you’ll connect it to the calculator from [lesson 86](086/lesson.md) and use it to find mistakes in a file.

### Choose which operation comes first

| Lesson | Recording |
| --- | --- |
| [093 · Why multiplication comes first](093/lesson.md) | [Script 093](093/script.md) |
| [094 · Read a number with several digits](094/lesson.md) | [Script 094](094/script.md) |
| [095 · Compare two operators](095/lesson.md) | [Script 095](095/script.md) |
| [096 · Break a tie from left to right](096/lesson.md) | [Script 096](096/script.md) |

### Follow the operator stack

| Lesson | Recording |
| --- | --- |
| [097 · Move waiting operators into the output](097/lesson.md) | [Script 097](097/script.md) |
| [098 · Use parentheses to mark a group](098/lesson.md) | [Script 098](098/script.md) |
| [099 · Spot two operators in a row](099/lesson.md) | [Script 099](099/script.md) |
| [100 · Find the unmatched parenthesis](100/lesson.md) | [Script 100](100/script.md) |

### Connect the converter to the calculator

| Lesson | Recording |
| --- | --- |
| [101 · Convert an infix expression to postfix](101/lesson.md) | [Script 101](101/script.md) |
| [102 · Separate a missing sign from a long number](102/lesson.md) | [Script 102](102/script.md) |
| [103 · Calculate the converted expression](103/lesson.md) | [Script 103](103/script.md) |
| [104 · Change the order of division](104/lesson.md) | [Script 104](104/script.md) |

### Report and check the results

| Lesson | Recording |
| --- | --- |
| [105 · Point to the operator that failed](105/lesson.md) | [Script 105](105/script.md) |
| [106 · Test the conversion before the arithmetic](106/lesson.md) | [Script 106](106/script.md) |
| [107 · Check an intermediate result](107/lesson.md) | [Script 107](107/script.md) |
| [108 · Read and correct a file of calculations](108/lesson.md) | [Script 108](108/script.md) |

[Compare the three converters](../../learning-cpp/practical/infix-expressions.md). Trace one expression by hand and match an error to the original column.

## Part 8 · Build expression trees

How does the computer remember which numbers belong to each operation? [Draw one number in lesson 109](109/lesson.md), then connect two branches. In [lesson 113](113/lesson.md) you’ll build the tree from the output of the earlier converter. Finally, use the tree to show exactly how each expression in a file is grouped.

### Represent one operation

| Lesson | Recording |
| --- | --- |
| [109 · Give a number a place in a tree](109/lesson.md) | [Script 109](109/script.md) |
| [110 · Link an operation to its operands](110/lesson.md) | [Script 110](110/script.md) |
| [111 · Take the right operand first](111/lesson.md) | [Script 111](111/script.md) |
| [112 · Count unfinished trees](112/lesson.md) | [Script 112](112/script.md) |

### Build and measure a tree

| Lesson | Recording |
| --- | --- |
| [113 · Build a tree from postfix tokens](113/lesson.md) | [Script 113](113/script.md) |
| [114 · Count the leaves recursively](114/lesson.md) | [Script 114](114/script.md) |
| [115 · Measure the height of a tree](115/lesson.md) | [Script 115](115/script.md) |
| [116 · Read the root first](116/lesson.md) | [Script 116](116/script.md) |

### Read the same tree in four orders

| Lesson | Recording |
| --- | --- |
| [117 · Show every group with parentheses](117/lesson.md) | [Script 117](117/script.md) |
| [118 · Visit both children before the operator](118/lesson.md) | [Script 118](118/script.md) |
| [119 · Read a tree one level at a time](119/lesson.md) | [Script 119](119/script.md) |
| [120 · Replace recursive calls with a stack](120/lesson.md) | [Script 120](120/script.md) |

### Explain and check expressions in a file

| Lesson | Recording |
| --- | --- |
| [121 · Find the root in the original expression](121/lesson.md) | [Script 121](121/script.md) |
| [122 · Check invalid expressions with a test table](122/lesson.md) | [Script 122](122/script.md) |
| [123 · Put a limit on the size of a tree](123/lesson.md) | [Script 123](123/script.md) |
| [124 · Show the grouping in a file of expressions](124/lesson.md) | [Script 124](124/script.md) |

[Compare expression trees in three languages](../../learning-cpp/practical/expression-trees.md). Follow one calculation through four different ways of reading a tree.

## Part 9 · Calculate the value of an expression tree

The last project showed how the numbers fit together. What answer does the tree give? [Read one number in lesson 125](125/lesson.md), then follow the result up a branch. In [lesson 140](140/lesson.md), check a file of expressions and find the exact sign that caused each calculation to fail.

### From a leaf to a complete calculation

| Lesson | Recording |
| --- | --- |
| [125 · Read a number from a leaf](125/lesson.md) | [Script 125](125/script.md) |
| [126 · Subtract the right value from the left](126/lesson.md) | [Script 126](126/script.md) |
| [127 · Use the answer from a branch](127/lesson.md) | [Script 127](127/script.md) |
| [128 · Evaluate a tree with a recursive function](128/lesson.md) | [Script 128](128/script.md) |

### Integer division and error checks

| Lesson | Recording |
| --- | --- |
| [129 · Divide a negative integer](129/lesson.md) | [Script 129](129/script.md) |
| [130 · Return a value or an error](130/lesson.md) | [Script 130](130/script.md) |
| [131 · Check the divisor before dividing](131/lesson.md) | [Script 131](131/script.md) |
| [132 · Check each intermediate result](132/lesson.md) | [Script 132](132/script.md) |

### Trace each result to its operator

| Lesson | Recording |
| --- | --- |
| [133 · Calculate a complete expression tree](133/lesson.md) | [Script 133](133/script.md) |
| [134 · Keep the first error in a branch](134/lesson.md) | [Script 134](134/script.md) |
| [135 · Point to the sign that caused the error](135/lesson.md) | [Script 135](135/script.md) |
| [136 · Calculate the nodes in list order](136/lesson.md) | [Script 136](136/script.md) |

### Check the answers and report them

| Lesson | Recording |
| --- | --- |
| [137 · Compare two ways to calculate an answer](137/lesson.md) | [Script 137](137/script.md) |
| [138 · Test values and errors together](138/lesson.md) | [Script 138](138/script.md) |
| [139 · Write a report for one expression](139/lesson.md) | [Script 139](139/script.md) |
| [140 · Check a file and keep the valid answers](140/lesson.md) | [Script 140](140/script.md) |

[Compare the three calculators](../../learning-cpp/practical/tree-evaluation.md). Trace the integer quotient, look up an error column and check both ends of the working range.

## Part 10 · Search a report by word

Which calculation failed because of a division by zero? [Find a word in lesson 141](141/lesson.md), then make an index of the lines where each word appears. In [lesson 156](156/lesson.md), search the saved report from lesson 140 at the command line.

### Read a line and recognise words

| Lesson | Recording |
| --- | --- |
| [141 · Find the first matching characters](141/lesson.md) | [Script 141](141/script.md) |
| [142 · Compare text without changing the original](142/lesson.md) | [Script 142](142/script.md) |
| [143 · Split a report line into words](143/lesson.md) | [Script 143](143/script.md) |
| [144 · Count occurrences and matching lines](144/lesson.md) | [Script 144](144/script.md) |

### Build a word index

| Lesson | Recording |
| --- | --- |
| [145 · Count words with a map](145/lesson.md) | [Script 145](145/script.md) |
| [146 · Keep each line number once](146/lesson.md) | [Script 146](146/script.md) |
| [147 · Group line numbers by word](147/lesson.md) | [Script 147](147/script.md) |
| [148 · Look up a word without changing the index](148/lesson.md) | [Script 148](148/script.md) |

### Combine two searches

| Lesson | Recording |
| --- | --- |
| [149 · Find lines shared by two lists](149/lesson.md) | [Script 149](149/script.md) |
| [150 · Find lines containing either word](150/lesson.md) | [Script 150](150/script.md) |
| [151 · Exclude lines containing a second word](151/lesson.md) | [Script 151](151/script.md) |
| [152 · Choose a search rule](152/lesson.md) | [Script 152](152/script.md) |

### Check a search and display the results

| Lesson | Recording |
| --- | --- |
| [153 · Show the matching text in context](153/lesson.md) | [Script 153](153/script.md) |
| [154 · Test the index with known answers](154/lesson.md) | [Script 154](154/script.md) |
| [155 · Check the words in a search request](155/lesson.md) | [Script 155](155/script.md) |
| [156 · Search a saved report from the terminal](156/lesson.md) | [Script 156](156/script.md) |

[Compare the three search programs](../../learning-cpp/practical/search-reports.md). Find lines that contain both words, either word or the first word alone.

## Find words and phrases by position

The report search tells you which line to read. How would you highlight the exact word or the first character of a phrase?

| Lesson | Video | Example |
| --- | --- | --- |
| [157 · Find the first column of each word](157/lesson.md) | [Script 157](157/script.md) | [lesson157.py](157/lesson157.py) |
| [158 · Keep the start and end of a match](158/lesson.md) | [Script 158](158/script.md) | [lesson158.py](158/lesson158.py) |
| [159 · List every whole-word match](159/lesson.md) | [Script 159](159/script.md) | [lesson159.py](159/lesson159.py) |
| [160 · Find two words next to each other](160/lesson.md) | [Script 160](160/script.md) | [lesson160.py](160/lesson160.py) |

[Compare the same search in five languages](../../learning-c/practical/index.md).

## Recording at the workstation

Use the editor mock-up for @image1. Keep the result covered while the question is being asked. Switch @image1 to the diagram for the calculation, then show the terminal. Use @image2 for Sammy, @image3 for Islam, @image4 for Adam and @image5 for Sara. The times allow for typing, pointing and a pause for the viewer to try the change.

## Continue practising

[Return to the Python course](../../../../lessons/02-programming/learning-python/index.md) · [C demonstrations](../../learning-c/outline/index.md)

[D](../../learning-d/practical/index.md) · [C++](../../learning-cpp/practical/index.md) · [Java](../../learning-java/practical/index.md) · [Python](index.md)

## Find and mark whole words

Keep the previous word across loop iterations and join pieces of a line without adding spaces.

1. [161 · Count overlapping pairs](161/lesson.md) · [Video script](161/script.md)
2. [162 · Highlight an exact match in the original line](162/lesson.md) · [Video script](162/script.md)

[All practical courses](../../../../lessons/practical-courses/index.md)

## Number matching lines in Python

[Lesson 163](163/lesson.md) · [Recording script](163/script.md) · [lesson163.py](163/lesson163.py)

## Add one following line to a Python report

[Lesson 164](164/lesson.md) · [Recording script](164/script.md) · [lesson164.py](164/lesson164.py)

## Keep the previous Python line with its number

[Lesson 165](165/lesson.md) · [Recording script](165/script.md) · [lesson165.py](165/lesson165.py)
