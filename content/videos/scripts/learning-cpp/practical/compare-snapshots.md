<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-cpp/practical/compare-snapshots.md

PURPOSE:
  Compare the same pairs of progress reports in C++, Java and Python.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What changed between two reports?

Both files have three rows. One name disappeared, another appeared and a third has a different count. Which check stayed the same?

[Compare lessons 13–28](compare-reports.md) · [C++ course](index.md) · [Java course](../../learning-java/practical/index.md) · [Python course](../../learning-python/practical/index.md)

## Choose an exercise

Use one column to follow a course. To compare two languages, work across a row. The links open the lessons, each with a recording script, source files and a worked illustration.

| What to practise | C++ | Java | Python |
| --- | --- | --- | --- |
| Give each field a name | [29 · struct](029/lesson.md) | [29 · record](../../learning-java/practical/029/lesson.md) | [29 · data class](../../learning-python/practical/029/lesson.md) |
| Calculate what remains | [30 · const member](030/lesson.md) | [30 · record method](../../learning-java/practical/030/lesson.md) | [30 · self](../../learning-python/practical/030/lesson.md) |
| Reject an impossible count | [31 · constructor](031/lesson.md) | [31 · compact constructor](../../learning-java/practical/031/lesson.md) | [31 · post-init](../../learning-python/practical/031/lesson.md) |
| Keep the previous version | [32 · value copy](032/lesson.md) | [32 · new instance](../../learning-java/practical/032/lesson.md) | [32 · replace](../../learning-python/practical/032/lesson.md) |
| Tell zero from a missing name | [33 · find](033/lesson.md) | [33 · containsKey](../../learning-java/practical/033/lesson.md) | [33 · in](../../learning-python/practical/033/lesson.md) |
| Keep the first accepted value | [34 · insert](034/lesson.md) | [34 · putIfAbsent](../../learning-java/practical/034/lesson.md) | [34 · test before storing](../../learning-python/practical/034/lesson.md) |
| Read the sign of a change | [35 · signed int](035/lesson.md) | [35 · static method](../../learning-java/practical/035/lesson.md) | [35 · return](../../learning-python/practical/035/lesson.md) |
| Match rows after they move | [36 · iterator](036/lesson.md) | [36 · entrySet](../../learning-java/practical/036/lesson.md) | [36 · key lookup](../../learning-python/practical/036/lesson.md) |
| Find added and missing rows | [37 · set](037/lesson.md) | [37 · TreeSet](../../learning-java/practical/037/lesson.md) | [37 · set union](../../learning-python/practical/037/lesson.md) |
| Check the plan before comparing | [38 · members](038/lesson.md) | [38 · components](../../learning-java/practical/038/lesson.md) | [38 · fields](../../learning-python/practical/038/lesson.md) |
| Choose one label for each pair | [39 · string result](039/lesson.md) | [39 · String result](../../learning-java/practical/039/lesson.md) | [39 · early return](../../learning-python/practical/039/lesson.md) |
| Catch a change in rule order | [40 · vector](040/lesson.md) | [40 · array](../../learning-java/practical/040/lesson.md) | [40 · enumerate](../../learning-python/practical/040/lesson.md) |
| Turn a line into a checked row | [41 · string stream](041/lesson.md) | [41 · split](../../learning-java/practical/041/lesson.md) | [41 · unpacking](../../learning-python/practical/041/lesson.md) |
| Refuse an incomplete report | [42 · ifstream](042/lesson.md) | [42 · buffered reader](../../learning-java/practical/042/lesson.md) | [42 · with block](../../learning-python/practical/042/lesson.md) |
| Share the comparison rule | [43 · header](043/lesson.md) | [43 · helper class](../../learning-java/practical/043/lesson.md) | [43 · module](../../learning-python/practical/043/lesson.md) |
| Compare two complete reports | [44 · two maps](044/lesson.md) | [44 · two maps](../../learning-java/practical/044/lesson.md) | [44 · two dictionaries](../../learning-python/practical/044/lesson.md) |

## Work through the last example on paper

1. Download [before.txt](044/before.txt) and [after.txt](044/after.txt), or open each file in a separate editor tab.
2. Each line has a name, a plan and a completed count. In `Write|4|3` the last number means three checks are complete.
3. Find Write in both files. In the second file it has moved up one line. Compare the names before looking at the figures.
4. List every name once. Mark a blank where a name is absent. A blank in this table represents a missing row. A zero would be a value in a row that exists.
5. Count the rows whose labels describe a change. Predict the final line before looking below.

![Three rows per file give four distinct names. Each pair shows the plan followed by the number done.](044/trace.svg)

| Name | Before (plan, done) | After (plan, done) | Decision |
| --- | --- | --- | --- |
| Check | | 4, 2 | Added. Only the later file contains Check. |
| Read | 4, 4 | 4, 4 | Unchanged. Both counts agree. |
| Save | 4, 2 | | Removed. Save occurs only in the earlier file. |
| Write | 4, 3 | 4, 4 | Advanced. The plan stayed at four and one more check finished. |

The last line should read `Changes 3`. Read appears in the output, but it adds nothing to that count.

## Follow the decision in pseudocode

```text
Read the first report. Stop on the first error.
Read the second report. Stop on the first error.
Start the change count at zero.
For each distinct name in either file, in order
    If the first file has no such name, label it added.
    Otherwise, if the second has no such name, label it removed.
    Otherwise, if the plans differ, label it replanned.
    Otherwise, compare the completed counts.
        Higher means advanced. Lower means reduced. Equal means unchanged.
    Display the name and label.
    Add one to the count unless the label is unchanged.
Display the change count.
```

Each program checks small local text files. Use the sample spelling and case. The reader treats spaces in names as significant. A bar separates fields and cannot be part of a name. Counts use one to three digits from 0 to 9. For the same ordering in all three programs, practise with plain ASCII names. Use UTF-8 without a byte order mark, with a line feed or a Windows line ending.

## Run the same comparison three ways

Use a separate practice folder for each language. The commands in lesson 44 assume that the program, its helper from lesson 43 and the two text files are together in that folder. The helpers below can be downloaded directly.

| Language | Save these two source files together | How the rule is shared |
| --- | --- | --- |
| C++17 | [changes.hpp](043/changes.hpp) and [lesson44.cpp](044/lesson44.cpp) | The program includes the header. Compile the main source file. |
| Java 21 | [Changes.java](../../learning-java/practical/043/Changes.java) and [Lesson44.java](../../learning-java/practical/044/Lesson44.java) | Compile both classes together. Start Lesson44. |
| Python 3.14 | [changes.py](../../learning-python/practical/043/changes.py) and [lesson44.py](../../learning-python/practical/044/lesson44.py) | The program imports the helper. Run lesson44.py. |

## Check more than the total

Start each trial with the original two files. Use copies for your changes.

| Change in the newer file | What should you see? | What does it check? |
| --- | --- | --- |
| Move the last line to the top. | The same labels and three changes. | The program matches by name. |
| Change the first line to `Write\|4\|2`. | Write reduced. Still three changes. | Direction matters even when the total is unchanged. |
| Change the first line to `Write\|6\|4`. | Write replanned. Still three changes. | A different plan takes priority. |
| Replace the contents with a copy of the earlier file. | Three unchanged labels and zero changes. | Every earlier name is present with both counts intact. |
| Make the last name Write instead of Read. | A duplicate on line 3. No summary. | Both reports must pass validation before comparison. |

If the last trial reports a removal, revisit lesson 42. Skipping the bad row changes the question. We need to know that both files were read successfully before deciding which names disappeared.
