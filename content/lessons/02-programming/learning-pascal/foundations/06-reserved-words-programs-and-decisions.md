<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-pascal/foundations/06-reserved-words-programs-and-decisions.md

PURPOSE:
Index ObjFPC reserved words for declarations, values, blocks and decisions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Free Pascal reserved words for programs and decisions

Free Pascal recognises these spellings without regard to capital letters. In ObjFPC mode, `Begin` and `begin` both start a block. A **reserved word** has a meaning the compiler already knows. Use a different name for a new variable or routine.

This page and the next cover the reserved words in Free Pascal 3.2.2 with its default ObjFPC mode switches. Some examples are fragments from a larger program. For example, a loop with `CheckRow` assumes the surrounding file declares that routine.

| Word | What it does | Example |
| --- | --- | --- |
| `and` | Require both Boolean conditions, or combine bits. | `HasReference and HasCategory` |
| `array` | Store elements you can access by index. | `Counts: array[1..3] of Integer;` |
| `begin` | Open a group of statements. | `begin CheckReference; SelectQueue; end;` |
| `bitpacked` | Allow Free Pascal to represent elements using only the bits they need. | `Flags: bitpacked array[1..8] of Boolean;` |
| `case` | Choose a branch using a value. | `case Priority of 1: ShowUrgent; 2: ShowNormal; end;` |
| `const` | Declare a constant or a read-only parameter. | `const ReferenceLength = 7;` |
| `div` | Divide integers and return the integer quotient. | `FullPages := TicketCount div PageSize;` |
| `do` | Introduce the statement controlled by a loop or `with`. | `while HasMore do ReadNext;` |
| `downto` | Make a `for` loop count down to the final value. | `for Row := LastRow downto 1 do CheckRow(Row);` |
| `else` | Choose the other branch of `if`, or the fallback of `case`. | `if Valid then ShowQueue else ShowError;` |
| `end` | Close a block or a declaration that uses one. | `begin WriteLn(Queue); end;` |
| `file` | Declare a typed file or use the untyped file type. | `Routes: file of LongInt;` |
| `for` | Repeat over a range or a collection. | `for Row := 1 to Count do ShowRow(Row);` |
| `goto` | Jump to a label in the same block in the normal ObjFPC setup. | `if Cancelled then goto Done;` |
| `if` | Choose what to run based on a condition. | `if IsValid then PrintReceipt;` |
| `in` | Check membership in a set, or introduce a collection in a `for` loop. | `IsDigit := CurrentChar in ['0'..'9'];` |
| `label` | Declare a name for a jump target. | `label Done;` |
| `mod` | Return the integer remainder. | `LastPageRows := TicketCount mod PageSize;` |
| `nil` | Represent a pointer or reference that points to no object. | `if Reader = nil then ShowError;` |
| `not` | Invert a Boolean value or individual bits. | `if not IsValid then ShowError;` |
| `of` | Introduce the element type or the branches of a `case`. | `type TCounts = array[1..3] of Integer;` |
| `or` | Test whether at least one condition holds, or combine bits. | `NeedsReview := MissingQueue or MissingReference;` |
| `otherwise` | Mark the fallback branch of a `case` in Free Pascal. | `case Code of 1: ShowUrgent; otherwise ShowError; end;` |
| `packed` | Request tighter storage for a structured type. | `type TCodeBytes = packed array[1..4] of Char;` |
| `program` | Name an executable program source. | `program RouteTicket;` |
| `record` | Group several named fields in one type. | `TTicketRoute = record Reference, Queue: String; end;` |
| `repeat` | Begin a loop that tests after its body. | `repeat ReadNext until ReachedEnd;` |
| `set` | Declare a collection of members of an ordinal type. | `type TAllowedDigit = set of '0'..'9';` |
| `shl` | Shift the bits of an integer to the left. | `HighBits := Word(Flags) shl 4;` |
| `shr` | Shift the bits of an integer to the right. | `VersionBits := Header shr 4;` |
| `string` | Declare a text value. | `var Queue: String;` |
| `then` | Introduce the matching branch of an `if`. | `if Valid then SaveReceipt;` |
| `to` | Make a `for` loop count up to the final value. | `for Row := 1 to Count do CheckRow(Row);` |
| `type` | Introduce a type declaration. | `type TTicketReference = String;` |
| `until` | End a `repeat` loop once the condition is true. | `repeat ReadNext until ReachedEnd;` |
| `var` | Declare variables or allow a parameter to update the caller's variable. | `var Ticket: TTicketRoute;` |
| `while` | Repeat while a condition remains true, checking first. | `while HasMore do ReadNext;` |
| `with` | Use members of a record or object without writing its name each time. | `with Ticket do WriteLn(Reference);` |
| `xor` | Test whether exactly one Boolean condition holds, or combine differing bits. | `OneSelected := LocalQueue xor SharedQueue;` |

The jump examples need `{$GOTO ON}` and a label named `Done` in the same block. The ticket program uses structured loops and decisions. `WriteLn`, `Boolean` and `True` are names supplied by Free Pascal rather than reserved words.

[Previous · Save a ticket-routing receipt](05-save-a-ticket-routing-receipt.md) · [Next · Free Pascal reserved words for units and types](07-reserved-words-units-and-types.md)

[Free Pascal 3.2.2 token table](https://github.com/fpc/FPCSource/blob/release_3_2_2/compiler/tokens.pas) · [ObjFPC mode settings](https://github.com/fpc/FPCSource/blob/release_3_2_2/compiler/globals.pas)
