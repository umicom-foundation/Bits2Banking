<!-- The six added comparison lessons extend this earlier catalogue entry. | Learning Pine Script | `learning-packs/learning-pinescript.json` | 10 | -->
# Use Bits2Banking courses in Umicom Studio IDE

![Umicom](../content/assets/branding/umicom-wordmark.svg)

[![Umicom icon](../content/assets/branding/umicom-icon.svg)](../content/assets/branding/umicom.ico)

A course is an ordered set of lessons. Each lesson has a web page and a Markdown manuscript. Markdown is plain text with simple marks for headings, lists and code. Both versions contain the same lesson so they can support a browser, an editor and later publishing tools.

An offline manifest is a small JSON document that names the course files and records a SHA-256 checksum for each one. A checksum is a fingerprint of the bytes. The Framework checks it before presenting a resource. A manifest does not grant permission to run examples, install software or send documents to a model.

## Before you start

Keep the complete Bits2Banking checkout in a folder you can choose and find again, for example C:\umicom\Umicom-Bits2Banking. Keep its content and learning-packs folders together. The paths in these manifests are relative to that checkout, not to an individual course folder.

You need a Studio build that exposes the learning catalogue's manifest-path field. An older build may only offer the default learning-pack.json name. Updating the source alone does not update an already built executable.

## Open a course

1. Open Studio's learning catalogue from its learning command or start page.
2. Enter the absolute Bits2Banking folder as the library folder. On Windows the example is C:\umicom\Umicom-Bits2Banking.
3. Enter the manifest path for your course, for example learning-packs/learning-cmake.json. Use the course list below to find other paths.
4. Load the library. Read any version, missing-file or checksum error before continuing.
5. Select the course in the catalogue and open a lesson. Start with the course guide, then follow the lesson numbers.
6. Remember the library if you want a local shortcut. The remembered choice keeps both the root folder and the selected manifest path. It does not copy the lesson files.
7. To resume, reopen the remembered library and select its course before opening a resource.

The native reader presents verified text and declared resources. It is not a full web browser and does not run page scripts. Open the course index in a browser when you want the web presentation. A link to material outside the selected pack can be refused by the reader; use the corresponding course pack or browser for that reference. The shelf holds at most 32 packs at once. Remove an unused shelf entry before adding another; this does not delete course files.

## Work through a synthetic bank statement

Open these packs in the Bits2Banking desktop reader or in Studio's Learning Catalogue. Each guide links to its web lessons and Markdown manuscripts. Choose a pack first, then use the lesson order in the guide. Where an exercise calls for a compiler, database or browser, run it with the tool named in the lesson.

| Study path | Manifest |
| --- | --- |
| Native statement calculations with Umicom C and C23 | [`native-statement-calculations.json`](native-statement-calculations.json) |
| SQL statement reconciliation | [`sql-statement-reconciliation.json`](sql-statement-reconciliation.json) |
| Accessible statement review with HTML, CSS and JavaScript | [`accessible-statement-review.json`](accessible-statement-review.json) |
| Go statement tools | [`go-statement-tools.json`](go-statement-tools.json) |

The exercises share fictional accounts and transactions. You can start with any path, then compare its result with the result from another tool.

## Larger courses and manuscript companions

<!-- Earlier description retained for review. The Kernel now also has a separate native practice pack.
The larger Framework, LLM and Kernel courses use two manifests each. The original manifest keeps the HTML course and its stable pack identity. A companion manifest holds the Markdown manuscripts with a distinct pack identity. All lesson files and existing resource identifiers are retained.
-->
The Framework, LLM and Kernel courses each have an HTML lesson pack and a companion for the Markdown manuscripts. The Kernel also has a practice pack for its C exercises.

One native pack admits at most 256 resources. HTML and Markdown editions of the same lesson count as two resources. The course list counts lessons, so a course with 152 lessons can exceed the resource limit when both editions are placed in one manifest.

Load learning-packs/umicom-development-manuscripts.json for the Framework manuscripts, learning-packs/llm-from-scratch-manuscripts.json for the LLM manuscripts, or learning-packs/umicom-kernel-from-scratch-manuscripts.json for the Kernel manuscripts. Each companion begins with an index linking its declared Markdown resources. Keep the complete checkout as the library root.

For the two C exercises, load [Kernel native practice](umicom-kernel-from-scratch-practice.html). For the lookup tables, load the [Language syntax reference](language-syntax-reference.html). Each guide names the corresponding manifest.

A link to the other edition may lie outside the selected pack and be refused by the native reader. Select the other manifest explicitly or use the browser presentation. Loading a companion uses another shelf slot; the shelf supports at most 32 packs.

Existing checkpoints remain recorded against their original pack, revision and resource identities. A moved manuscript keeps its resource ID, but this does not migrate its previous checkpoint to the companion pack. Review earlier records separately; no completion is inferred from the move.

After integration, verify the selected course and its companion manifest with the existing learning-pack verify command, substituting its path. Then qualify catalogue load, lesson navigation, Back/Forward and checkpoint history. Manifest restructuring and source checks alone do not establish these runtime results.

## Compiler continuation

[Open the Compiler continuation guide](../content/lessons/05-engineering/building-a-compiler-in-c/continuation.md). The main Compiler row counts the 128 lessons in the whole course. The main offline manifest holds 122 lesson pairs. The continuation adds lessons 73 through 78 in both editions. Open the complete checkout as the library root and enter the continuation manifest separately.

`learning-packs/building-a-compiler-in-c-continuation.json`

Each loaded pack uses one of the 32 shelf places. The combined set exceeds the desktop full-text search budget of 256 documents. For body search, unload the other pack and search one set at a time. Removing a pack from the shelf leaves its files in place.
On a phone or tablet, use the course’s browser presentation. Native offline reading on mobile has not been qualified.

## Verify files from a terminal

After the native umicom command has been built, this command checks every file in one pack without running the lesson examples:

```powershell
Set-Location "C:\umicom\Umicom-Applications"
& ".\build\windows-ucrt64-all-debug\bin\umicom.exe" learning-pack verify "C:\umicom\Umicom-Bits2Banking" "learning-packs/learning-cmake.json" 0.9.0
```

The final argument is the learning-host compatibility version, not a compiler version. These manifests describe host 0.9.0. Use the version supported by the installed reader and do not change this number to suppress a compatibility failure.

## Update a course pack deliberately

A course edit changes its checksum. Review the edited lessons first, then use the Framework-backed authoring command to prepare a new revision at a new filename:

```powershell
& "C:\umicom\Umicom-Applications\build\windows-ucrt64-all-debug\bin\umicom.exe" learning-pack prepare "C:\umicom\Umicom-Bits2Banking" "learning-packs/learning-cmake.json" "learning-packs/learning-cmake-reviewed.json" 0.9.0
```

The destination must not already exist. Keep the old manifest for comparison. Verify the new file, then use the catalogue's replacement review before accepting it. A revision is a reviewed content change, not an excuse to trust an unexpected file. Preparing a manifest reads current files; it is not a snapshot of a folder that another program is changing.

## Troubleshooting

- **File not found:** confirm the library folder contains content and learning-packs. Do not use content/courses as the root for these manifests.
- **Checksum mismatch:** compare the file with the reviewed source. Git is configured to keep HTML and Markdown with LF line endings so an ordinary Windows checkout preserves the manifest bytes. Do not disable verification to hide a content difference.
- **Manifest too large or too many resources:** the Framework bounds one pack to 256 resources and 256 KiB of manifest text. Separate a larger curriculum into several packs.
- **A lesson opens but an example does not run:** reading a resource never executes it. Follow that lesson's build and run steps in a development workspace.
- **A remembered course opens the wrong revision:** reopen its exact root and manifest path, inspect the replacement review and then choose the new course entry.

<!-- Earlier catalogue count retained for review: | LLM from Scratch | `learning-packs/llm-from-scratch.json` | 125 | -->
<!-- Earlier catalogue count retained for review: | Learning Umicom Framework | `learning-packs/umicom-development.json` | 94 | -->

## Course manifest paths



<!-- Earlier Java course rows retained for navigation history.
| Learning Java | `learning-packs/learning-java.json` | 10 |
| Java SE 25 keyword reference | `learning-packs/java-keyword-reference.json` | 7 |
-->

<!-- Previous Java course count retained for review.
| Learning Java | `learning-packs/learning-java.json` | 48 |
-->

<!-- The nine-lesson count preceded the Rust foundations.
| Learning Rust | `learning-packs/learning-rust.json` | 9 |
-->

<!-- Before the outbox foundations and keyword reference, the SQL course had fourteen lessons.
| Learning SQL | `learning-packs/learning-sql.json` | 14 |
-->

<!-- The catalogue had twenty-seven lessons before the migration module.
| Learning SQL | `learning-packs/learning-sql.json` | 27 |
-->

<!-- The starter foundations had four lessons before native ELF practice.
| Umicom C foundations | `learning-packs/umicom-c-language-foundations.json` | 4 |
-->

<!-- The previous catalogue count is retained for review. The pack now includes the Windows object lesson.
| Umicom C foundations | `learning-packs/umicom-c-language-foundations.json` | 6 |
-->

<!-- Previous catalogue counts kept for comparison with declared lesson resources.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 147 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 147 |
-->

<!-- Earlier Calypso lesson count retained before the settlement module.
| Introduction to Calypso API Development | `learning-packs/introduction-to-calypso-api-development.json` | 11 |
-->

| Course or collection | Manifest path | Lessons or exercises |
| --- | --- | --- |
| Core language foundations | `learning-packs/core-language-foundations.json` | 27 |
| Web and data foundations | `learning-packs/web-data-foundations.json` | 11 |
| Systems language foundations | `learning-packs/systems-language-foundations.json` | 12 |
| Functional language foundations | `learning-packs/functional-language-foundations.json` | 14 |
| Shell and text-processing foundations | `learning-packs/shell-text-foundations.json` | 12 |
| Application languages and rules | `learning-packs/application-language-foundations.json` | 16 |
| Arrays, graphics and parallel computing | `learning-packs/numerical-graphics-foundations.json` | 14 |
| From computers to C | `learning-packs/computer-to-c.json` | 70 |
| Memory addresses and pointers in C | `learning-packs/computer-to-c-pointers.json` | 37 |
| Reading and validating records in C | `learning-packs/computer-to-c-records.json` | 48 |
| Editing records in C | `learning-packs/computer-to-c-editing.json` | 40 |
| Adding records in C | `learning-packs/computer-to-c-growing.json` | 48 |
| Finding photographs by caption in C | `learning-packs/computer-to-c-lookup.json` | 34 |
| Finding bookmarked photographs in C | `learning-packs/computer-to-c-bookmarks.json` | 44 |
| Managing named bookmarks in C | `learning-packs/computer-to-c-named-marks.json` | 41 |
| Finding bookmarks by part of a name in C | `learning-packs/computer-to-c-partial-names.json` | 41 |
| Finding two words on one bookmark in C | `learning-packs/computer-to-c-two-words.json` | 9 |
| Finding photographs by date in C | `learning-packs/computer-to-c-photo-dates.json` | 33 |
| Reading the camera clock in C | `learning-packs/computer-to-c-camera-clock.json` | 13 |
| Comparing two cameras in C | `learning-packs/computer-to-c-two-cameras.json` | 9 |
| Saving a print report in C | `learning-packs/computer-to-c-print-report.json` | 9 |
| Matching photo numbers to captions in C | `learning-packs/computer-to-c-match-photos.json` | 25 |
| Checking a print order in C | `learning-packs/computer-to-c-photo-approvals.json` | 9 |
| Testing the caption checker in C | `learning-packs/computer-to-c-caption-tests.json` | 9 |
| Comparing files line by line in C | `learning-packs/computer-to-c-compare-lines.json` | 17 |
| Comparing long lines in C | `learning-packs/computer-to-c-long-lines.json` | 13 |
| Testing a file comparison in C | `learning-packs/computer-to-c-line-tests.json` | 13 |
| Finding an extra line in C | `learning-packs/computer-to-c-align-lines.json` | 9 |
| Your first C program on Windows | `learning-packs/first-workspace.json` | 8 |
| C fundamentals and data structures | `learning-packs/visitor-desk-c.json` | 22 |
| Read and validate three scores in C | `learning-packs/reading-input-c.json` | 18 |
| Store scores in an array of structures | `learning-packs/visitor-rows-c.json` | 9 |
| Read a line of text from a file | `learning-packs/visitor-files-c.json` | 9 |
| Select a branch with switch | `learning-packs/visitor-menu-c.json` | 9 |
| Find a substring in C | `learning-packs/visitor-search-c.json` | 9 |
| Compare complete words in a string | `learning-packs/visitor-words-c.json` | 9 |
| Use an index to read a search result | `learning-packs/visitor-results-c.json` | 9 |
| Display a score in a GTK window | `learning-packs/visitor-window-c.json` | 9 |
| Update a label in a GTK callback | `learning-packs/visitor-refresh-c.json` | 9 |
| Halve a sorted search interval | `learning-packs/visitor-index-c.json` | 9 |
| Find the first value at least as large as a key | `learning-packs/visitor-prefix-c.json` | 9 |
| Print part of an array | `learning-packs/visitor-pages-c.json` | 9 |
| Move through an array with a button | `learning-packs/visitor-controls-c.json` | 9 |
| Count occurrences in an array | `learning-packs/visitor-counts-c.json` | 9 |
| Save a table of scores as text | `learning-packs/visitor-save-c.json` | 9 |
| Set the limits of a GTK control | `learning-packs/visitor-review-c.json` | 9 |
| Find every occurrence of a character | `learning-packs/visitor-choice-c.json` | 9 |
| Change a copy without changing the array | `learning-packs/visitor-amend-c.json` | 9 |
| Select a position in GTK | `learning-packs/visitor-pick-c.json` | 9 |
| Keep the original index when sorting | `learning-packs/visitor-reference-c.json` | 9 |
| Read integers from a stream | `learning-packs/visitor-register-c.json` | 9 |
| Compare arrays element by element | `learning-packs/visitor-compare-c.json` | 9 |
| Pass values and addresses to a function | `learning-packs/visitor-recheck-c.json` | 9 |
| Check an array index before use | `learning-packs/visitor-confirm-c.json` | 9 |
| Copy a stream one byte at a time | `learning-packs/visitor-write-c.json` | 9 |
| Display a mean on request | `learning-packs/visitor-approval-c.json` | 9 |
| Test a mean with known answers | `learning-packs/visitor-tests-c.json` | 9 |
| Inspect command-line arguments | `learning-packs/visitor-command-c.json` | 9 |
| Check a sorted result | `learning-packs/visitor-verify-c.json` | 10 |
| Diagnose a search that skips the last element | `learning-packs/visitor-repair-c.json` | 9 |
| Inspect a running total in GDB | `learning-packs/visitor-debug-c.json` | 9 |
| Compare C strings by content | `learning-packs/visitor-fields-c.json` | 9 |
| Recognise the end of an input line | `learning-packs/visitor-lines-c.json` | 10 |
| Pass a printing function as an argument | `learning-packs/visitor-printer-c.json` | 10 |
| Stop a traversal when a callback reports a match | `learning-packs/visitor-receipts-c.json` | 10 |
| Save one value and reopen the file | `learning-packs/visitor-slip-c.json` | 9 |
| Read back an array of scores | `learning-packs/visitor-book-c.json` | 9 |
| Validate complete lines before storing scores | `learning-packs/visitor-restore-c.json` | 9 |
| Command-line arguments in C | `learning-packs/visitor-snapshot-c.json` | 9 |
| Introduction to C Programming | `learning-packs/visitor-recovery-c.json` | 9 |
| Calculations, loops, arrays and files in C | `learning-packs/visitor-revision-c.json` | 25 |
| RISC-V Assembly in a Linux terminal | `learning-packs/computer-to-c-riscv64.json` | 18 |
| Count classroom supplies in C | `learning-packs/classroom-stock.json` | 5 |
| Learning C foundations | `learning-packs/c-language-foundations.json` | 5 |
| Learning Python foundations | `learning-packs/python-language-foundations.json` | 4 |
| Learning Java foundations | `learning-packs/java-language-foundations.json` | 4 |
| Learning PHP foundations | `learning-packs/php-language-foundations.json` | 4 |
| Learning C++ foundations | `learning-packs/cpp-language-foundations.json` | 5 |
| Learning COBOL foundations | `learning-packs/cobol-language-foundations.json` | 6 |
| Learning Erlang foundations | `learning-packs/erlang-language-foundations.json` | 6 |
| Learning Fortran foundations | `learning-packs/fortran-language-foundations.json` | 6 |
| Learning FreeBASIC foundations | `learning-packs/freebasic-language-foundations.json` | 5 |
| Learning Go foundations | `learning-packs/go-language-foundations.json` | 4 |
| Learning Haskell foundations | `learning-packs/haskell-language-foundations.json` | 6 |
| Learning R foundations | `learning-packs/r-language-foundations.json` | 8 |
| Learning PowerShell foundations | `learning-packs/powershell-language-foundations.json` | 8 |
| Learning D foundations | `learning-packs/d-language-foundations.json` | 3 |
| Umicom C foundations | `learning-packs/umicom-c-language-foundations.json` | 9 |
| Assembly tools and first instructions | `learning-packs/assembly-foundations.json` | 3 |
| Follow a cash forecast in C | `learning-packs/tms-cash-forecast-c.json` | 2 |
| Programming languages and the alphabetical course finder | `learning-packs/language-course-finder.json` | 155 |
| Language introductions, subject tutorials and project user guides | `learning-packs/library-guides.json` | 201 |
| Kernel native practice | `learning-packs/umicom-kernel-from-scratch-practice.json` | 2 |
| Language syntax reference | `learning-packs/language-syntax-reference.json` | 18 |
| Accountant desktop lessons | `learning-packs/accountant-desktop-workflows.json` | 3 |
| Desk desktop lessons | `learning-packs/desk-desktop-workflows.json` | 3 |
| Exchange desktop lessons | `learning-packs/exchange-desktop-workflows.json` | 4 |
| Healthcare desktop lessons | `learning-packs/healthcare-desktop-workflows.json` | 4 |
| Media Studio desktop lessons | `learning-packs/media-desktop-workflows.json` | 3 |
| Characters and operators in C | `learning-packs/c-characters-and-operators.json` | 4 |
| Tables, text and file streams in C | `learning-packs/c-report-data.json` | 3 |
| First projects in computing | `learning-packs/first-projects.json` | 15 |
| Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 129 |
| Building a Compiler in C — continuation | `learning-packs/building-a-compiler-in-c-continuation.json` | 7 |
| Building a Text Editor in C | `learning-packs/building-a-text-editor.json` | 14 |
| Building a Web Server in C | `learning-packs/building-a-web-server-in-c.json` | 60 |
| Building Bitcoin from Scratch Using Assembly and C | `learning-packs/building-bitcoin-in-c.json` | 3 |
| Building Blockchain from Scratch | `learning-packs/building-blockchain-from-scratch.json` | 13 |
| Building Linux from Scratch Using C Code | `learning-packs/building-linux-from-scratch.json` | 3 |
| Learning C: For beginners | `learning-packs/c-from-the-beginning.json` | 11 |
| Introduction to Computers | `learning-packs/computing-from-the-beginning.json` | 8 |
| Introduction to Distributed Learning, Blockchain and Verifiable AI | `learning-packs/distributed-learning.json` | 95 |
| Financial Instruments Pricing Using C, C++ and Java | `learning-packs/financial-instruments-pricing.json` | 4 |
| Learning Accounting and Financial Controls | `learning-packs/framework-and-finance-accounting-and-control.json` | 2 |
| Introduction to Banking and Payments | `learning-packs/framework-and-finance-banking-and-payments.json` | 29 |
| Learning Build and Runtime Diagnostics | `learning-packs/framework-and-finance-builds-and-diagnostics.json` | 2 |
| Introduction to Commodity and Digital-Asset Systems | `learning-packs/framework-and-finance-commodities-and-digital-assets.json` | 2 |
| Learning Data and Messaging Services | `learning-packs/framework-and-finance-data-and-messaging.json` | 4 |
| Learning Financial-System Integration | `learning-packs/framework-and-finance-financial-integration.json` | 2 |
| Introduction to Umicom Framework Architecture | `learning-packs/framework-and-finance-framework-boundaries.json` | 2 |
| Introduction to Native AI and Retrieval | `learning-packs/framework-and-finance-native-ai-and-learning.json` | 2 |
| Introduction to Secure Connected Services | `learning-packs/framework-and-finance-secure-connected-services.json` | 2 |
| Learning Studio Documents and Visual Design | `learning-packs/framework-and-finance-studio-workflows.json` | 11 |
| Introduction to Trading and Post-Trade Systems | `learning-packs/framework-and-finance-trading-and-posttrade.json` | 34 |
| Introduction to Treasury Management Systems | `learning-packs/framework-and-finance-treasury-operations.json` | 5 |
| Introduction to Bitcoin | `learning-packs/introduction-to-bitcoin.json` | 3 |
| Introduction to Bitcoin Source Code | `learning-packs/introduction-to-bitcoin-source-code.json` | 3 |
| Introduction to Blockchain | `learning-packs/introduction-to-blockchain.json` | 3 |
| Introduction to Calypso API Development | `learning-packs/introduction-to-calypso-api-development.json` | 14 |
| Introduction to Operating Systems | `learning-packs/introduction-to-operating-systems.json` | 12 |
| Introduction to Programming | `learning-packs/introduction-to-programming.json` | 16 |
| Introduction to Treasury Management Systems | `learning-packs/introduction-to-treasury-management-systems.json` | 25 |
| Introduction to Version Control | `learning-packs/introduction-to-version-control.json` | 6 |
| Learning Motorola 6800 Assembly | `learning-packs/learning-6800-assembly.json` | 2 |
| Learning Motorola 68000 Assembly | `learning-packs/learning-68000-assembly.json` | 4 |
| Learning Algorithms | `learning-packs/learning-algorithms.json` | 9 |
| Android Development | `learning-packs/learning-android.json` | 18 |
| Learning Bootstrap | `learning-packs/learning-bootstrap.json` | 2 |
| Learning C | `learning-packs/learning-c.json` | 86 |
| Learning CMake | `learning-packs/learning-cmake.json` | 12 |
| Learning CakePHP | `learning-packs/learning-cakephp.json` | 2 |
| Build an Umicom-style framework from scratch in Java | `learning-packs/building-umicom-framework-in-java.json` | 2 |
| Build an Umicom-style framework from scratch in PHP | `learning-packs/building-umicom-framework-in-php.json` | 2 |
| Learning CodeIgniter | `learning-packs/learning-codeigniter.json` | 2 |
| Introduction to Computers | `learning-packs/learning-computer-architecture.json` | 8 |
| Learning C++ | `learning-packs/learning-cpp.json` | 13 |
| Learning CSS | `learning-packs/learning-css.json` | 8 |
| Learning Cyber Security | `learning-packs/learning-cyber-security.json` | 24 |
| Learning D Language | `learning-packs/learning-d.json` | 63 |
| Learning Data Structures | `learning-packs/learning-data-structures.json` | 25 |
| Learning Flutter | `learning-packs/learning-flutter.json` | 20 |
| Learning GTK4 | `learning-packs/learning-gtk4.json` | 26 |
| Learning HDL and VHDL | `learning-packs/learning-hdl-vhdl.json` | 50 |
| Learning HTML | `learning-packs/learning-html.json` | 16 |
| Learning iPhone Development | `learning-packs/learning-iphone-development.json` | 18 |
| Learning Java | `learning-packs/learning-java.json` | 56 |
| Web development and web servers | `learning-packs/learning-web-servers.json` | 22 |
| Learning JavaScript | `learning-packs/learning-javascript.json` | 13 |
| Learning Kotlin | `learning-packs/learning-kotlin.json` | 20 |
| Learning Laravel | `learning-packs/learning-laravel.json` | 7 |
| Learning Linux Development | `learning-packs/learning-linux-development.json` | 3 |
| Learning NoSQL and MongoDB | `learning-packs/learning-nosql.json` | 8 |
| Learning Pascal | `learning-packs/learning-pascal.json` | 24 |
| Learning PHP | `learning-packs/learning-php.json` | 13 |
| Learning Pine Script | `learning-packs/learning-pinescript.json` | 16 |
| Learning Python | `learning-packs/learning-python.json` | 14 |
| Learning Qt | `learning-packs/learning-qt.json` | 24 |
| Learning RabbitMQ and Message Queues | `learning-packs/learning-rabbitmq.json` | 13 |
| Learning React | `learning-packs/learning-react.json` | 2 |
| Introduction to RISC-V | `learning-packs/learning-riscv.json` | 20 |
| Learning RISC-V Assembly | `learning-packs/learning-riscv-assembly.json` | 24 |
| Learning Rust | `learning-packs/learning-rust.json` | 17 |
| Learning Scala | `learning-packs/learning-scala.json` | 11 |
| Learning TypeScript | `learning-packs/learning-typescript.json` | 11 |
| Learning Spring Framework | `learning-packs/learning-spring-framework.json` | 5 |
| Learning SQL | `learning-packs/learning-sql.json` | 31 |
| Learning Wt | `learning-packs/learning-wt.json` | 16 |
| Learning x86 Assembly | `learning-packs/learning-x86-assembly.json` | 9 |
| Learning Zend Framework | `learning-packs/learning-zend-framework.json` | 2 |
| Learning Verilog | `learning-packs/learning-verilog.json` | 12 |
| Learning Zig | `learning-packs/learning-zig.json` | 17 |
| LLM from Scratch | `learning-packs/llm-from-scratch.json` | 144 |
| LLM from Scratch — Markdown manuscripts | `learning-packs/llm-from-scratch-manuscripts.json` | 144 |
| Safer C Programming | `learning-packs/safer-c-programming.json` | 43 |
| Learning Umicom Framework | `learning-packs/umicom-development.json` | 208 |
| Learning Umicom Framework — Markdown manuscripts | `learning-packs/umicom-development-manuscripts.json` | 208 |
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 250 |
| Umicom OS from Scratch | `learning-packs/umicom-os-from-scratch.json` | 78 |
| Learning Build Systems | `learning-packs/learning-build-systems.json` | 35 |
| Multikernel systems and workload isolation | `learning-packs/multikernel-systems.json` | 11 |
| MINIX OS Foundations | `learning-packs/minix-os-foundations.json` | 12 |
| Learning Maven | `learning-packs/learning-maven.json` | 4 |
| Learning Gradle | `learning-packs/learning-gradle.json` | 4 |
| Learning XML | `learning-packs/learning-xml.json` | 4 |
| Build a weight-management companion with Umicom Framework | `learning-packs/weight-management-framework.json` | 9 |
| Generative AI: Image and Video Training Foundations | `learning-packs/generative-ai-foundations.json` | 32 |
| Learning FreeBASIC | `learning-packs/learning-freebasic.json` | 48 |
| Native languages through C and assembly | `learning-packs/native-language-interoperability.json` | 12 |
| Preparing Data for LLM Training | `learning-packs/preparing-llm-training-data.json` | 34 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 250 |
| Accessible Statement Review | `learning-packs/accessible-statement-review.json` | 2 |
| AngularJS and Legacy Statement Screens | `learning-packs/angularjs-legacy-statements.json` | 3 |
| Banking Technology Foundations | `learning-packs/banking-technology-foundations.json` | 5 |
| Bookkeeping from Your First Entry | `learning-packs/bookkeeping-from-first-entry.json` | 4 |
| Bootstrap and Native Statement Reports | `learning-packs/bootstrap-native-statements.json` | 3 |
| Build a Banking Application in C | `learning-packs/build-a-bank-application-in-c.json` | 5 |
| Build a Trading Application in C | `learning-packs/build-a-trading-application-in-c.json` | 5 |
| C23 Keywords for Beginners | `learning-packs/c23-keyword-reference.json` | 10 |
| C++20 Keyword and Token Reference | `learning-packs/cpp20-keyword-reference.json` | 8 |
| D Keywords for Beginners | `learning-packs/d-keyword-reference.json` | 8 |
| D Special Tokens for Beginners | `learning-packs/d-special-token-reference.json` | 4 |
| First C# Statements | `learning-packs/first-csharp-statements.json` | 4 |
| FpML for Treasury and Trade Confirmation | `learning-packs/fpml-for-treasury.json` | 3 |
| Go Keywords for Beginners | `learning-packs/go-keyword-reference.json` | 4 |
| Go Statement Tools | `learning-packs/go-statement-tools.json` | 2 |
| Java SE 25 keyword reference | `learning-packs/java-keyword-reference.json` | 8 |
| Mathematics for Application Builders | `learning-packs/mathematics-for-application-builders.json` | 7 |
| MongoDB Receipt Documents in C23 | `learning-packs/mongodb-c23-documents.json` | 3 |
| MySQL Ledger Practice in C23 | `learning-packs/mysql-c23-ledger.json` | 3 |
| Native Statement Calculations | `learning-packs/native-statement-calculations.json` | 2 |
| Node.js and Native Statement Reports | `learning-packs/nodejs-native-reporting.json` | 3 |
| UK Open Banking Account Access | `learning-packs/open-banking-account-access.json` | 3 |
| Oracle Database Ledger Practice in C23 | `learning-packs/oracle-database-c23-ledger.json` | 3 |
| Practical Web and Data Foundations | `learning-packs/practical-web-and-data-foundations.json` | 6 |
| Pricing Financial Instruments from Cash Flows | `learning-packs/pricing-from-cashflows.json` | 5 |
| Automated Testing with Umicom Framework | `learning-packs/automated-testing-with-umicom.json` | 26 |
| Programming across languages | `learning-packs/programming-across-languages.json` | 9 |
| Python 3.14 keyword reference | `learning-packs/python-keyword-reference.json` | 8 |
| RabbitMQ Outbox Practice in C23 | `learning-packs/rabbitmq-c23-outbox.json` | 3 |
| React and Native Statement Data | `learning-packs/react-native-statements.json` | 3 |
| Rust 2024 Keywords for Beginners | `learning-packs/rust-keyword-reference.json` | 7 |
| Spring Boot with a Native C23 Service | `learning-packs/spring-boot-native-service.json` | 3 |
| Spring Framework with a Native C23 Receipt Rule | `learning-packs/spring-framework-with-c23.json` | 3 |
| SQL Statement Reconciliation | `learning-packs/sql-statement-reconciliation.json` | 2 |
| Swift Payment Messages and ISO 20022 | `learning-packs/swift-payment-messages.json` | 3 |
| Umicom C checked integer keywords and syntax | `learning-packs/umicom-c-keyword-reference.json` | 12 |
| Practice by course (exercise collection) | `learning-packs/course-practice-catalogue.json` | 134 |
| Follow daily cash movements with data tools | `learning-packs/daily-cash-practice.json` | 4 |
| Shell practice with Bash and PowerShell | `learning-packs/shell-practice.json` | 7 |
| Study Bits2Banking on any device (guide collection) | `learning-packs/study-on-any-device.json` | 8 |
| Web graphics you can explain | `learning-packs/web-graphics.json` | 3 |
| Learning AArch64 Assembly | `learning-packs/learning-aarch64-assembly.json` | 13 |

<!-- Earlier catalogue counts retained here. The active table uses the current lesson lists.
| Umicom C foundations | `learning-packs/umicom-c-language-foundations.json` | 7 |
| Building a Web Server in C | `learning-packs/building-a-web-server-in-c.json` | 59 |
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 148 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 148 |
| Automated Testing with Umicom Framework | `learning-packs/automated-testing-with-umicom.json` | 19 |
-->

<!-- The original totals are retained below. The current figures include all registered lessons.
| Learning Data and Messaging Services | `learning-packs/framework-and-finance-data-and-messaging.json` | 2 |
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 150 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 150 |
| Banking Technology Foundations | `learning-packs/banking-technology-foundations.json` | 4 |
-->

<!-- The earlier totals precede the new native tools lessons.
| Umicom C checked integer keywords and syntax | `learning-packs/umicom-c-keyword-reference.json` | 10 |
| Learning Build Systems | `learning-packs/learning-build-systems.json` | 32 |
-->

<!-- These earlier counts omitted registered Kernel lessons. Both catalogue editions show the full course total.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 159 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 159 |
-->

<!-- The previous counts are retained for review. The active rows include the new ABI lesson.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 163 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 163 |
-->

<!-- The previous counts are retained for review. The active rows include both new Pi 4 lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 164 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 164 |
-->

<!-- The previous counts are retained for review. The active rows include both new Cortex-M3 lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 166 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 166 |
-->

<!-- The previous counts are retained for review. The active rows include both new x64 lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 168 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 168 |
-->

<!-- The previous counts are retained for review. The active rows include both x64 cooperative lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 170 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 170 |
-->

<!-- The previous counts are retained for review. The active rows include both new Arm64 lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 172 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 172 |
-->

<!-- The previous counts are retained for review. The active rows include both FAT16 recovery lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 174 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 174 |
-->

<!-- The previous counts are retained for review. The active rows include both read cancellation lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 176 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 176 |
-->

<!-- The previous counts are retained for review. The active rows include both mutation-record lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 178 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 178 |
-->

<!-- The previous counts are retained for review. The active rows include both Ethernet receive lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 180 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 180 |
-->

<!-- The previous counts are retained for review. The active rows include both Pi 4 boot record lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 182 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 182 |
-->

<!-- The previous counts are retained for review. The active rows include both Arm64 fault lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 184 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 184 |
-->

<!-- The previous counts are retained for review. The active rows include both x64 fault lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 186 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 186 |
-->

<!-- The previous counts are retained for review. The active rows include both Cortex-M3 timer-switch lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 188 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 188 |
-->

<!-- The previous counts are retained for review. The active rows include both mounted rename lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 190 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 190 |
-->

<!-- The previous counts are retained for review. The active rows include both Arm64 CVM lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 192 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 192 |
-->

<!-- The previous counts are retained for review. The active rows include both x64 CVM lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 194 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 194 |
-->

<!-- The previous counts are retained for review. The active rows include both VirtIO transmit lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 196 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 196 |
-->

<!-- The previous counts are retained for review. The active rows include both detached FAT16 lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 198 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 198 |
-->

<!-- The previous counts are retained for review. The active rows include both FAT16 scratch inspection lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 200 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 200 |
-->

<!-- The previous counts are retained for review. The active rows include both native CVM result lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 202 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 202 |
-->

<!-- The previous counts are retained for review. The active rows include both CVM console and firmware lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 204 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 204 |
-->

<!-- The previous counts are retained for review. The active rows include both processor state lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 206 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 206 |
-->

<!-- The previous counts are retained for review. The active rows include both CVM expression lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 208 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 208 |
-->

<!-- The previous counts are retained for review. The active rows include both exported boot handoff lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 210 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 210 |
-->

<!-- The previous counts are retained for review. The active rows include both FAT16 recovery preview lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 212 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 212 |
-->

<!-- The previous counts are retained for review. The active rows include both live boot record lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 214 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 214 |
-->

<!-- The previous counts are retained for review. The active rows include both allocator and board boot record lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 216 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 216 |
-->

<!-- The previous counts are retained for review. The active rows include both processor transition lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 218 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 218 |
-->

<!-- The previous counts are retained for review. The active rows include both device and disk observation lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 220 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 220 |
-->

<!-- The previous counts are retained for review. The active rows include both IPC result storage lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 222 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 222 |
-->

<!-- The previous counts are retained for review. The active rows include both IPv6 frame inspection lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 224 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 224 |
-->

<!-- The previous counts are retained for review. The active rows include both pending block reset lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 226 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 226 |
-->

<!-- The previous counts are retained for review. The active rows include both accepted IPC messages lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 228 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 228 |
-->

<!-- The previous counts are retained for review. The active rows include both cached FAT16 entry lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 230 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 230 |
-->

<!-- The previous counts are retained for review. The active rows include both UEFI graphics lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 232 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 232 |
-->

<!-- The previous counts are retained for review. The active rows include both scheduled UDP lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 234 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 234 |
-->

<!-- The previous counts are retained for review. The active rows include both native application lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 236 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 236 |
-->

<!-- The previous counts are retained for review. The active rows include both native TCP and HTTP lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 238 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 238 |
-->

<!-- The previous counts are retained for review. The active rows include the TCP finish and reset lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 240 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 240 |
-->

<!-- The previous counts are retained for review. The active rows include the TCP handshake and receive-gap lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 242 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 242 |
-->

<!-- The previous counts are retained for review. The active rows include the audio playback and underrun lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 244 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 244 |
-->

<!-- Earlier library count retained for review.
| Language introductions, subject tutorials and project user guides | `learning-packs/library-guides.json` | 200 |
-->

<!-- The previous counts are retained for review. The active rows include the VirtIO display lesson.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 246 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 246 |
-->

<!-- The previous counts are retained for review. The active rows include the VirtIO display refresh lesson.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 247 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 247 |
-->

<!-- The previous counts are retained for review. The active rows include the FAT16 recovery lesson.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 248 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 248 |
-->

<!-- The previous counts are retained for review. The active rows include the checked-shift report lesson.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 249 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 249 |
-->

<!-- The previous total counted only numbered chapters. The catalogue also includes setup.
| Learning C++ | `learning-packs/learning-cpp.json` | 10 |
-->


<!-- The original nine lessons precede the eight steps on compiling several files. Retain the earlier count for comparison.
| Calculations, loops, arrays and files in C | `learning-packs/visitor-revision-c.json` | 9 |
-->


<!-- The eight C type lessons extend the original seventeen entries. Retain the earlier count for comparison.
| Calculations, loops, arrays and files in C | `learning-packs/visitor-revision-c.json` | 17 |
-->

## Keep native packs stable during website publication

A native pack names exact file bytes. Website tools must not insert a logo or rewrite a link in those files after their checksums have been reviewed. The source-link and branding hooks share `hooks/publication_artifacts.py` to identify native payloads before either hook changes generated pages. Invalid, missing or linked payload paths stop publication before page rewriting begins. This is publication admission, not a replacement for Framework pack verification.

1. Author native page branding in the source HTML. Reuse the approved wordmark SVG, SVG icon, ICO favicon and shared `content/assets/branding/umicom-brand.css` stylesheet. The stylesheet selects installed font families; it does not distribute or download font files.
2. Keep the existing page structure, text and navigation. For an adaptive page, use the approved light and dark wordmark variants without redrawing either asset.
3. Use a published repository URL for a source file outside the website's `content` folder. A local link can work in a checkout while failing on the website. Repository links require network access; the corresponding local files remain available in the complete checkout.
4. Refresh every manifest that owns a changed source file. The introductory Framework and finance pack and the longer subject packs can reference the same page. Review and verify each affected pack using the native commands above.
5. Run the source-link and branding checks before building the site:

```powershell
Set-Location "C:\umicom\Umicom-Bits2Banking"
python -m unittest discover -s tests -p "test_course_source_links.py" -v
python -m unittest discover -s tests -p "test_umicom_branding.py" -v
python -m mkdocs build --strict
```

Run each command separately and stop on an error. These are qualification instructions, not a claim that the checks have passed. The combined regression covers link rewriting followed by branding: native payloads and their manifest stay byte-for-byte unchanged, while ordinary generated pages receive the shared artwork. The hooks do not recalculate a checksum to conceal an unexpected generated change.

If a pack is refused, inspect the reported manifest and path. Restore the reviewed source or deliberately author a new revision; do not disable the check or redirect a resource through a symbolic link. Keep the full checkout together when reading locally. The native reader supplies its own application branding and does not promise browser CSS or image rendering.

<!-- Earlier course count retained for review; the active table includes the toolchain-selection lessons.
| Learning Build Systems | `learning-packs/learning-build-systems.json` | 17 |
-->

<!-- Previous trading course row retained for review after course expansion:
| Introduction to Trading and Post-Trade Systems | `learning-packs/framework-and-finance-trading-and-posttrade.json` | 10 |
The active table reflects all thirty-three declared lessons. -->

## Native languages through C and assembly

Select learning-packs/native-language-interoperability.json with the complete Bits2Banking checkout as the library root. It contains the twelve-lesson shared ABI course, three two-lesson language introductions and the complete lab sources. Existing C, C++, Rust, Zig and D courses remain available separately. Optional compilers and installed-SDK examples require their own qualification.

## Native language and model-training foundations

<!-- Previous FreeBASIC sequence contained 16 lessons; retained as revision history. -->
<!-- Previous FreeBASIC count was17 before comment-boundary practice. -->
<!-- Earlier course index retained: - Learning FreeBASIC: [learning-freebasic.json](learning-freebasic.json), 24 lessons. -->
<!-- Earlier count retained for review: - Learning FreeBASIC: [learning-freebasic.json](learning-freebasic.json), 25 lessons. -->
<!-- Prior FreeBASIC count retained: 26 before overload practice. -->
- Learning FreeBASIC: [learning-freebasic.json](learning-freebasic.json), 45 lessons.
<!-- Previous data-preparation count was14 before selected JSONL export. -->
<!-- Earlier published index count retained for review: - Preparing Data for LLM Training: [preparing-llm-training-data.json](preparing-llm-training-data.json), 20 lessons. -->
<!-- Earlier count retained for review: - Preparing Data for LLM Training: [preparing-llm-training-data.json](preparing-llm-training-data.json), 22 lessons. -->
<!-- Earlier sequence length retained for review: 23 lessons before selected microbatch reduction. -->
- Preparing Data for LLM Training: [preparing-llm-training-data.json](preparing-llm-training-data.json), 34 lessons.
<!-- Previous generative sequence contained 12 lessons before cumulative coefficients. -->
<!-- Prior generative count: 17 before continuous objective weighting. -->
- Generative AI: Image and Video Training Foundations: [generative-ai-foundations.json](generative-ai-foundations.json), 32 lessons and native C objective/noise/schedule/guidance/trajectory/prediction-conversion/padded-frame/weighted-objective labs.

<!-- Earlier course index retained: - Learning D: [learning-d.json](learning-d.json), 30 lessons including runtime type inspection, callbacks, field metadata, compile-time admission and explicit range validation. -->
<!-- Earlier count retained for review: - Learning D: [learning-d.json](learning-d.json), 31 lessons including runtime type inspection, callbacks, field metadata, compile-time admission, explicit range validation and input-range ownership. -->
<!-- Prior D count retained: 32 before explicit enum admission. -->
- Learning D: [learning-d.json](learning-d.json), 51 lessons including runtime type inspection, callbacks, field metadata, compile-time admission, explicit range validation and input-range ownership.

## Connected programming, mathematics and project courses

Start with the [learning pathways](../content/start/connected-learning.md). Open one pack at a time in the desktop reader. If a link points into another course, load that course’s pack separately or follow the link in the browser edition.

| Course | Manifest |
| --- | --- |
| Programming across languages | [programming-across-languages.json](programming-across-languages.json) |
| Umicom C checked integer keywords and syntax | [umicom-c-keyword-reference.json](umicom-c-keyword-reference.json) |
| C23 Keywords for Beginners | [c23-keyword-reference.json](c23-keyword-reference.json) |
| C++20 Keyword and Token Reference | [cpp20-keyword-reference.json](cpp20-keyword-reference.json) |
| Go Keywords for Beginners | [go-keyword-reference.json](go-keyword-reference.json) |
| Python 3.14 keyword reference | [python-keyword-reference.json](python-keyword-reference.json) |
| Java SE 25 keyword reference | [java-keyword-reference.json](java-keyword-reference.json) |
| D Keywords for Beginners | [d-keyword-reference.json](d-keyword-reference.json) |
| D Special Tokens for Beginners | [d-special-token-reference.json](d-special-token-reference.json) |
| First C# Statements | [first-csharp-statements.json](first-csharp-statements.json) |
| Mathematics for Application Builders | [mathematics-for-application-builders.json](mathematics-for-application-builders.json) |
| Bookkeeping from Your First Entry | [bookkeeping-from-first-entry.json](bookkeeping-from-first-entry.json) |
| Pricing Financial Instruments from Cash Flows | [pricing-from-cashflows.json](pricing-from-cashflows.json) |
| Practical Web and Data Foundations | [practical-web-and-data-foundations.json](practical-web-and-data-foundations.json) |

## Applied native courses

Start with the [applied course guide](../content/start/applied-native-courses.md). Choose one offline pack and follow its lesson order. Use the linked browser editions when moving between courses.

| Course | Manifest |
| --- | --- |
| React and Native Statement Data | [react-native-statements.json](react-native-statements.json) |
| Node.js and Native Statement Reports | [nodejs-native-reporting.json](nodejs-native-reporting.json) |
| AngularJS and Legacy Statement Screens | [angularjs-legacy-statements.json](angularjs-legacy-statements.json) |
| Bootstrap and Native Statement Reports | [bootstrap-native-statements.json](bootstrap-native-statements.json) |
| Spring Framework with a Native C23 Receipt Rule | [spring-framework-with-c23.json](spring-framework-with-c23.json) |
| Spring Boot with a Native C23 Service | [spring-boot-native-service.json](spring-boot-native-service.json) |
| MySQL Ledger Practice in C23 | [mysql-c23-ledger.json](mysql-c23-ledger.json) |
| Oracle Database Ledger Practice in C23 | [oracle-database-c23-ledger.json](oracle-database-c23-ledger.json) |
| MongoDB Receipt Documents in C23 | [mongodb-c23-documents.json](mongodb-c23-documents.json) |
| RabbitMQ Outbox Practice in C23 | [rabbitmq-c23-outbox.json](rabbitmq-c23-outbox.json) |
| Banking Technology Foundations | [banking-technology-foundations.json](banking-technology-foundations.json) |
| Build a Banking Application in C | [build-a-bank-application-in-c.json](build-a-bank-application-in-c.json) |
| UK Open Banking Account Access | [open-banking-account-access.json](open-banking-account-access.json) |
| Swift Payment Messages and ISO 20022 | [swift-payment-messages.json](swift-payment-messages.json) |
| FpML for Treasury and Trade Confirmation | [fpml-for-treasury.json](fpml-for-treasury.json) |
| Build a Trading Application in C | [build-a-trading-application-in-c.json](build-a-trading-application-in-c.json) |

<!-- The previous course count is retained for review after adding two ABI exercises.
| Programming across languages | `learning-packs/programming-across-languages.json` | 7 |
-->

<!-- The previous count is retained for review. The counted progress lesson increases the catalogue to 28.
| Learning Build Systems | `learning-packs/learning-build-systems.json` | 27 |
-->

<!-- The previous count is retained for review after adding the common-radix lesson.
| Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 104 |
-->

<!-- The previous count is retained for review after adding the local-update lesson.
| Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 105 |
-->

<!-- The previous count is retained for review after adding the reached-statement lesson.
| Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 106 |
-->

<!-- Retain the earlier lesson count after adding exact saved result selection.
| Automated Testing with Umicom Framework | `learning-packs/automated-testing-with-umicom.json` | 6 |
-->

<!-- The previous count is retained for review after adding the C and D lesson.
| Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 107 |
-->

<!-- The previous count remains for review. The link-rule lesson brings the total to 29.
| Learning Build Systems | `learning-packs/learning-build-systems.json` | 28 |
-->

<!-- Keep the preceding course count for review after adding the counters lesson.
| Building a Web Server in C | `learning-packs/building-a-web-server-in-c.json` | 45 |
-->

<!-- Retain the prior course count after adding the workflow summary lesson.
| Automated Testing with Umicom Framework | `learning-packs/automated-testing-with-umicom.json` | 7 |
-->

<!-- Retain the prior compiler course count after adding checked locals and paused slots.
| Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 108 |
-->

<!-- Retain the earlier count after adding the running-log lesson.
| Automated Testing with Umicom Framework | `learning-packs/automated-testing-with-umicom.json` | 8 |
-->

<!-- Keep the preceding course count for review after adding the media type lesson.
| Building a Web Server in C | `learning-packs/building-a-web-server-in-c.json` | 46 |
-->

<!-- Keep the previous course count for review after adding the recipe-digest lesson.
| Learning Build Systems | `learning-packs/learning-build-systems.json` | 29 |
-->

<!-- Retain the prior compiler course count after adding checked shift translation.
| Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 110 |
-->

<!-- Retain the earlier WebServer course count after adding the export-header lesson.
| Building a Web Server in C | `learning-packs/building-a-web-server-in-c.json` | 47 |
-->

<!-- Retain the earlier compiler course count after adding the digit-grouping exercise.
| Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 111 |
-->

<!-- Retain the earlier count after adding the HTTP status exercise.
| Building a Web Server in C | `learning-packs/building-a-web-server-in-c.json` | 48 |
-->

<!-- Retain the earlier compiler course count after adding the signed-comparison exercise.
| Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 112 |
-->

<!-- Retain the earlier count after adding the outer-run lesson.
| Automated Testing with Umicom Framework | `learning-packs/automated-testing-with-umicom.json` | 9 |
-->

<!-- Retain the earlier compiler course count after adding the slot-watch lesson.
| Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 113 |
-->

<!-- Keep the previous course count after adding the temporary-volume lesson.
| Learning Build Systems | `learning-packs/learning-build-systems.json` | 30 |
-->

<!-- Retain the earlier compiler course count after adding the short-circuit lesson.
| Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 114 |
-->

<!-- Retain the earlier Kernel course catalogue counts.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 133 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 133 |
-->

<!-- Retain the earlier course count after adding the counted-body exercise.
| Building a Web Server in C | `learning-packs/building-a-web-server-in-c.json` | 49 |
-->

<!-- Retain the preceding course counts after adding these practice lessons.
| Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 115 |
| Automated Testing with Umicom Framework | `learning-packs/automated-testing-with-umicom.json` | 10 |
| Learning Build Systems | `learning-packs/learning-build-systems.json` | 31 |
-->

<!-- Retain the earlier D course count after adding the report review module.
| Learning D Language | `learning-packs/learning-d.json` | 51 |
-->

<!-- Retain the previous OS course count after linking the new boot report lesson.
| Umicom OS from Scratch | `learning-packs/umicom-os-from-scratch.json` | 69 |
-->

<!-- Retain the earlier web server course count after adding three response lessons.
| Building a Web Server in C | `learning-packs/building-a-web-server-in-c.json` | 50 |
-->

<!-- Retain the earlier compiler course count after linking three fixed-name lessons.
| Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 116 |
-->

<!-- Retain the earlier OS course count after adding two report publication lessons.
| Umicom OS from Scratch | `learning-packs/umicom-os-from-scratch.json` | 70 |
-->

<!-- Retain both earlier Kernel course counts after linking two transcript lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 134 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 134 |
-->

<!-- Retain the prior compiler course count after adding the signed-local lesson.
| Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 119 |
-->

<!-- Retain the earlier compiler course count after adding script session practice.
| Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 120 |
-->

<!-- Retain the earlier course count after adding the metadata exercise.
| Building a Web Server in C | `learning-packs/building-a-web-server-in-c.json` | 53 |
-->

<!-- Retain the earlier course count after linking the build and test evidence lessons.
| Automated Testing with Umicom Framework | `learning-packs/automated-testing-with-umicom.json` | 11 |
-->

<!-- Retain the earlier compiler course count after linking the Boolean-local lesson.
| Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 121 |
-->

<!-- Retain the earlier Kernel counts before adding the saved-build lesson.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 136 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 136 |
-->

<!-- Retain the earlier compiler lesson count after adding the Boolean literal size lesson.
| Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 122 |
-->

<!-- Retain both earlier Kernel counts before adding the host evidence lesson.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 137 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 137 |
-->

<!-- Retain the earlier Automated Testing course count after adding the console fixture lesson.
| Automated Testing with Umicom Framework | `learning-packs/automated-testing-with-umicom.json` | 14 |
-->

<!-- Retain both earlier Kernel pack counts for review after adding the finished artifact lesson.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 138 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 138 |
-->

<!-- Retain the earlier Automated Testing pack count for review after adding the build path lesson.
| Automated Testing with Umicom Framework | `learning-packs/automated-testing-with-umicom.json` | 15 |
-->

<!-- Retain the earlier Web Server pack count for review after adding the named-event lesson.
| Building a Web Server in C | `learning-packs/building-a-web-server-in-c.json` | 54 |
-->

<!-- Retain the earlier Compiler pack count for review after the unsigned byte lesson.
| Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 123 |
-->

<!-- Retain the earlier course count for review after adding the build storage lesson.
| Automated Testing with Umicom Framework | `learning-packs/automated-testing-with-umicom.json` | 16 |
-->

<!-- The earlier catalogue row counted 124 Compiler lessons. The active row includes the three typed console lessons. The preceding row stays here for review.
| Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 124 |
-->

<!-- The earlier catalogue row counted 72 lessons. The active row includes the executable review lesson, and this earlier row remains for review.
| Umicom OS from Scratch | `learning-packs/umicom-os-from-scratch.json` | 72 |
-->

<!-- The previous row counted 55 lessons. The new total includes the managed FastCGI binding lesson. The earlier row remains for review.
| Building a Web Server in C | `learning-packs/building-a-web-server-in-c.json` | 55 |
-->

<!-- The earlier catalogue counted 127 lessons. The current row includes the signed cast exercise.
| Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 127 |
-->

<!-- The earlier catalogue counted 17 lessons before the execution outcome chapter.
| Automated Testing with Umicom Framework | `learning-packs/automated-testing-with-umicom.json` | 17 |
-->

<!-- Preserve the previous catalogue count. The active row now includes both device discovery lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 139 |
-->

<!-- Preserve the previous catalogue count. The active row now includes both device discovery lessons.
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 139 |
-->

<!-- Retain the earlier WebServer catalogue count after adding a compiled resource lesson.
| Building a Web Server in C | `learning-packs/building-a-web-server-in-c.json` | 56 |
-->

<!-- Retain the earlier WebServer count after linking worker HEAD lessons.
| Building a Web Server in C | `learning-packs/building-a-web-server-in-c.json` | 57 |
-->

<!-- Retain the earlier Kernel course count after adding permissions lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 141 |
-->

<!-- Retain the earlier Kernel course count after adding permissions lessons.
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 141 |
-->

<!-- Retain the earlier Kernel course count after adding optical evidence lessons.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 143 |
-->

<!-- Retain the earlier Kernel course count after adding optical evidence lessons.
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 143 |
-->

The Practice by course collection reports the number of exercises. Open its guide to choose a course.

<!-- Earlier count retained. Inactive mapping and ELF evidence add two lessons.
| Multikernel systems and workload isolation | `learning-packs/multikernel-systems.json` | 9 |
-->

<!-- Prior count retained for review. The C23 lab adds three lessons.
| C23 Keywords for Beginners | `learning-packs/c23-keyword-reference.json` | 7 |
-->

<!-- Previous rows retained for review. The active table follows current course metadata.
| Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 94 |
| Building a Web Server in C | `learning-packs/building-a-web-server-in-c.json` | 42 |
| Learning Cyber Security | `learning-packs/learning-cyber-security.json` | 21 |
| Learning PHP | `learning-packs/learning-php.json` | 3 |
| Learning RISC-V Assembly | `learning-packs/learning-riscv-assembly.json` | 16 |
| Learning x86 Assembly | `learning-packs/learning-x86-assembly.json` | 4 |
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 129 |
| Umicom OS from Scratch | `learning-packs/umicom-os-from-scratch.json` | 64 |
| Learning Build Systems | `learning-packs/learning-build-systems.json` | 26 |
| Multikernel systems and workload isolation | `learning-packs/multikernel-systems.json` | 6 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 129 |
-->

<!-- Previous catalogue row retained after course continuation: | Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 46 | -->

<!-- Earlier displayed compiler course count was64; the current course sequence has82 entries. -->

<!-- Prior catalogue row retained: | Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 82 | -->

<!-- Prior catalogue row retained: | Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 83 | -->

<!-- Prior catalogue row retained: | Building a Compiler in C | `learning-packs/building-a-compiler-in-c.json` | 84 | -->

<!-- Prior catalogue row retained: compiler course had 85 lessons before checked shifts. -->

<!-- Previous count retained: 12 D lessons before the reflection sequence. -->

<!-- Previous D table count was24 before field metadata. -->

<!-- Previous D table count was25 before compile-time type admission. -->

<!-- Previous catalogue row retained after course continuation: | Learning HTML | `learning-packs/learning-html.json` | 10 | -->

<!-- Previous course count retained for review; eight model lessons extend this course.
| Learning Qt | `learning-packs/learning-qt.json` | 16 |
-->

<!-- Prior catalogue row retained: | Safer C Programming | `learning-packs/safer-c-programming.json` | 41 | -->

<!-- Previous catalogue row retained after course continuation: | Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 94 | -->

<!-- Previous catalogue row retained: 109 lessons before UDP admission. -->

<!-- Previous displayed Kernel count was112; current manifest includes the continued VM and networking sequence. -->

<!-- Prior count retained: | Learning Build Systems | `learning-packs/learning-build-systems.json` | 24 | -->

<!-- The previous OS course count is kept for review. The active table includes the new dependency diagnostic lesson.
| Umicom OS from Scratch | `learning-packs/umicom-os-from-scratch.json` | 68 |
-->

<!-- Earlier count retained. The observed-edit lesson extends Learning SQL by one lesson.
| Learning SQL | `learning-packs/learning-sql.json` | 13 |
-->

<!-- Earlier count retained. The native snapshot lessons extend Learning SQL by two lessons.
| Learning SQL | `learning-packs/learning-sql.json` | 11 |
-->

<!-- The previous count is retained here. The active table follows the course manifest.
| Learning Studio Documents and Visual Design | `learning-packs/framework-and-finance-studio-workflows.json` | 3 |
-->

<!-- The previous count is retained here. The active table follows the course manifest.
| Umicom C checked integer keywords and syntax | `learning-packs/umicom-c-keyword-reference.json` | 5 |
-->

<!-- The active rows include the three introductory lessons. The earlier chapter counts are retained here for catalogue history.
| Learning C | `learning-packs/learning-c.json` | 33 |
| Learning C++ | `learning-packs/learning-cpp.json` | 6 |
| Learning Java | `learning-packs/learning-java.json` | 52 |
| Learning Python | `learning-packs/learning-python.json` | 11 |
| Learning JavaScript | `learning-packs/learning-javascript.json` | 10 |
| Learning D Language | `learning-packs/learning-d.json` | 59 |
| Learning Rust | `learning-packs/learning-rust.json` | 6 |
| Learning Pascal | `learning-packs/learning-pascal.json` | 13 |
| Learning FreeBASIC | `learning-packs/learning-freebasic.json` | 45 |
| Umicom C checked integer keywords and syntax | `learning-packs/umicom-c-keyword-reference.json` | 7 |
| Learning RISC-V Assembly | `learning-packs/learning-riscv-assembly.json` | 21 |
-->

<!-- The previous Zig count is retained after extending the course.
| Learning Zig | `learning-packs/learning-zig.json` | 6 |
-->

<!-- The previous counts are retained after adding the receipt exercises. Keep them outside the live Markdown table.
| Learning Laravel | `learning-packs/learning-laravel.json` | 2 |
| Learning Spring Framework | `learning-packs/learning-spring-framework.json` | 2 |
| Automated Testing with Umicom Framework | `learning-packs/automated-testing-with-umicom.json` | 18 |
-->

<!-- Earlier count retained outside the active table after adding the edition matrix lesson.
| Umicom OS from Scratch | `learning-packs/umicom-os-from-scratch.json` | 74 |
-->

<!-- Earlier count retained after adding the guest guide lesson.
| Umicom OS from Scratch | `learning-packs/umicom-os-from-scratch.json` | 75 |
-->

<!-- Previous published catalogue rows retained for comparison. The current reading list count comes from the Kernel course descriptor.
| Umicom Kernel from Scratch | `learning-packs/umicom-kernel-from-scratch.json` | 158 |
| Umicom Kernel from Scratch — Markdown manuscripts | `learning-packs/umicom-kernel-from-scratch-manuscripts.json` | 158 |
-->

<!-- The earlier C catalogue count predates the five equipment lessons.
| Learning C | `learning-packs/learning-c.json` | 36 |
-->

<!-- The previous offline count excluded the byte inspection lesson. Previous entry: | From computers to C | `learning-packs/computer-to-c.json` | 14 | -->

<!-- Previous listing retained for comparison. Use the pack title and count the lesson pages once, apart from images and guides.
| From Bites, Byes, Computers, Programming to Banking Technology | `learning-packs/computer-to-c.json` | 16 |
-->

<!-- Keep the four-program listing for readers comparing the earlier console edition. The current total includes the picture lab and both reference lessons.
| RISC-V Assembly in a Linux terminal | `learning-packs/computer-to-c-riscv64.json` | 4 |
-->

<!-- Retain the checklist-only count for comparison with the expanded shell course. The active table includes four picture exercises.
| Shell practice with Bash and PowerShell | `learning-packs/shell-practice.json` | 3 |
-->

<!-- Retain the previous issue for comparison. The current computer course includes six lessons on editing, checking and running C.
| From computers to C | `learning-packs/computer-to-c.json` | 30 |
-->

<!-- Retain the previous issue for comparison. The current computer course adds twenty lessons on compilation, functions and input.
| From computers to C | `learning-packs/computer-to-c.json` | 36 |
-->

<!-- Retain the previous issue for comparison. The current computer course adds seven lessons on arrays and picture records.
| From computers to C | `learning-packs/computer-to-c.json` | 56 |
-->

<!-- Retain the previous issue for comparison. The current computer course adds seven lessons on captions and file input.
| From computers to C | `learning-packs/computer-to-c.json` | 63 |
-->

<!-- The original count covers the address lessons and both comparisons. Retain it for reference before the six lessons on allocated storage.
| Memory addresses and pointers in C | `learning-packs/computer-to-c-pointers.json` | 20 |
-->

<!-- Retain the count after allocation for comparison. The current list also covers selection, callbacks and ordering.
| Memory addresses and pointers in C | `learning-packs/computer-to-c-pointers.json` | 26 |
-->

<!-- Keep the count for the first three sections. The current table includes the four lessons on file streams.
| Memory addresses and pointers in C | `learning-packs/computer-to-c-pointers.json` | 33 |
-->

<!-- Preserve the count before adding six lessons on CSV punctuation and round trips.
| Reading and validating records in C | `learning-packs/computer-to-c-records.json` | 28 |
-->

<!-- Preserve the count before adding the complete picture list exercises.
| Reading and validating records in C | `learning-packs/computer-to-c-records.json` | 34 |
-->

<!-- Preserve the count before adding the catalogue search lessons.
| Reading and validating records in C | `learning-packs/computer-to-c-records.json` | 40 |
-->

<!-- Preserve the count before adding the two selection lessons.
| Reading and validating records in C | `learning-packs/computer-to-c-records.json` | 46 |
-->

<!-- Retain the earlier count before the second-editor exercises expanded the unit.
| Editing records in C | `learning-packs/computer-to-c-editing.json` | 22 |
-->

<!-- Retain the earlier count before the visitor guide expanded the unit.
| Editing records in C | `learning-packs/computer-to-c-editing.json` | 32 |
-->

<!-- Retain the earlier count before the shorter proof expanded the unit.
| Adding records in C | `learning-packs/computer-to-c-growing.json` | 26 |
-->

<!-- Retain the earlier count before the caption index expanded the unit.
| Adding records in C | `learning-packs/computer-to-c-growing.json` | 33 |
-->

<!-- Retain the earlier count before the search project expanded the unit.
| Adding records in C | `learning-packs/computer-to-c-growing.json` | 40 |
-->

<!-- Retain the earlier count before the reprint exercise expanded the unit.
| Finding photographs by caption in C | `learning-packs/computer-to-c-lookup.json` | 14 |
-->

<!-- Retain the earlier count before the proof exercise expanded the unit.
| Finding photographs by caption in C | `learning-packs/computer-to-c-lookup.json` | 21 |
-->

<!-- Retain the earlier count before the printed index expanded the unit.
| Finding photographs by caption in C | `learning-packs/computer-to-c-lookup.json` | 28 |
-->

<!-- Retain the earlier count before the saved route exercises expanded the unit.
| Finding bookmarked photographs in C | `learning-packs/computer-to-c-bookmarks.json` | 13 |
-->

<!-- Retain the earlier count before the viewer exercises expanded the unit.
| Finding bookmarked photographs in C | `learning-packs/computer-to-c-bookmarks.json` | 26 |
-->

<!-- Retain the earlier count before the save exercises expanded the unit.
| Finding bookmarked photographs in C | `learning-packs/computer-to-c-bookmarks.json` | 39 |
-->

<!-- The first catalogue entry counted the setup page and 36 exercises. It is retained for comparison with the earlier pack.
| Managing named bookmarks in C | `learning-packs/computer-to-c-named-marks.json` | 37 |
-->

<!-- The two C chapters now use one calculation from input to file handling. Previous links are retained for comparison.
| Recover a saved receipt book in C | `learning-packs/visitor-recovery-c.json` | 9 |
| Change a saved order in C | `learning-packs/visitor-revision-c.json` | 9 |
-->

<!-- Teach argument handling with the same three numbers used in the average program. The earlier exercise remains in source for comparison.
| Use a receipt book from the command line in C | `learning-packs/visitor-snapshot-c.json` | 9 |
-->

<!-- These labels are retained for review. The live entries use the current C course titles.
| Choose a row in C | `learning-packs/visitor-results-c.json` | 9 |
| Review a badge order in a GTK window | `learning-packs/visitor-review-c.json` | 9 |
| Choose a ticket when names repeat in C | `learning-packs/visitor-choice-c.json` | 9 |
| Correct one of two matching requests in C | `learning-packs/visitor-amend-c.json` | 9 |
| Choose a matching ticket in a GTK window | `learning-packs/visitor-pick-c.json` | 9 |
| Keep a reference with each request in C | `learning-packs/visitor-reference-c.json` | 9 |
| Read a register of requests in C | `learning-packs/visitor-register-c.json` | 9 |
| Compare two lists of requests in C | `learning-packs/visitor-compare-c.json` | 9 |
| Check a proposed change in C | `learning-packs/visitor-recheck-c.json` | 9 |
| Review a quantity with the visitor in C | `learning-packs/visitor-confirm-c.json` | 9 |
| Save and check a new register in C | `learning-packs/visitor-write-c.json` | 9 |
| Review a request in a GTK window | `learning-packs/visitor-approval-c.json` | 9 |
| Write your first unit tests in C | `learning-packs/visitor-tests-c.json` | 9 |
| Check files from the command line in C | `learning-packs/visitor-command-c.json` | 9 |
| Check a register against the original slips in C | `learning-packs/visitor-verify-c.json` | 9 |
| Find and fix a failing C test | `learning-packs/visitor-repair-c.json` | 9 |
| Follow a C program in GDB | `learning-packs/visitor-debug-c.json` | 9 |
| Test the text in a C form field | `learning-packs/visitor-fields-c.json` | 9 |
| Test a C line reader with small files | `learning-packs/visitor-lines-c.json` | 9 |
| Test a print request without a printer in C | `learning-packs/visitor-printer-c.json` | 9 |
| Check a missing reply in C | `learning-packs/visitor-receipts-c.json` | 9 |
| Save and reopen a receipt in C | `learning-packs/visitor-slip-c.json` | 9 |
| Save and reopen a receipt book in C | `learning-packs/visitor-book-c.json` | 9 |
| Check a damaged receipt file in C | `learning-packs/visitor-restore-c.json` | 9 |
| Read user input in C | `learning-packs/reading-input-c.json` | 18 |
| Two visitors at the desk | `learning-packs/visitor-rows-c.json` | 9 |
| Read a visitor list in C | `learning-packs/visitor-files-c.json` | 9 |
| Run a visitor menu in C | `learning-packs/visitor-menu-c.json` | 9 |
| Find part of a name in C | `learning-packs/visitor-search-c.json` | 9 |
| Find a whole word in C | `learning-packs/visitor-words-c.json` | 9 |
| Search a visitor list in GTK | `learning-packs/visitor-window-c.json` | 9 |
| Reload a visitor list in GTK | `learning-packs/visitor-refresh-c.json` | 9 |
| Binary search in C | `learning-packs/visitor-index-c.json` | 9 |
| Find names by their first letters in C | `learning-packs/visitor-prefix-c.json` | 9 |
| Browse a list in pages with C | `learning-packs/visitor-pages-c.json` | 9 |
| Turn pages in a GTK window | `learning-packs/visitor-controls-c.json` | 9 |
| Count requests and badges in C | `learning-packs/visitor-counts-c.json` | 9 |
| Save a corrected visitor list in C | `learning-packs/visitor-save-c.json` | 9 |
| A visitor desk in C | `learning-packs/visitor-desk-c.json` | 22 |
-->
