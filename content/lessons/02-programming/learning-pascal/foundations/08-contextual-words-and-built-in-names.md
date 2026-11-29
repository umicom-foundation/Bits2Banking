<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-pascal/foundations/08-contextual-words-and-built-in-names.md

PURPOSE:
Distinguish common contextual syntax and built-in names from reserved words.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Free Pascal contextual words and built-in names

A word can have meaning in a particular line without being reserved in every line. For example, a function can use `Result` to set what it returns. A declaration can use `virtual` to allow a method to be overridden.

| Word | What it does | Example |
| --- | --- | --- |
| `absolute` | Place a variable at another variable's location. Both names address the same storage. | `AliasByte: Byte absolute FirstByte;` |
| `abstract` | Declare a virtual method without a body for descendants to supply. | `procedure Route; virtual; abstract;` |
| `break` | Leave the enclosing loop. | `if Found then Break;` |
| `cdecl` | Use the C calling convention of the target. | `procedure Route; cdecl; external;` |
| `continue` | Skip to the next loop iteration. | `if Line = '' then Continue;` |
| `default` | Describe a property default or mark the default indexed property. | `property Maximum: Integer read FMaximum write FMaximum default 24;` |
| `exit` | Leave a procedure or function, optionally with a function result. | `if Key = '' then Exit(False);` |
| `external` | Import a declaration implemented outside the Pascal module. | `procedure Route; cdecl; external 'ticket_rules';` |
| `forward` | Declare a routine before writing its body in the same module. | `procedure ReadTicket; forward;` |
| `generic` | Introduce a type or routine with parameters standing in for types. | `generic TBox<T> = record Value: T; end;` |
| `inline` | Ask the compiler to consider expanding a routine at the call site. | `function HasQueue: Boolean; inline;` |
| `on` | Name an exception type in an `except` handler. | `on E: EInOutError do WriteLn(StdErr, E.Message);` |
| `out` | Use a parameter to supply a value back to the caller. | `function ReadTicket(out Ticket: TTicketRoute): Boolean;` |
| `overload` | Allow routines with one name and different parameter lists. | `procedure ShowQueue(Code: Integer); overload;` |
| `override` | Supply a new implementation of an inherited virtual method. | `procedure Route; override;` |
| `private` | Limit a member's visibility to the declaring unit in ordinary ObjFPC visibility. | `private FQueue: String;` |
| `protected` | Make a member available to descendants, with unit access in ordinary ObjFPC visibility. | `protected procedure CheckQueue;` |
| `public` | Expose members to code that can access the class. | `public procedure Route;` |
| `read` | Name a property field or method that supplies its value. | `property Queue: String read FQueue;` |
| `reintroduce` | Tell the compiler that hiding an inherited method is intentional. | `procedure Route; reintroduce;` |
| `result` | Refer to the return value inside a function in ObjFPC mode. | `Result := Key <> '';` |
| `self` | Refer to the current instance inside a method. | `Self.FQueue := NewQueue;` |
| `specialize` | Substitute a concrete type in a generic declaration. | `type TTicketBox = specialize TBox<TTicketRoute>;` |
| `strict` | Tighten the class visibility rules for `private` or `protected`. | `strict private FQueue: String;` |
| `virtual` | Allow an inherited method to be overridden. | `procedure Route; virtual;` |
| `write` | Name the field or method used to change a property. | `property Queue: String read FQueue write FQueue;` |

Read these fragments where they belong. A property needs a supporting field or method. `override` needs a virtual member declared by an ancestor. An imported routine needs a matching library before you can call it.

`Integer`, `Boolean`, `True`, `False`, `Halt`, `ReadLn` and `WriteLn` come from the language's runtime environment. You can recognise them by what they do. For instance, `ReadLn(Ticket.Reference)` reads a line into the reference field. Its behaviour comes from a routine. The compiler already knows the grammar of a word such as `begin`.

Compiler directives are separate. The braces around `{$mode objfpc}` tell Free Pascal to select a language mode. The dollar sign tells the compiler that the text inside is a directive.

[Previous · Free Pascal reserved words for units and types](07-reserved-words-units-and-types.md) · [Next · Write and run a Pascal program](../01-write-and-run-a-program.md)

[Free Pascal reference on modifiers](https://www.freepascal.org/docs-html/ref/refsu3.html)
