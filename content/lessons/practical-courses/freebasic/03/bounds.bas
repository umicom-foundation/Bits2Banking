' Umicom Bits2Banking
' File: content/lessons/practical-courses/freebasic/03/bounds.bas
'
' PURPOSE:
'   Reverse a search with nonzero array bounds.
'
' AUTHOR AND ORGANISATION:
' Sammy Hegab
' Umicom Foundation
'
' LICENCE:
' MIT

Dim readings(5 To 8) As Integer = {7, 2, 9, 2}
Dim target As Integer = 2
Dim matched As Integer = 0
For i As Integer = UBound(readings) To LBound(readings) Step -1
    If readings(i) = target Then
        Print "Last index " & Str(i)
        matched = 1
        Exit For
    End If
Next i
If matched = 0 Then Print "No match"
