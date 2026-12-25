' Umicom Bits2Banking
' File: content/lessons/practical-courses/freebasic/04/collect.bas
'
' PURPOSE:
'   Collect every matching FreeBASIC subscript.
'
' AUTHOR AND ORGANISATION:
' Sammy Hegab
' Umicom Foundation
'
' LICENCE:
' MIT

Dim readings(5 To 8) As Integer = {7, 2, 9, 2}
Dim positions(0 To UBound(readings) - LBound(readings)) As Integer
Dim target As Integer = 2
Dim used As Integer = 0
For i As Integer = LBound(readings) To UBound(readings)
    If readings(i) = target Then
        positions(used) = i
        used += 1
    End If
Next i
Print "Count " & Str(used)
For j As Integer = 0 To used - 1
    Print "Index " & Str(positions(j))
Next j
