/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/022/Lesson22.java
 *
 * PURPOSE:
 *   A guard before each calculation in the Java report example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson22 {
    static int countOf(String field) {
        if (!field.matches("[0-9]{1,3}")) return -1;
        return Integer.parseInt(field);
    }

    public static void main(String[] args) {
        String[] rows = {"Write|4|3", "Read|4|5", "Save|4|"};
        for (String line : rows) {
            String[] fields = line.split("[|]", -1);
            if (fields.length != 3 || fields[0].isEmpty()) {
                System.out.println("Invalid row");
                continue;
            }
            int plan = countOf(fields[1]);
            int done = countOf(fields[2]);
            System.out.print(fields[0] + ": ");
            if (plan < 0 || done < 0) System.out.println("invalid field");
            else if (done > plan) System.out.println("over plan");
            else System.out.println((plan - done) + " left");
        }
    }
}
