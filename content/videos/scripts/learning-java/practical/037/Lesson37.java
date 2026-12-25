/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/037/Lesson37.java
 *
 * PURPOSE:
 *   Visit every name from either report once.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.Set;
import java.util.TreeSet;

public class Lesson37 {
    public static void main(String[] args) {
        var before = Set.of("Read", "Save", "Write");
        var after = Set.of("Check", "Read", "Write");
        var names = new TreeSet<>(before);
        names.addAll(after);
        for (String name : names) {
            if (!before.contains(name)) {
                System.out.println(name + " added");
            } else if (!after.contains(name)) {
                System.out.println(name + " removed");
            } else {
                System.out.println(name + " both");
            }
        }
    }
}
