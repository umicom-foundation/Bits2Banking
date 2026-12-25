' Umicom Bits2Banking
' File: content/lessons/practical-courses/freebasic/reverse.bas
'
' PURPOSE:
'   Trace a loop with a negative step.
'
' AUTHOR AND ORGANISATION:
' Sammy Hegab
' Umicom Foundation
'
' LICENCE:
' MIT

Dim values(0 To 3) As Integer = {7, 2, 9, 2}
For i As Integer = 3 To 0 Step -1
    Print Str(values(i))
Next i
