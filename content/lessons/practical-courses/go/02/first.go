/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/go/02/first.go
 *
 * PURPOSE:
 *   Separate the first Go match from index zero.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

package main

import "fmt"

func first(xs []int, target int) (int, bool) {
    for i, x := range xs {
        if x == target {
            return i, true
        }
    }
    return 0, false
}

func main() {
    xs := []int{7, 2, 9, 2}
    fmt.Println(first(xs, 7))
    fmt.Println(first(xs, 4))
}
