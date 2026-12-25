/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/go/03/matches.go
 *
 * PURPOSE:
 *   Return every matching index in Go.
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

func matches(xs []int, target int) []int {
    var positions []int
    for i, x := range xs {
        if x == target {
            positions = append(positions, i)
        }
    }
    return positions
}

func main() {
    xs := []int{7, 2, 9, 2}
    result := matches(xs, 2)
    fmt.Println(result)
    fmt.Println("Count", len(result))
}
