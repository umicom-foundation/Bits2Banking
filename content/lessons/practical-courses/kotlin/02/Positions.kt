/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/kotlin/02/Positions.kt
 *
 * PURPOSE:
 *   Keep original positions after filtering.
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
    val target = 2
    val original = values.withIndex()
        .filter { it.value == target }
        .map { it.index }
    val selected = values.filter { it == target }
    println(original)
    println(selected.indices.toList())
}
