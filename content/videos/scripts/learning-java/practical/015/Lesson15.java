/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/015/Lesson15.java
 *
 * PURPOSE:
 *   An unmodifiable list of strings in the Java report example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.ArrayList;
import java.util.List;

public class Lesson15 {
    public static void main(String[] args) {
        var working = new ArrayList<>(List.of("PASS", "FAIL"));
        var saved = List.copyOf(working);
        working.set(1, "SKIP");
        System.out.println("Saved: " + saved.get(1));
        System.out.println("Working: " + working.get(1));
    }
}
