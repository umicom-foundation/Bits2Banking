/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/kotlin/04/Locations.kt
 *
 * PURPOSE:
 *   Group original positions by reading in Kotlin.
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
    val positions = values.withIndex().groupBy(
        keySelector = { it.value },
        valueTransform = { it.index }
    )
    for ((value, indices) in positions.toSortedMap()) {
        println("$value -> $indices")
    }
}
