/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/go/positions.go
 *
 * PURPOSE:
 *   Read the index and value in a Go loop.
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

func main() {
    values := []int{7, 2, 9, 2}
    for index, value := range values {
        if value == 2 {
            fmt.Println(index)
        }
    }
}
