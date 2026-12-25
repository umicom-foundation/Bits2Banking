/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/go/04/candidate.go
 *
 * PURPOSE:
 *   Distinguish a search hit from an insertion point.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

package main

import (
    "fmt"
    "sort"
)

func main() {
    xs := []int{2, 2, 7, 9}
    target := 4
    i := sort.SearchInts(xs, target)
    found := i < len(xs) && xs[i] == target
    fmt.Println("Position", i)
    fmt.Println("Found", found)
}
