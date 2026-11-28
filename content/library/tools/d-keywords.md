<!--
Umicom Bits2Banking
File: content/library/tools/d-keywords.md

PURPOSE:
D keywords with examples.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# D keywords with examples

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A keyword has a meaning set by the language. For example, in `if (seats > 0)`, `if` starts a choice and `seats` is a name chosen by the programmer. Begin with [a complete D program](d-source.md). Then use this page to find one word while you read code. Each entry links to a worked lesson. Some entries are source fragments that belong inside a function or declaration.

## A–C

| Keyword | Example in source | Meaning and worked lesson |
| --- | --- | --- |
| `abstract` | `abstract class Task { abstract int count(); }` | Define a class intended for derived types to complete. [Group and protect related data](../../lessons/03-native-code/d-keyword-reference/04-group-and-protect-data.md). |
| `alias` | `alias WholeCents = int;` | Give the existing type a second name. [Ask the compiler about a type](../../lessons/03-native-code/d-keyword-reference/06-ask-the-compiler-about-types.md). |
| `align` | `align(8) struct Cell { int value; }` | Request an alignment for the aggregate. Verify layout for the chosen ABI. [Organise source and name a boundary](../../lessons/03-native-code/d-keyword-reference/05-organise-source-and-boundaries.md). |
| `asm` | `asm { nop; }` | Embed one idle instruction in the compiler’s inline assembler when supported by the target. [Organise source and name a boundary](../../lessons/03-native-code/d-keyword-reference/05-organise-source-and-boundaries.md). |
| `assert` | `assert(total == 425);` | Check a program assumption in a build that executes assertions. Validate normal input in ordinary code too. [Pass values and describe function promises](../../lessons/03-native-code/d-keyword-reference/03-pass-values-and-promises.md). |
| `auto` | `auto cents = 425;` | Let the initializer determine the local variable’s type. [Name values and choose D types](../../lessons/03-native-code/d-keyword-reference/01-name-values-and-choose-types.md). |
| `body` | `int f(int n) in (n >= 0) body { return n; }` | Historical contract-body spelling. Current D source uses do in this position. [Recognise reserved and historical D words](../../lessons/03-native-code/d-keyword-reference/08-recognise-reserved-and-historical-words.md). |
| `bool` | `bool posted = true;` | Store one of the two truth values. [Name values and choose D types](../../lessons/03-native-code/d-keyword-reference/01-name-values-and-choose-types.md). |
| `break` | `while (true) { break; }` | Exit the nearest loop or switch. D also has labelled forms. [Choose, repeat and stop in D](../../lessons/03-native-code/d-keyword-reference/02-choose-repeat-and-stop.md). |
| `byte` | `byte adjustment = -25;` | Use an 8-bit signed integer. [Name values and choose D types](../../lessons/03-native-code/d-keyword-reference/01-name-values-and-choose-types.md). |
| `case` | `case 1: total = 5; break;` | Mark one choice in a switch. Use goto case or goto default for an explicit transfer where needed. [Choose, repeat and stop in D](../../lessons/03-native-code/d-keyword-reference/02-choose-repeat-and-stop.md). |
| `cast` | `int whole = cast(int) 4.75;` | Request a conversion. This conversion truncates the fractional part. [Name values and choose D types](../../lessons/03-native-code/d-keyword-reference/01-name-values-and-choose-types.md). |
| `catch` | `catch (Exception failure) { writeln(failure.msg); }` | Handle an exception matching this type. [Handle a failure and plan shared work](../../lessons/03-native-code/d-keyword-reference/07-handle-failures-and-shared-work.md). |
| `cdouble` | `cdouble signal = 2.0 + 1.0i;` | Historical complex floating type with double components. [Recognise reserved and historical D words](../../lessons/03-native-code/d-keyword-reference/08-recognise-reserved-and-historical-words.md). |
| `cent` | `cent total;` | Historical signed 128-bit type spelling marked deprecated in the D type reference. Use a supported type or library with a stated range. [Recognise reserved and historical D words](../../lessons/03-native-code/d-keyword-reference/08-recognise-reserved-and-historical-words.md). |
| `cfloat` | `cfloat signal = 2.0f + 1.0fi;` | Historical complex floating type with float components. [Recognise reserved and historical D words](../../lessons/03-native-code/d-keyword-reference/08-recognise-reserved-and-historical-words.md). |
| `char` | `char latin = 'A';` | Store one UTF-8 code unit. This basic Latin character takes a single unit. [Name values and choose D types](../../lessons/03-native-code/d-keyword-reference/01-name-values-and-choose-types.md). |
| `class` | `class Label { string name; }` | Declare a reference type with fields or methods. [Group and protect related data](../../lessons/03-native-code/d-keyword-reference/04-group-and-protect-data.md). |
| `const` | `const(int)* view = &amount;` | Expose a view through which the int cannot be changed. [Group and protect related data](../../lessons/03-native-code/d-keyword-reference/04-group-and-protect-data.md). |
| `continue` | `if (cents == 0) continue;` | Inside a loop, skip the rest of the current turn. [Choose, repeat and stop in D](../../lessons/03-native-code/d-keyword-reference/02-choose-repeat-and-stop.md). |
| `creal` | `creal signal = 2.0L + 1.0Li;` | Historical complex floating type with real components. [Recognise reserved and historical D words](../../lessons/03-native-code/d-keyword-reference/08-recognise-reserved-and-historical-words.md). |

## D–I

| Keyword | Example in source | Meaning and worked lesson |
| --- | --- | --- |
| `dchar` | `dchar latin = 'A';` | Store one UTF-32 code unit. [Name values and choose D types](../../lessons/03-native-code/d-keyword-reference/01-name-values-and-choose-types.md). |
| `debug` | `debug { writeln("checking fixture"); }` | Include a block in a build that enables this D debug condition. [Organise source and name a boundary](../../lessons/03-native-code/d-keyword-reference/05-organise-source-and-boundaries.md). |
| `default` | `default: total = 0;` | Give an ordinary switch a fallback. [Choose, repeat and stop in D](../../lessons/03-native-code/d-keyword-reference/02-choose-repeat-and-stop.md). |
| `delegate` | `alias Calculator = int delegate(int);` | Name a callable type that can carry a context as well as code. [Pass values and describe function promises](../../lessons/03-native-code/d-keyword-reference/03-pass-values-and-promises.md). |
| `delete` | `delete item;` | Historical deletion statement. Check current lifetime rules and library facilities such as destroy for the actual object contract. [Recognise reserved and historical D words](../../lessons/03-native-code/d-keyword-reference/08-recognise-reserved-and-historical-words.md). |
| `deprecated` | `deprecated("use count_rows") int old_count() { return 3; }` | Mark a declaration for migration. A compiler can report use of the older API. [Pass values and describe function promises](../../lessons/03-native-code/d-keyword-reference/03-pass-values-and-promises.md). |
| `do` | `do { --count; } while (count > 0);` | Run one turn before the first test. D also uses do in function-contract syntax. [Choose, repeat and stop in D](../../lessons/03-native-code/d-keyword-reference/02-choose-repeat-and-stop.md). |
| `double` | `double measure = 1.25;` | Use a 64-bit binary floating point value. [Name values and choose D types](../../lessons/03-native-code/d-keyword-reference/01-name-values-and-choose-types.md). |
| `else` | `if (count > 0) total += 5; else total = 0;` | Choose a second branch when the if condition is false. [Choose, repeat and stop in D](../../lessons/03-native-code/d-keyword-reference/02-choose-repeat-and-stop.md). |
| `enum` | `enum Phase { draft, posted }` | Define named alternatives as an enumeration. D also uses enum for manifest constants. [Group and protect related data](../../lessons/03-native-code/d-keyword-reference/04-group-and-protect-data.md). |
| `export` | `export extern(C) int lesson_count() { return 3; }` | Mark an external symbol for export on targets and build configurations that support it. [Organise source and name a boundary](../../lessons/03-native-code/d-keyword-reference/05-organise-source-and-boundaries.md). |
| `extern` | `extern(C) int add_cents(int left, int right);` | Declare the C calling and naming convention for the function. A matching definition must be linked. [Organise source and name a boundary](../../lessons/03-native-code/d-keyword-reference/05-organise-source-and-boundaries.md). |
| `false` | `bool checked = false;` | Set a flag to no. [Name values and choose D types](../../lessons/03-native-code/d-keyword-reference/01-name-values-and-choose-types.md). |
| `final` | `final class SealedLabel { }` | Prevent extension of this class. The same word also has method and final switch uses. [Group and protect related data](../../lessons/03-native-code/d-keyword-reference/04-group-and-protect-data.md). |
| `finally` | `finally { writeln("finished review"); }` | Run the cleanup block when control leaves this try construct according to its control-flow rules. [Handle a failure and plan shared work](../../lessons/03-native-code/d-keyword-reference/07-handle-failures-and-shared-work.md). |
| `float` | `float measure = 1.25f;` | Use a 32-bit binary floating point value for a measurement. [Name values and choose D types](../../lessons/03-native-code/d-keyword-reference/01-name-values-and-choose-types.md). |
| `for` | `for (int i = 0; i < 3; ++i) total += i;` | Write setup, a condition and an update. This resembles the C, C++ and Java form. [Choose, repeat and stop in D](../../lessons/03-native-code/d-keyword-reference/02-choose-repeat-and-stop.md). |
| `foreach` | `foreach (cents; amounts) total += cents;` | Read one element per turn from the sequence. [Choose, repeat and stop in D](../../lessons/03-native-code/d-keyword-reference/02-choose-repeat-and-stop.md). |
| `foreach_reverse` | `foreach_reverse (cents; amounts) writeln(cents);` | Visit these array elements from the last position to the first. [Choose, repeat and stop in D](../../lessons/03-native-code/d-keyword-reference/02-choose-repeat-and-stop.md). |
| `function` | `alias Calculator = int function(int);` | Name the type of a pointer to a function taking and returning an int. [Pass values and describe function promises](../../lessons/03-native-code/d-keyword-reference/03-pass-values-and-promises.md). |
| `goto` | `if (complete) goto done; total++; done: return total;` | Jump to a permitted label in the same function. Ordinary branches are easier to follow for this pattern. [Choose, repeat and stop in D](../../lessons/03-native-code/d-keyword-reference/02-choose-repeat-and-stop.md). |
| `idouble` | `idouble component = 1.0i;` | Historical imaginary floating type with a double scalar component. [Recognise reserved and historical D words](../../lessons/03-native-code/d-keyword-reference/08-recognise-reserved-and-historical-words.md). |
| `if` | `if (count > 0) total += 5;` | Run a step when its condition is true. [Choose, repeat and stop in D](../../lessons/03-native-code/d-keyword-reference/02-choose-repeat-and-stop.md). |
| `ifloat` | `ifloat component = 1.0fi;` | Historical imaginary floating type with a float scalar component. [Recognise reserved and historical D words](../../lessons/03-native-code/d-keyword-reference/08-recognise-reserved-and-historical-words.md). |
| `immutable` | `immutable int seed = 425;` | Declare a value that remains unchanged through all permitted references. [Group and protect related data](../../lessons/03-native-code/d-keyword-reference/04-group-and-protect-data.md). |
| `import` | `import std.stdio : writeln;` | Make the named library operation available in this module. [Organise source and name a boundary](../../lessons/03-native-code/d-keyword-reference/05-organise-source-and-boundaries.md). |
| `in` | `int read_cents(in int cents) { return cents; }` | Declare an input parameter. Check the selected compiler mode for the extra scope and passing rules. [Pass values and describe function promises](../../lessons/03-native-code/d-keyword-reference/03-pass-values-and-promises.md). |
| `inout` | `inout(int)* same(inout(int)* p) { return p; }` | Relate qualifiers of the return type to those passed in through the parameter. [Pass values and describe function promises](../../lessons/03-native-code/d-keyword-reference/03-pass-values-and-promises.md). |
| `int` | `int movement = -425;` | Use a 32-bit signed integer. [Name values and choose D types](../../lessons/03-native-code/d-keyword-reference/01-name-values-and-choose-types.md). |
| `interface` | `interface Named { string name(); }` | Describe operations an implementing type must provide. [Group and protect related data](../../lessons/03-native-code/d-keyword-reference/04-group-and-protect-data.md). |
| `invariant` | `invariant { assert(cents >= 0); }` | State a class invariant that enabled contract checks test at prescribed boundaries. [Group and protect related data](../../lessons/03-native-code/d-keyword-reference/04-group-and-protect-data.md). |
| `ireal` | `ireal component = 1.0Li;` | Historical imaginary floating type with a real scalar component. [Recognise reserved and historical D words](../../lessons/03-native-code/d-keyword-reference/08-recognise-reserved-and-historical-words.md). |
| `is` | `static assert(is(typeof(425) == int));` | Ask a compile-time question about types. D also uses is to compare identity in expressions. [Ask the compiler about a type](../../lessons/03-native-code/d-keyword-reference/06-ask-the-compiler-about-types.md). |

## L–R

| Keyword | Example in source | Meaning and worked lesson |
| --- | --- | --- |
| `lazy` | `int calculate(lazy int amount) { return amount; }` | Pass a deferred expression. Using amount requests evaluation; repeated uses can evaluate it again. [Pass values and describe function promises](../../lessons/03-native-code/d-keyword-reference/03-pass-values-and-promises.md). |
| `long` | `long total = 5_000_000_000;` | Use a 64-bit signed integer. [Name values and choose D types](../../lessons/03-native-code/d-keyword-reference/01-name-values-and-choose-types.md). |
| `macro` | `int macro = 1;` | Deliberate invalid-name example. The lexical reference reserves this spelling without supplying a usable macro language feature. [Recognise reserved and historical D words](../../lessons/03-native-code/d-keyword-reference/08-recognise-reserved-and-historical-words.md). |
| `mixin` | `mixin("int total = 425;");` | Ask the compiler to read this fixed string as source text. Use trusted, reviewed literals in this example. [Ask the compiler about a type](../../lessons/03-native-code/d-keyword-reference/06-ask-the-compiler-about-types.md). |
| `module` | `module practice;` | Give this source module a name, normally at the start of the file. [Organise source and name a boundary](../../lessons/03-native-code/d-keyword-reference/05-organise-source-and-boundaries.md). |
| `new` | `auto label = new Label;` | Create a new class instance. [Group and protect related data](../../lessons/03-native-code/d-keyword-reference/04-group-and-protect-data.md). |
| `nothrow` | `int count_rows() nothrow { return 3; }` | Declare that the function does not propagate exceptions of type Exception. [Pass values and describe function promises](../../lessons/03-native-code/d-keyword-reference/03-pass-values-and-promises.md). |
| `null` | `int* selected = null;` | Store a pointer value that names no object. [Name values and choose D types](../../lessons/03-native-code/d-keyword-reference/01-name-values-and-choose-types.md). |
| `out` | `void reset(out int cents) { cents = 0; }` | Use a result parameter that is initialized to its type’s default as the call begins. [Pass values and describe function promises](../../lessons/03-native-code/d-keyword-reference/03-pass-values-and-promises.md). |
| `override` | `override int count() { return 3; }` | Ask the compiler to check that a method overrides an inherited method. [Group and protect related data](../../lessons/03-native-code/d-keyword-reference/04-group-and-protect-data.md). |
| `package` | `package int lookup() { return 3; }` | Limit access to the enclosing package according to D’s visibility rules. [Organise source and name a boundary](../../lessons/03-native-code/d-keyword-reference/05-organise-source-and-boundaries.md). |
| `pragma` | `pragma(msg, "checking lesson");` | Ask the compiler to apply this supported pragma. msg can display a message during compilation. [Organise source and name a boundary](../../lessons/03-native-code/d-keyword-reference/05-organise-source-and-boundaries.md). |
| `private` | `private int fixture_count() { return 3; }` | Limit this declaration’s visibility to the module. [Organise source and name a boundary](../../lessons/03-native-code/d-keyword-reference/05-organise-source-and-boundaries.md). |
| `protected` | `protected int limit;` | Inside a class, use access intended for its inheritance boundary. [Organise source and name a boundary](../../lessons/03-native-code/d-keyword-reference/05-organise-source-and-boundaries.md). |
| `public` | `public int rows() { return 3; }` | Expose the declaration through the module’s public interface. [Organise source and name a boundary](../../lessons/03-native-code/d-keyword-reference/05-organise-source-and-boundaries.md). |
| `pure` | `pure int double_cents(int cents) { return cents * 2; }` | Declare the language’s restriction on access to external mutable state. [Pass values and describe function promises](../../lessons/03-native-code/d-keyword-reference/03-pass-values-and-promises.md). |
| `real` | `real measure = 1.25L;` | Use the implementation’s highest-precision built-in binary floating type. [Name values and choose D types](../../lessons/03-native-code/d-keyword-reference/01-name-values-and-choose-types.md). |
| `ref` | `void add_five(ref int cents) { cents += 5; }` | Let this function work on the caller’s object through the parameter. [Pass values and describe function promises](../../lessons/03-native-code/d-keyword-reference/03-pass-values-and-promises.md). |
| `return` | `int opening() { return 425; }` | Finish a function and give its result to the caller. [Pass values and describe function promises](../../lessons/03-native-code/d-keyword-reference/03-pass-values-and-promises.md). |

## S–W

| Keyword | Example in source | Meaning and worked lesson |
| --- | --- | --- |
| `scope` | `scope(exit) writeln("leaving function");` | Schedule an action when this scope exits. scope also qualifies declarations and parameters. [Handle a failure and plan shared work](../../lessons/03-native-code/d-keyword-reference/07-handle-failures-and-shared-work.md). |
| `shared` | `shared int job_count;` | Declare shared state and select appropriate synchronization before accessing it from multiple workers. [Handle a failure and plan shared work](../../lessons/03-native-code/d-keyword-reference/07-handle-failures-and-shared-work.md). |
| `short` | `short temperature = -25;` | Use a 16-bit signed integer. [Name values and choose D types](../../lessons/03-native-code/d-keyword-reference/01-name-values-and-choose-types.md). |
| `static` | `static assert(is(WholeCents == int));` | Require an assertion during compilation. static also has storage and conditional-declaration uses. [Ask the compiler about a type](../../lessons/03-native-code/d-keyword-reference/06-ask-the-compiler-about-types.md). |
| `struct` | `struct Entry { int cents; bool posted; }` | Group fields into a value type. [Group and protect related data](../../lessons/03-native-code/d-keyword-reference/04-group-and-protect-data.md). |
| `super` | `override int count() { return super.count() + 1; }` | Use the base-class implementation from inside a derived class. [Group and protect related data](../../lessons/03-native-code/d-keyword-reference/04-group-and-protect-data.md). |
| `switch` | `switch (code) { case 1: total = 5; break; default: total = 0; }` | Select a labelled clause using a matching value. [Choose, repeat and stop in D](../../lessons/03-native-code/d-keyword-reference/02-choose-repeat-and-stop.md). |
| `synchronized` | `synchronized (lock) { ++count; }` | Protect this block with a suitable shared lock object. Every access needs to follow the same locking contract. [Handle a failure and plan shared work](../../lessons/03-native-code/d-keyword-reference/07-handle-failures-and-shared-work.md). |
| `template` | `template CountType(T) { alias CountType = T; }` | Define a declaration pattern using a parameter supplied when it is used. [Ask the compiler about a type](../../lessons/03-native-code/d-keyword-reference/06-ask-the-compiler-about-types.md). |
| `this` | `this(int cents) { this.cents = cents; }` | Spell a constructor and refer to the current object’s field. [Group and protect related data](../../lessons/03-native-code/d-keyword-reference/04-group-and-protect-data.md). |
| `throw` | `throw new Exception("missing amount");` | Raise an exception with a useful description. [Handle a failure and plan shared work](../../lessons/03-native-code/d-keyword-reference/07-handle-failures-and-shared-work.md). |
| `true` | `bool visible = true;` | Set a flag to yes. [Name values and choose D types](../../lessons/03-native-code/d-keyword-reference/01-name-values-and-choose-types.md). |
| `try` | `try { inspect_entry(); } catch (Exception failure) { writeln(failure.msg); }` | Start a block whose raised exceptions can reach an attached handler. [Handle a failure and plan shared work](../../lessons/03-native-code/d-keyword-reference/07-handle-failures-and-shared-work.md). |
| `typeid` | `writeln(typeid(int));` | Request type information for use by the running program. [Ask the compiler about a type](../../lessons/03-native-code/d-keyword-reference/06-ask-the-compiler-about-types.md). |
| `typeof` | `typeof(425) cents = 25;` | Use the type of this expression in a declaration. [Ask the compiler about a type](../../lessons/03-native-code/d-keyword-reference/06-ask-the-compiler-about-types.md). |
| `ubyte` | `ubyte count = 25;` | Use an 8-bit unsigned integer. [Name values and choose D types](../../lessons/03-native-code/d-keyword-reference/01-name-values-and-choose-types.md). |
| `ucent` | `ucent total;` | Historical unsigned 128-bit type spelling marked deprecated in the D type reference. [Recognise reserved and historical D words](../../lessons/03-native-code/d-keyword-reference/08-recognise-reserved-and-historical-words.md). |
| `uint` | `uint count = 425;` | Use a 32-bit unsigned integer. [Name values and choose D types](../../lessons/03-native-code/d-keyword-reference/01-name-values-and-choose-types.md). |
| `ulong` | `ulong units = 5_000_000_000;` | Use a 64-bit unsigned integer. [Name values and choose D types](../../lessons/03-native-code/d-keyword-reference/01-name-values-and-choose-types.md). |
| `union` | `union Reading { int integer; float ratio; }` | Give fields views of overlapping storage. Keep track of the view currently in use. [Group and protect related data](../../lessons/03-native-code/d-keyword-reference/04-group-and-protect-data.md). |
| `unittest` | `unittest { assert(expected_rows() == 3); }` | Define a test block that runs when the selected build enables D unit tests. [Ask the compiler about a type](../../lessons/03-native-code/d-keyword-reference/06-ask-the-compiler-about-types.md). |
| `ushort` | `ushort shelf = 425;` | Use a 16-bit unsigned integer. [Name values and choose D types](../../lessons/03-native-code/d-keyword-reference/01-name-values-and-choose-types.md). |
| `version` | `version(Workbook) { enum has_workbook = true; }` | Include a declaration if the selected version condition matches. [Organise source and name a boundary](../../lessons/03-native-code/d-keyword-reference/05-organise-source-and-boundaries.md). |
| `void` | `void log_view() { }` | Define a function with no result value. [Pass values and describe function promises](../../lessons/03-native-code/d-keyword-reference/03-pass-values-and-promises.md). |
| `wchar` | `wchar latin = 'A';` | Store one UTF-16 code unit. [Name values and choose D types](../../lessons/03-native-code/d-keyword-reference/01-name-values-and-choose-types.md). |
| `while` | `while (count > 0) --count;` | Test before each turn. [Choose, repeat and stop in D](../../lessons/03-native-code/d-keyword-reference/02-choose-repeat-and-stop.md). |
| `with` | `with (entry) { writeln(cents); }` | Look up names such as cents through the selected object inside the block. [Choose, repeat and stop in D](../../lessons/03-native-code/d-keyword-reference/02-choose-repeat-and-stop.md). |

## Compiler names

| Keyword | Example in source | Meaning and worked lesson |
| --- | --- | --- |
| `__FILE_FULL_PATH__` | `writeln(__FILE_FULL_PATH__);` | Ask for the absolute source path at this use. Inspect it in a local working copy. [Ask the compiler about a type](../../lessons/03-native-code/d-keyword-reference/06-ask-the-compiler-about-types.md). |
| `__FILE__` | `writeln(__FILE__);` | Ask for the source file name. Exact path presentation can vary. [Ask the compiler about a type](../../lessons/03-native-code/d-keyword-reference/06-ask-the-compiler-about-types.md). |
| `__FUNCTION__` | `writeln(__FUNCTION__);` | Ask for the qualified function name here. [Ask the compiler about a type](../../lessons/03-native-code/d-keyword-reference/06-ask-the-compiler-about-types.md). |
| `__LINE__` | `writeln(__LINE__);` | Ask for the current logical line number. A line mapping may change it. [Ask the compiler about a type](../../lessons/03-native-code/d-keyword-reference/06-ask-the-compiler-about-types.md). |
| `__MODULE__` | `writeln(__MODULE__);` | Ask for the module name here. [Ask the compiler about a type](../../lessons/03-native-code/d-keyword-reference/06-ask-the-compiler-about-types.md). |
| `__PRETTY_FUNCTION__` | `writeln(__PRETTY_FUNCTION__);` | Ask for a function description with details such as types and attributes. [Ask the compiler about a type](../../lessons/03-native-code/d-keyword-reference/06-ask-the-compiler-about-types.md). |
| `__gshared` | `__gshared int legacy_counter;` | Select global storage without the shared qualifier. Take responsibility for concurrency separately. [Handle a failure and plan shared work](../../lessons/03-native-code/d-keyword-reference/07-handle-failures-and-shared-work.md). |
| `__parameters` | `static assert(is(typeof(sample) == __parameters));` | Use the type-test form for a declared function, delegate or function pointer. Here sample names a function. [Ask the compiler about a type](../../lessons/03-native-code/d-keyword-reference/06-ask-the-compiler-about-types.md). |
| `__rvalue` | `auto next = __rvalue(value);` | Request rvalue treatment of a value with a location. Move-aware types and recent compiler support determine the effect. [Ask the compiler about a type](../../lessons/03-native-code/d-keyword-reference/06-ask-the-compiler-about-types.md). |
| `__traits` | `static assert(__traits(isIntegral, int));` | Ask a supported compiler query about a declaration or type. [Ask the compiler about a type](../../lessons/03-native-code/d-keyword-reference/06-ask-the-compiler-about-types.md). |
| `__vector` | `alias Lane = __vector(int[4]);` | Describe a built-in vector type when the compiler and CPU target support this shape. [Ask the compiler about a type](../../lessons/03-native-code/d-keyword-reference/06-ask-the-compiler-about-types.md). |

The [six special tokens and the #line sequence](d-source.md) have a separate explanation. The [D lexical specification](https://dlang.org/spec/lex.html#keywords) identifies current, reserved and historical spellings. The [D Tour](https://tour.dlang.org/) provides a guided route through the language.
