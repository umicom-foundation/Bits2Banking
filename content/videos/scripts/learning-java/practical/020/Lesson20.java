/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/020/Lesson20.java
 *
 * PURPOSE:
 *   A literal bar in a Java split pattern in the Java report example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson20 {
    public static void main(String[] args) {
        String line = "Write|4|3";
        String[] fields = line.split("[|]", -1);
        if (fields.length != 3 || fields[0].isEmpty() ||
                fields[1].isEmpty() || fields[2].isEmpty()) {
            System.out.println("Invalid row");
        } else {
            System.out.println("Name: " + fields[0]);
            System.out.println("Plan: " + fields[1]);
            System.out.println("Done: " + fields[2]);
        }
    }
}
