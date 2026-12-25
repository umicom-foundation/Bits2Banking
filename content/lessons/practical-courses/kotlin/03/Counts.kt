/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/kotlin/03/Counts.kt
 *
 * PURPOSE:
 *   Count occurrences in Kotlin.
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
    val counts = values.groupingBy { it }.eachCount()
    for ((value, count) in counts.toSortedMap()) {
        println("$value occurs $count")
    }
    println("Total " + counts.values.sum())
}
