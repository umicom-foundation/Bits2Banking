<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-pascal/foundations/07-reserved-words-units-and-types.md

PURPOSE:
Complete the ObjFPC reserved-word index with units, classes and exceptions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Free Pascal reserved words for units and types

The first part of the index covers decisions and values. Use this part when a source file uses a **unit** to share declarations, a **class** to group behaviour or an **exception** to report a failure.

| Word | What it does | Example |
| --- | --- | --- |
| `as` | Cast a class or interface reference after checking its type at run time. | `Router := Item as TTicketRouter;` |
| `asm` | Introduce an inline assembly block. | `asm nop end;` |
| `class` | Declare a reference type with fields and methods. | `TTicketRouter = class end;` |
| `constructor` | Declare a method that helps create or initialise an instance. | `constructor Create(const QueueName: String);` |
| `cppclass` | Declare a C++ class at a compiler interoperability boundary. | `TReport = cppclass external name 'Report' end;` |
| `destructor` | Declare a method that cleans up an instance. | `destructor Destroy; override;` |
| `dispinterface` | Declare a COM dispatch interface. | `IStatus = dispinterface ['{C2033B6C-75EA-4D90-97A6-3F8845DDAD11}'] end;` |
| `except` | Start the exception handlers for a `try` block. | `try ReadReceipt; except on E: EInOutError do ShowReadError; end;` |
| `exports` | List routines or variables made visible to a library's users. | `exports RouteTicket;` |
| `finalization` | Introduce code that runs when a unit is being shut down. | `finalization CloseRoutes;` |
| `finally` | Run cleanup when a `try` block ends, including after an exception. | `try ReadReceipt; finally CloseFile(Receipt); end;` |
| `function` | Declare a routine that returns a value. | `function ValidReference(const Reference: String): Boolean;` |
| `implementation` | Start a unit's private implementation section. | `implementation` followed by the bodies of declared routines |
| `inherited` | Call an ancestor's method or constructor. | `inherited Create;` |
| `initialization` | Introduce code that runs when a unit is loaded by the program. | `initialization OpenRoutes;` |
| `interface` | Start a unit's public declarations or declare an interface type. | `type IRouter = interface procedure Route; end;` |
| `is` | Check whether a class instance has a compatible run-time type. | `if Item is TTicketRouter then RouteItem(Item);` |
| `library` | Name a source file that compiles as a shared library. | `library TicketRules;` |
| `object` | Declare an older Pascal object type with value-style storage. | `TTicketState = object QueueCode: Integer; end;` |
| `operator` | Declare how an operator works with your own type. | `operator + (A, B: TTicketCount) Sum: TTicketCount;` |
| `procedure` | Declare a routine without a return value. | `procedure PrintReceipt(const Ticket: TTicketRoute);` |
| `property` | Expose named access to a field or accessor. | `property Queue: String read FQueue write FQueue;` |
| `raise` | Throw an exception. | `raise Exception.Create('Receipt is incomplete');` |
| `resourcestring` | Declare text that can be translated separately. | `resourcestring SNoQueue = 'That category has no queue.';` |
| `threadvar` | Declare a separate instance of a variable for each thread. | `threadvar CurrentTicket: LongInt;` |
| `try` | Start a block with exception handling or guaranteed cleanup. | `try PrintReceipt(Ticket); finally CloseOutput; end;` |
| `unit` | Name a reusable Pascal source module. | `unit TicketRules;` |
| `uses` | Bring declarations from other units into scope. | `uses SysUtils;` |

The `asm` example uses an x86 instruction. A COM dispatch interface needs a Windows COM setting to do useful work, and a C++ declaration needs matching types and a compatible library. The snippets show the declaration form. The ticket exercise runs in ordinary ObjFPC mode without any of those integrations.

Some references group reserved words with other language words. Free Pascal 3.2.2 gives words such as `out`, `on` and `inline` meaning in particular parts of a declaration or statement. Find those words in the [contextual word index](08-contextual-words-and-built-in-names.md).

[Previous · Free Pascal reserved words for programs and decisions](06-reserved-words-programs-and-decisions.md) · [Next · Free Pascal contextual words and built-in names](08-contextual-words-and-built-in-names.md)

[Free Pascal 3.2.2 token table](https://github.com/fpc/FPCSource/blob/release_3_2_2/compiler/tokens.pas) · [Free Pascal language reference](https://www.freepascal.org/docs-html/ref/refse3.html)
