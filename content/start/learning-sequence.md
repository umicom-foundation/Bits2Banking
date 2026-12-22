# Your learning sequence

Begin with computer basics. Then follow [From computers to C](computer-to-c/index.md) from hardware and binary to your first Assembly and C programs.

<!-- The earlier opening led directly from the first lessons to setup. The hardware and binary course now sits between those steps.
Begin at stage 1 if you’re new to computers. After the first lessons, you’ll set up a place to work and try a small program.
-->

<!-- Former introduction retained for review. The setup link now appears after the first computer lessons.
[Start a programming language with its own editor and tools](language-first-steps.md). Each route begins with an empty project folder or a simulator and continues to a working example.

A lesson teaches one idea. A course puts related lessons in a useful order. A book collects longer reading. A lab is a practical example you can inspect and try. Start with one course; you do not need to study every subject at once.

Start at stage 1 if files, programs or commands are unfamiliar. Work through one stage at a time. First you will read and predict an answer, then try it and check what happened. After the Framework project, choose the branch that fits what you want to build.
-->

<!-- Retain the earlier introduction before the sequence gained specialist routes.
Start at stage 1 if files, programs or commands are unfamiliar. Read at your own pace. The specialist subjects are choices after the foundations, not additional topics to learn at the same time.
-->

## 1. Learn what a computer does { #1-open-save-and-find-your-work }

Begin with [Introduction to Computers](../lessons/00-getting-started/index.md). Identify an input device, explain what the processor does and point to an output device. Then [save a file](../lessons/00-getting-started/03-files-folders-and-saving.md), close it and find it again.

<!-- Students now encounter programming prerequisites before choosing a specialist field. Previous guidance is retained here for review.
Start with [Introduction to Computers and Applications](../lessons/00-getting-started/01-learning-at-your-own-pace.md). Follow the eight lessons in [Introduction to Computers](../lessons/00-getting-started/index.md) until you can reopen both the original handover and the return record.

The first stage now points directly to the actual activity. Previous description retained for comparison.
Read [Introduction to Computers](../lessons/00-getting-started/index.md). Start by looking at what goes into a computer, what it does and what comes out. Then learn to save and find a file and see how a computer stores information.



-->

![Binary place values. The digits 1, 1, 0 and 1 stand for eight, four, zero and one.](../assets/diagrams/binary-13.svg)

Continue with [computer parts, networks and binary](computer-to-c/index.md#computers-networks-and-binary). Then study [processor families and instruction execution](computer-to-c/index.md#processors-and-instructions). Follow the lessons in the order shown.

**Ready to continue when** you can find a saved file, convert a small number between bases and explain how a processor fetches an instruction.

<!-- The earlier check covered files, input and output. The new check also covers the number and instruction lessons before setup.
**Ready to continue when** you can find a saved file and explain what a program receives and what it produces.
-->

<!-- Former opening stage retained for review. The treasury example is linked from the later application stage.
## 1. Open, save and find your work

[Introduction to Computers](../courses/learning-computer-architecture/index.html) starts with files and instructions. Once you can explain what goes into and comes out of a program, draw two boxes and try the [two-bit treasury exercise](../lessons/01-computers/02-bits-and-logic.md#try-a-two-bit-treasury-check). Each box holds a 0 or a 1. You can complete the exercise on paper. In [From two bits to a payment](first-payment-project.md#1-draw-two-boxes), follow all four possible results before adding any code.

![Binary place values. The digits 1, 1, 0 and 1 stand for eight, four, zero and one.](../assets/diagrams/binary-13.svg)

**Ready to continue when** you can find a saved file, explain input and output, and say why the treasury example holds a payment with one unchecked box.
-->

<!-- Retain the earlier checkpoint before the two-bit exercise was added.
[Introduction to Computers](../courses/learning-computer-architecture/index.html). No prior knowledge. Follow its eight lessons in order.

**Ready to continue when:** You can create a folder, recognise a file, and explain input, instructions and output.
-->

## 2. Set up your editor and terminal { #2-read-and-write-a-small-program }

Read [How programming languages work](language-introductions/index.md). Then use the setup steps below before you try the Assembly programs.

<!-- The earlier setup paragraph offered a choice of language at this step. The main computer sequence now continues with Assembly and C.
Read [How programming languages work](language-introductions/index.md), then choose the introduction for the language you want to study.
-->

1. Create a folder for your practice files. Open a text editor, save a short note in that folder and reopen it. The [files lesson](../lessons/00-getting-started/03-files-folders-and-saving.md) shows how to check where it was saved.
2. Open a terminal. On Windows, use the [PowerShell setup guide](../simple-steps/powershell-setup.md). On Linux, follow the [terminal walkthrough](../lessons/08-system-administration/03-open-powershell-or-linux-terminal.md).

![Windows search shows Windows PowerShell as the best match and a separate PowerShell app under Apps.](../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

### Try your first programming exercise

Read [First Assembly instructions](computer-to-c/09-first-assembly-instructions.md), then open the greeting, input and loop lessons in order. The worked programs identify their architecture and operating system.

After Assembly, read [What is C?](language-introductions/c.md). Follow [one complete program](visitor-recovery-c/index.md) from source to output. Then [work with decisions, loops and arrays](visitor-revision-c/index.md) and [trace a function into machine code](computer-to-c/14-c-to-machine-code.md).

<!-- Students now encounter programming prerequisites before choosing a specialist field. Previous guidance is retained here for review.
After Assembly, start [Learning C](computer-to-c/13-start-learning-c.md) and [follow one C function into machine code](computer-to-c/14-c-to-machine-code.md).
-->

For another language, use the [language setup guides](language-first-steps.md).

<!-- The earlier first exercise was an open choice. The main path now leads from Assembly into C, with other languages still available through their setup guides.
Start with [From an idea to a working program](../lessons/02-programming/04-problems-and-algorithms.md). Work out the steps on paper. Then use the [setup guide for the course you choose](language-first-steps.md) to install its tools and run an example.
-->

<!-- Former first programming stage retained for review. Setup precedes the first code exercise and Umicom C appears later.
## 2. Read and write a small program

1. Try [a first Umicom C program](../courses/umicom-c-keyword-reference/begin-here.html). Read it first and write down the integer you expect it to return. The walkthrough shows where to check the result when the compiler is available. Then [turn the two payment checks into code](first-payment-project.md#2-give-the-same-calculation-to-umicom-c).
2. Work through [Learning C](../courses/learning-c/index.html). Complete **First programs**, then **Working with more information**. Run one example and change one value.
3. On Windows, use the [PowerShell setup guide](../simple-steps/powershell-setup.md) if you need a command window. It shows how to check which PowerShell you opened. On Linux, begin with the [terminal walkthrough](../lessons/08-system-administration/03-open-powershell-or-linux-terminal.md).

![Windows search shows Windows PowerShell as the best match and a separate PowerShell app under Apps.](../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

**Ready to continue when** you can change an input, explain the different output, and follow a C function that receives a value or a pointer. A pointer tells C where a value is stored.
-->

<!-- Retain the earlier C-only description. This stage now introduces both languages and shows what to check in the shell.
[Learning C](../courses/learning-c/index.html). Complete First programs, then Working with more information.

**Ready to continue when:** You can explain values, decisions, loops, functions, arrays, a pointer and the difference between a declaration and a definition.
-->

### Check the result another way

Use [command-line arguments](visitor-snapshot-c/index.md) to supply the three scores when you start the program. Compare the mean with the answer from the keyboard version. Now try the file with a missing third score. Can you explain why the program stops before printing a result?

<!-- Separate the first three steps from optional application work and later specialisations. The earlier order stays in source for comparison.
## Where to go after the basics

Once you can explain what a program reads, where it stores the data and how it produces a result, choose a subject below. Each row gives a reading order and a question you should be able to answer afterwards.

| Subject | Study in this order | Check your understanding |
| --- | --- | --- |
| Hardware | [Computer architecture](../courses/learning-computer-architecture/index.html), [RISC-V](../courses/learning-riscv/index.html), [Verilog](../courses/learning-verilog/index.html) | Which parts of an instruction tell the processor what to do and which registers to use? |
| Assembly | Start with one target. Choose [RISC-V](../courses/learning-riscv-assembly/index.html), [x86](../courses/learning-x86-assembly/index.html) or [AArch64](../courses/learning-aarch64-assembly/index.html). | Can you follow a value from a register into memory and back? |
| Programming languages | [C](../courses/learning-c/index.html), then compare [D](../courses/learning-d/index.html) and [C++](../courses/learning-cpp/index.html). Study [Python](../courses/learning-python/index.html) or [Java](../courses/learning-java/index.html) independently. | How does a function receive information? Which changes can the caller see? |
| Data structures and algorithms | [Data structures](../courses/learning-data-structures/index.html), then [algorithms](../courses/learning-algorithms/index.html) | Why does binary search need an ordering? What does it cost to maintain that order? |
| Programming languages and compilers | [Building a compiler in C](../courses/building-a-compiler-in-c/index.html) | Where does a token become part of an expression? How does the compiler report invalid syntax? |
| Operating systems | [Operating systems](../courses/introduction-to-operating-systems/index.html), [Linux development](../courses/learning-linux-development/index.html), [building Linux](../courses/building-linux-from-scratch/index.html) | What does the kernel provide when a program opens a file? |
| Kernel development | [Umicom Kernel](../courses/umicom-kernel-from-scratch/index.html), then [Umicom OS](../courses/umicom-os-from-scratch/index.html) | Where does boot code hand control to the kernel? Which services belong in user space? |
| Applications | [Umicom Framework](../courses/umicom-development/index.html), [GTK](../courses/learning-gtk4/index.html), [automated testing](../courses/automated-testing-with-umicom/index.html) | Can you test a calculation without creating a window? |
| Web development | [HTML](../courses/learning-html/index.html), [CSS](../courses/learning-css/index.html), [JavaScript](../courses/learning-javascript/index.html), [web servers](../courses/learning-web-servers/index.html) | Which code runs in the browser? Which work happens on the server? |
| Databases and messages | [SQL](../courses/learning-sql/index.html), [NoSQL](../courses/learning-nosql/index.html), [MongoDB documents](../lessons/04-web/mongodb-c23-documents/01-read-required-document-fields.md), [RabbitMQ](../courses/learning-rabbitmq/index.html) | How does storing a record differ from delivering a message? |
| IT support and security | [System administration](../lessons/08-system-administration/01-what-system-administrators-do.md), [cybersecurity](../courses/learning-cyber-security/index.html) | How can you distinguish a missing file from an access problem? |
| Machine learning | [Generative AI](../courses/generative-ai-foundations/index.html), [training data](../courses/preparing-llm-training-data/index.html), [building a language model](../courses/llm-from-scratch/index.html) | Which examples did the model see during training? Which ones were reserved for evaluation? |

## Financial technology

Study these subjects after you’re comfortable with records, arithmetic, validation and databases. Choose the area you need and learn its terminology before starting the programming exercises.

- **Accounting and banking.** Start with [a journal entry](../lessons/accountant/check-a-practice-journal-in-accountant.md). Continue with [banking technology](../courses/banking-technology-foundations/index.html) and [building a banking application](../courses/build-a-bank-application-in-c/index.html). Explain how a balanced posting affects the accounts involved.
- **Treasury.** Read [treasury management systems](../courses/introduction-to-treasury-management-systems/index.html) before [Calypso API development](../courses/introduction-to-calypso-api-development/index.html). Separate the business event from the API call that records it.
- **Markets.** Work through [financial instrument pricing](../courses/financial-instruments-pricing/index.html) before [trading application design in C](../courses/build-a-trading-application-in-c/index.html). Identify the inputs to a valuation and distinguish a quoted price from a calculated value.



-->

## 3. Keep a history of changes

[Introduction to Version Control](../courses/introduction-to-version-control/index.html). Use a practice folder after learning to edit and save files.

**Check your work.** Can you find the difference between the file you saved and the version you recorded in Git?

You can now [choose a subject](#where-to-go-after-the-basics) or follow steps 4 to 8 to build an application with Umicom Framework.

<!-- Separate the first three steps from optional application work and later specialisations. The earlier order stays in source for comparison.
**Ready to continue when:** You can describe a local change and a recorded snapshot without discarding work.
-->

## 4. Build a small Framework application

Open [the first application](../courses/umicom-development/index.html#first-application). Identify the source files and the tools listed in the setup instructions. Configuration prepares build instructions. The build uses them to turn the source into a program. Run the program and compare its output with the lesson.

## 5. Give the same program a window

Read [the GTK 4 introduction](../courses/umicom-development/lessons/05-introduction-to-gtk4.html). Then [open a window with one button](first-workspace/08-visitor-window.md). Find the line that connects the button to a function. Predict what will change before you click.

## 6. Change a feature and investigate a failure

Follow [the build and diagnosis guide](../courses/umicom-development/index.html#build-and-diagnose). Keep a copy of the expected result. Change one input at a time and write down where the first difference appears. Can you identify the function responsible?

## 7. Extend a shared service

Read [Framework services and application commands](../courses/umicom-development/index.html#services). Find the part of the program that applies the rule and the part that displays the result. Could a terminal and a window use the same function to calculate the answer?

## 8. Use an Umicom application and extend one behaviour

1. Open the [Umicom OS application guide](../library/projects/os.md) and follow a request to open a file.
2. Compare the request with [opening a saved text file](../lessons/00-getting-started/07-applications-os-and-kernel.md). Identify the filename, the program making the request and the result shown on screen.
3. Follow the [Framework development guide](../umicom/development-path.md) in a practice copy. Write down what you expect one change to do, then compare the result with your prediction.

[Browse the other application guides](../library/projects/index.md).

<!-- Separate the first three steps from optional application work and later specialisations. The earlier order stays in source for comparison.
## 4. Build a small Framework application

[Umicom Framework Development: first application](../courses/umicom-development/index.html#first-application). Learn the Framework introduction, CMake, SDK use and shared activity rule as one project.

**Ready to continue when:** You can distinguish configure, build, test and run, and trace one call from its declaration to its result.

## 5. Give the same program a window

[Introduction to GTK4](../courses/umicom-development/lessons/05-introduction-to-gtk4.html). Continue with the same activity-counter project.

**Ready to continue when:** You can explain a widget, a signal and a callback, and identify the shared rule used by the window and console.

## 6. Change a feature and investigate a failure

[Build and diagnose the project](../courses/umicom-development/index.html#build-and-diagnose). Change one rule in your own practice copy; compare expected and observed results.

**Ready to continue when:** You can reproduce a problem, identify the responsible function and explain the check that should catch it.

## 7. Extend a shared service

[Framework services and application commands](../courses/umicom-development/index.html#services). Continue after the first application and diagnostic exercises.

**Ready to continue when:** You can separate reusable behaviour in Framework from application presentation, then choose one specialist topic.

## 8. Use an Umicom application and extend one behaviour

1. Open the [project user guides](../library/projects/index.md) and pick one workflow. In the [Umicom Treasury Management System guide](../library/projects/tms.md), build a two-day cash forecast from an opening balance. In the [Umicom OS application module guide](../library/projects/os.md), trace a request to open a note before trying the same action in a working Umicom environment.
2. Write down what goes in and what should come out. If you have a working setup, repeat the workflow with sample data and compare what you observe. The [cash forecast exercise](first-payment-project.md#4-check-the-effect-on-cash) gives you the hand calculation to use as a comparison.
3. In the [Framework counter project](../umicom/development-path.md), change one rule in your practice copy. Run the checks before and after, and explain which result changed.

**Ready to continue when** you can describe where the application's screen ends and its reusable rule begins.


-->

## 9. Choose a specialist route

### Where to go after the basics

Once you can explain what a program reads, where it stores the data and how it produces a result, choose a subject below. Each row gives a reading order and a question you should be able to answer afterwards.

| Subject | Study in this order | Check your understanding |
| --- | --- | --- |
| Hardware | [Computer architecture](../courses/learning-computer-architecture/index.html), [RISC-V](../courses/learning-riscv/index.html), [Verilog](../courses/learning-verilog/index.html) | Which parts of an instruction tell the processor what to do and which registers to use? |
| Assembly | Start with one target. Choose [RISC-V](../courses/learning-riscv-assembly/index.html), [x86](../courses/learning-x86-assembly/index.html) or [AArch64](../courses/learning-aarch64-assembly/index.html). | Can you follow a value from a register into memory and back? |
| Programming languages | [C](../courses/learning-c/index.html), then compare [D](../courses/learning-d/index.html) and [C++](../courses/learning-cpp/index.html). Study [Python](../courses/learning-python/index.html) or [Java](../courses/learning-java/index.html) independently. | How does a function receive information? Which changes can the caller see? |
| Programming styles | Compare [functions in C](visitor-revision-c/06-revise-save.md), [Java](../courses/learning-java/index.html) and [Haskell](language-introductions/haskell.md). | Where does each program store its data? Which functions change it? |
| Data structures and algorithms | [Data structures](../courses/learning-data-structures/index.html), then [algorithms](../courses/learning-algorithms/index.html) | Why does binary search need an ordering? What does it cost to maintain that order? |
| Memory and safer C | [Safer C programming](../courses/safer-c-programming/index.html), then [read and check a line](visitor-snapshot-c/08-desk-query.md) | How many bytes can a buffer hold when one byte is reserved for the end of the string? |
| Programming languages and compilers | [Building a compiler in C](../courses/building-a-compiler-in-c/index.html) | Where does a token become part of an expression? How does the compiler report invalid syntax? |
| Operating systems | [Operating systems](../courses/introduction-to-operating-systems/index.html), [Linux development](../courses/learning-linux-development/index.html), [building Linux](../courses/building-linux-from-scratch/index.html) | What does the kernel provide when a program opens a file? |
| Kernel development | [Umicom Kernel](../courses/umicom-kernel-from-scratch/index.html), then [Umicom OS](../courses/umicom-os-from-scratch/index.html) | Where does boot code hand control to the kernel? Which services belong in user space? |
| Applications | [Umicom Framework](../courses/umicom-development/index.html), [GTK](../courses/learning-gtk4/index.html), [automated testing](../courses/automated-testing-with-umicom/index.html) | Can you test a calculation without creating a window? |
| Web development | [HTML](../courses/learning-html/index.html), [CSS](../courses/learning-css/index.html), [JavaScript](../courses/learning-javascript/index.html), [web servers](../courses/learning-web-servers/index.html) | Which code runs in the browser? Which work happens on the server? |
| Databases and messages | [SQL](../courses/learning-sql/index.html), [NoSQL](../courses/learning-nosql/index.html), [MongoDB documents](../lessons/04-web/mongodb-c23-documents/01-read-required-document-fields.md), [RabbitMQ](../courses/learning-rabbitmq/index.html) | How does storing a record differ from delivering a message? |
| IT support and security | [System administration](../lessons/08-system-administration/01-what-system-administrators-do.md), [cybersecurity](../courses/learning-cyber-security/index.html) | How can you distinguish a missing file from an access problem? |
| Machine learning | [Generative AI](../courses/generative-ai-foundations/index.html), [training data](../courses/preparing-llm-training-data/index.html), [building a language model](../courses/llm-from-scratch/index.html) | Which examples did the model see during training? Which ones were reserved for evaluation? |

### From an instruction to a circuit

Learn the difference between an instruction and the hardware that carries it out. After binary arithmetic and logic gates, study [hardware description languages](../courses/learning-hdl-vhdl/index.html) and [setting up a CPU project](../lessons/03-native-code/learning-hdl-vhdl/31-create-a-cpu-project.md). When reading about an FPGA, distinguish a circuit described in source from one configured on a physical board.

<!-- Separate the first three steps from optional application work and later specialisations. The earlier order stays in source for comparison.
## 9. Choose a specialist route

### Banking and treasury software

1. Try [treasury operations](../simple-steps/course-guides/introduction-to-treasury-management-systems.md). Then use [Java](../courses/learning-java/index.html) to prepare for the [Calypso development exercises](../simple-steps/course-guides/introduction-to-calypso-api-development.md).
2. Follow one fictional trade from entry to settlement. Explain which state changed and why.

![A treasury workflow from trade capture and validation to confirmation, settlement and reconciliation.](../assets/diagrams/treasury-tms-lifecycle-update47.svg)

After the treasury introduction, pick a stage in the illustration. Write down what it receives and who should check the result before the trade moves on.


-->

### A compiler

1. Work through [Building a Compiler in C](../courses/building-a-compiler-in-c/index.html), starting with one expression.
2. List the tokens in a short input. A token is one piece of source text the parser can recognise.
3. Try [an Umicom C program](../courses/umicom-c-keyword-reference/begin-here.html) and check the number it returns.

### A kernel or operating system

1. Trace an instruction in [RISC-V Assembly](../lessons/03-native-code/learning-riscv-assembly/index.md), then choose [Umicom Kernel from Scratch](../courses/umicom-kernel-from-scratch/index.html), [Umicom OS from Scratch](../courses/umicom-os-from-scratch/index.html) or [Building Linux from Scratch](../courses/building-linux-from-scratch/index.html).
2. Explain where the boot code hands over control. Work towards the first boot milestone in the course's practice environment.

### Machine learning and language models

1. Begin with the [prediction exercise](../courses/projects/check-a-prediction.html#machine-learning). Continue with [preparing training data](../courses/preparing-llm-training-data/index.html), [LLM from Scratch](../courses/llm-from-scratch/index.html) and the [Umicom LLM guide](../library/projects/llm.md).
2. Keep training and checking examples separate. Train a small model in the course environment, then run it on an example it did not see during training.

For the next step, compare [fine-tuning, adapters and checkpoints](../lessons/05-ai/preparing-llm-training-data/09-fine-tuning-adapters-and-checkpoints.md). Describe what changes during training and what you keep for later evaluation.

### Defensive cybersecurity

1. In [Learning Cyber Security](../courses/learning-cyber-security/index.html), begin with permissions and safe software use. Apply them to a practice project you control.
2. Check which accounts can read or change a test file and record the result.

### Web applications and data

Start with [HTML](../courses/learning-html/index.html) to describe page content. Use [CSS](../courses/learning-css/index.html) for layout and [JavaScript](../courses/learning-javascript/index.html) to respond to input. Compare a browser request with the work a [web server](../courses/learning-web-servers/index.html) does before it sends the response. Then choose a [database](language-first-steps.md#web-and-database-tools) to study.

### Financial technology

Study these subjects after you’re comfortable with records, arithmetic, validation and databases. Choose the area you need and learn its terminology before starting the programming exercises.

- **Accounting and banking.** Start with [a journal entry](../lessons/accountant/check-a-practice-journal-in-accountant.md). Continue with [banking technology](../courses/banking-technology-foundations/index.html) and [building a banking application](../courses/build-a-bank-application-in-c/index.html). Explain how a balanced posting affects the accounts involved.
- **Treasury.** Read [treasury management systems](../courses/introduction-to-treasury-management-systems/index.html) before [Calypso API development](../courses/introduction-to-calypso-api-development/index.html). Separate the business event from the API call that records it.
- **Markets.** Work through [financial instrument pricing](../courses/financial-instruments-pricing/index.html) before [trading application design in C](../courses/build-a-trading-application-in-c/index.html). Identify the inputs to a valuation and distinguish a quoted price from a calculated value.

#### Banking and treasury software

1. Read [treasury operations](../simple-steps/course-guides/introduction-to-treasury-management-systems.md). Use the [TMS application guide](../library/projects/tms.md) to identify where a cash forecast gets its inputs.
2. Read the diagram from left to right. At each stage, identify the information received, the check made and the record produced.
3. Study [Java](../courses/learning-java/index.html) before working through [the Calypso development exercises](../simple-steps/course-guides/introduction-to-calypso-api-development.md).

![Trade capture, validation, confirmation, settlement and reconciliation.](../assets/diagrams/treasury-tms-lifecycle-update47.svg)

<!-- Separate the first three steps from optional application work and later specialisations. The earlier order stays in source for comparison.
### Web applications and data

1. Start with [PHP](../courses/learning-php/index.html) or [SQL statement reconciliation](../courses/sql-statement-reconciliation/index.html). Explore [web and database tools](language-first-steps.md#web-and-database-tools) when your project needs them.
2. Validate one form value or explain why two fictional statement totals differ.


-->
<!-- The earlier diagram and practice prompt appeared after the web route. The banking and treasury route now introduces the same illustration alongside trade and settlement.
![A treasury workflow from trade capture and validation to confirmation, settlement and reconciliation.](../assets/diagrams/treasury-tms-lifecycle-update47.svg)

Use this diagram after the treasury introduction. Pick one stage and write down what it receives and who should check the result before it moves on.
-->




## 10. Make your first contribution

Follow the [first contribution walkthrough](../teaching/first-contribution.md). Choose one small improvement to a lesson, test or Umicom application. Record the expected result, make the change in your own copy and include what you observed in your review notes.

## Keep your place

Follow the course contents and its Previous and Next links. The numbers in older filenames identify chapters; they do not define a single order across all subjects. Read an explanation, predict an outcome, try its exercise, and explain what happened before moving on.

[Browse all courses](../courses/index.html) · [Browse written lessons by subject](../lessons/index.md) · [Books and longer reading](../books/index.md) · [Practical examples](../labs/index.md)
