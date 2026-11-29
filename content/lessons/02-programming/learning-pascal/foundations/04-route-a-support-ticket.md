<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-pascal/foundations/04-route-a-support-ticket.md

PURPOSE:
Read lines, validate a reference, select a queue and write a result in ObjFPC.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Route a support ticket

You will write a practice program that checks a ticket reference and looks up its queue. Use the fictional references and categories from the [review](03-review-the-pascal-basics.md).

## Save the program

1. Return to the practice folder in Bash and open a new file.

    ~~~bash
    cd "$HOME/bits2banking-pascal"
    nano route_ticket.pas
    ~~~

2. Enter the program. Press **Ctrl+O**, **Enter**, then **Ctrl+X** to save it and leave the editor.

    ~~~pascal
    program RouteTicket;
    {$mode objfpc}{$H+}

    uses SysUtils;

    type
      TTicketRoute = record
        Reference: String;
        Queue: String;
      end;

    var
      Ticket: TTicketRoute;
      Category: String;

    procedure Refuse(const Message: String);
    begin
      WriteLn(StdErr, Message);
      Flush(StdErr);
      Halt(1);
    end;

    function ValidReference(const Reference: String): Boolean;
    var
      Position: Integer;
    begin
      Result := False;
      if Length(Reference) <> 7 then
        Exit;
      if Copy(Reference, 1, 3) <> 'IT-' then
        Exit;
      for Position := 4 to 7 do
        if not (Reference[Position] in ['0'..'9']) then
          Exit;
      Result := True;
    end;

    begin
      WriteLn(StdErr, 'Enter the ticket reference.');
      Flush(StdErr);
      if Eof(Input) then
        Refuse('Input ended before the ticket reference.');
      ReadLn(Ticket.Reference);
      if not ValidReference(Ticket.Reference) then
        Refuse('Use IT- followed by four digits.');

      WriteLn(StdErr, 'Enter network, display or storage.');
      Flush(StdErr);
      if Eof(Input) then
        Refuse('Input ended before the category.');
      ReadLn(Category);

      case LowerCase(Trim(Category)) of
        'network': Ticket.Queue := 'Network operations';
        'display': Ticket.Queue := 'Desktop support';
        'storage': Ticket.Queue := 'Storage operations';
      else
        Refuse('That category has no queue.');
      end;

      WriteLn('Ticket: ', Ticket.Reference);
      WriteLn('Queue: ', Ticket.Queue);
    end.
    ~~~

## Read the important lines

`program` names the program. The next line selects ObjFPC mode and asks for the long form of the Pascal `String` type. The `uses` declaration makes `Trim` and related functions from `SysUtils` available.

`ValidReference` checks the length before indexing the text. Free Pascal strings in this example start at position 1. The prefix takes positions 1 through 3, so the loop checks positions 4 through 7. The function returns early when a check fails.

`ReadLn` reads a line. `Eof(Input)` checks whether input has ended before the program tries to read. The category is trimmed and changed to lowercase before the `case` selects its queue. The reference itself is checked as entered.

`WriteLn` prints text and ends the line. The prompts and errors use the standard error stream so a later lesson can save the two result lines on their own. `Flush` sends pending prompt text to the terminal before the program waits for input.

## Build and try it

Run these commands separately. If the compiler reports an error, fix it before running the executable.

~~~bash
fpc route_ticket.pas
./route_ticket
~~~

Type `IT-0241` and `network` when asked. The final two lines should read like this.

~~~text
Ticket: IT-0241
Queue: Network operations
~~~

Run the program again with `IT-02A1`. It should refuse the reference before asking for a category. With a valid reference, try `keyboard` and check that the program refuses the category. Use `echo $?` immediately after a run. A successful routing returns `0` and a refusal returns `1`.

[Previous · Review the Pascal basics](03-review-the-pascal-basics.md) · [Next · Save a ticket-routing receipt](05-save-a-ticket-routing-receipt.md)
