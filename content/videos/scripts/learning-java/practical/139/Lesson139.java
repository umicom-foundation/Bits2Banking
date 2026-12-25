/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/139/Lesson139.java
 *
 * PURPOSE:
 *   Write a report for one expression.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson139 {
    public static void main(String[] args) {
        String[] lines = {"1+2*3", "2+*3", "12/(3-3)"};
        for (String text : lines) {
            var row = Report.report(text);
            System.out.println(row.text());
        }
    }
}
