---
title: Read FreeBASIC keywords
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-freebasic/foundations/05-read-freebasic-keywords.md

PURPOSE:
Index the recognised FreeBASIC 1.10.1 spellings for the course dialect and show how to use the manual.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read FreeBASIC keywords

Use this index with FreeBASIC 1.10.1 and `-lang fb`. The compiler recognises particular words as names for operators, declarations and other forms. Some only work in a particular statement. For example, `ELSE` belongs inside a decision.

## Words in the first exercise

| Word or form | What it does | Example |
| --- | --- | --- |
| `DIM … AS` | Declares a variable and its type | `Dim entered As String` |
| `STRING` | Names the type used for text | `Dim status As String` |
| `LINE INPUT` | Reads a line into a string | `Line Input "Enter a status: ", entered` |
| `SELECT CASE` | Chooses a branch using a value | `Select Case status` |
| `CASE` | States one value the branch accepts | `Case "HOLD"` |
| `CASE ELSE` | Handles a value that did not match | `Case Else` |
| `PRINT` | Displays a result | `Print "Settlement report on hold."` |
| `END` | Ends this console program with a code | `End 0` |
| `TRIM` | Removes surrounding spaces in this call | `status = Trim(entered)` |
| `UCASE` | Converts letters to uppercase | `status = UCase(entered)` |

The last two are library functions. The [manual's full index](https://www.freebasic.net/wiki/CatPgFullIndex) includes library procedures and preprocessor names alongside language forms. Use the exact entry to check the allowed types, target and dialect.

## Complete compiler-table index

The [FreeBASIC 1.10.1 keyword table](https://github.com/freebasic/fbc/blob/1.10.1/src/compiler/symb-keyword.bas) supplies the 246 distinct spellings below for the course dialect. An old QB-only table entry is omitted. The compiler registers `TRUE` and `FALSE` separately as Boolean constants. A spelling in the table does not guarantee you can use it by itself or that an optional library is installed.

### Word operators

`AND`, `ANDALSO`, `DELETE`, `EQV`, `IMP`, `MOD`, `NEW`, `NOT`

`OR`, `ORELSE`, `SHL`, `SHR`, `XOR`

### Keywords

`ABS`, `ABSTRACT`, `ALIAS`, `ANY`, `AS`, `ASM`, `BASE`, `BOOLEAN`

`BYREF`, `BYTE`, `BYVAL`, `CALL`, `CASE`, `CAST`, `CBOOL`, `CBYTE`

`CDBL`, `CDECL`, `CINT`, `CLASS`, `CLNG`, `CLNGINT`, `COMMON`, `CONST`

`CONSTRUCTOR`, `CONTINUE`, `CPTR`, `CSHORT`, `CSIGN`, `CSNG`, `CUBYTE`, `CUINT`

`CULNG`, `CULNGINT`, `CUNSG`, `CUSHORT`, `CVA_ARG`, `CVA_COPY`, `CVA_END`, `CVA_START`

`DECLARE`, `DESTRUCTOR`, `DIM`, `DO`, `DOUBLE`, `ELSE`, `ELSEIF`, `END`

`ENDIF`, `ENUM`, `EXIT`, `EXPORT`, `EXTENDS`, `EXTERN`, `FIX`, `FOR`

`FRAC`, `FUNCTION`, `GOTO`, `IF`, `IIF`, `IMPLEMENTS`, `IMPORT`, `INT`

`INTEGER`, `IS`, `LET`, `LIB`, `LONG`, `LONGINT`, `LOOP`, `NAMESPACE`

`NEXT`, `OPERATOR`, `OVERLOAD`, `PASCAL`, `PEEK`, `POINTER`, `POKE`, `PRIVATE`

`PROCPTR`, `PROPERTY`, `PROTECTED`, `PTR`, `PUBLIC`, `REM`, `RETURN`, `SCOPE`

`SELECT`, `SGN`, `SHARED`, `SHORT`, `SINGLE`, `STATIC`, `STDCALL`, `STEP`

`STRING`, `SUB`, `SWAP`, `THEN`, `TO`, `TYPE`, `TYPEOF`, `UBYTE`

`UINTEGER`, `ULONG`, `ULONGINT`, `UNION`, `UNSIGNED`, `UNTIL`, `USHORT`, `USING`

`VAR`, `VA_FIRST`, `VIRTUAL`, `WEND`, `WHILE`, `WITH`, `WSTRING`, `ZSTRING`

`__FASTCALL`, `__THISCALL`

### Other forms with their own parsing rules

`ACCESS`, `ACOS`, `APPEND`, `ASC`, `ASIN`, `ATAN2`, `ATN`, `BINARY`

`CHR`, `CIRCLE`, `CLOSE`, `COLOR`, `COS`, `CVD`, `CVI`, `CVL`

`CVLONGINT`, `CVS`, `CVSHORT`, `DATA`, `DEFBYTE`, `DEFDBL`, `DEFINED`, `DEFINT`

`DEFLNG`, `DEFLONGINT`, `DEFSHORT`, `DEFSNG`, `DEFSTR`, `DEFUBYTE`, `DEFUINT`, `DEFULNG`

`DEFULONGINT`, `DEFUSHORT`, `DRAW`, `DYNAMIC`, `ENCODING`, `ERASE`, `ERR`, `ERROR`

`EXP`, `EXPLICIT`, `FIELD`, `GET`, `GOSUB`, `IMAGECREATE`, `INCLUDE`, `INPUT`

`INSTR`, `INSTRREV`, `LBOUND`, `LCASE`, `LEN`, `LINE`, `LOCAL`, `LOCK`

`LOG`, `LPRINT`, `LSET`, `LTRIM`, `MID`, `MKD`, `MKI`, `MKL`

`MKLONGINT`, `MKS`, `MKSHORT`, `NAME`, `ON`, `OPEN`, `OPTION`, `OUTPUT`

`PAINT`, `PALETTE`, `POINT`, `PRESERVE`, `PRESET`, `PRINT`, `PSET`, `PUT`

`RANDOM`, `READ`, `REDIM`, `RESTORE`, `RESUME`, `RSET`, `RTRIM`, `SADD`

`SCREEN`, `SEEK`, `SIN`, `SIZEOF`, `SPC`, `SQR`, `STR`, `STRPTR`

`TAB`, `TAN`, `THREADCALL`, `TRIM`, `UBOUND`, `UCASE`, `UNLOCK`, `VARPTR`

`VIEW`, `WCHR`, `WIDTH`, `WINDOW`, `WINPUT`, `WRITE`, `WSTR`

## Read a form in context

First find a word here, then look up its full form in the manual. For example, the compiler indexes `LINE` and `INPUT` separately. The lesson [Text input, strings and validation](../03-text-input-and-validation.md) shows them together as `Line Input`. The [language and library map](../12-keyword-library-and-dialect-map.md) connects more families to the rest of the course. When reading old QB code, check the dialect notes before using an alias or suffix.

[Previous · Check a settlement report status](04-check-a-settlement-status.md) · [Next · From typed text to a running FreeBASIC program](../01-from-text-to-a-running-program.md)
