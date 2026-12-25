/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/011/Lesson11.java
 *
 * PURPOSE:
 *   Demonstrate Create a report with a constructor in the Java course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
class Report {
    final int planned;
    final int completed;
    Report(int planned, int completed) {
        this.planned = planned;
        this.completed = completed;
    }
}

public class Lesson11 {
    public static void main(String[] args) {
        Report report = new Report(8, 5);
        System.out.println(report.planned - report.completed);
    }
}
