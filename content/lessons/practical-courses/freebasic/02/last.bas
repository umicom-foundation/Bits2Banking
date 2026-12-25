' Umicom Bits2Banking
' File: content/lessons/practical-courses/freebasic/02/last.bas
'
' PURPOSE:
'   Stop a reverse search at its first match.
'
' AUTHOR AND ORGANISATION:
' Sammy Hegab
' Umicom Foundation
'
' LICENCE:
' MIT

Dim values(0 To 3) As Integer = {7, 2, 9, 2}
Dim target As Integer = 2
Dim found As Integer = -1
For i As Integer = 3 To 0 Step -1
    If values(i) = target Then
        found = i
        Exit For
    End If
Next i
Print Str(found)
