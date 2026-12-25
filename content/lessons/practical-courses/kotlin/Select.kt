/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/kotlin/Select.kt
 *
 * PURPOSE:
 *   Select values from a Kotlin list.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

fun main() {
    val values = listOf(7, 2, 9, 2)
    val selected = values.filter { n -> n < 7 }
    println(selected)
    println(values)
}
