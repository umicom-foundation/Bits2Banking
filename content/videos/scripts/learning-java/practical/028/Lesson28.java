/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/028/Lesson28.java
 *
 * PURPOSE:
 *   One decision per input row in the Java report example.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.HashSet;
import java.util.Set;

public class Lesson28 {
    static int countOf(String field) {
        if (!field.matches("[0-9]{1,3}")) return -1;
        return Integer.parseInt(field);
    }

    static String review(String line, Set<String> seen) {
        String[] fields = line.split("[|]", -1);
        if (fields.length != 3 || fields[0].isEmpty()) return "invalid";
        int plan = countOf(fields[1]);
        int done = countOf(fields[2]);
        if (plan < 0 || done < 0) return "invalid";
        if (done > plan) return "over plan";
        if (!seen.add(fields[0])) return "duplicate";
        System.out.println(fields[0] + ": " + (plan - done));
        return "";
    }

    public static void main(String[] args) {
        var seen = new HashSet<String>();
        int number = 0, accepted = 0, issues = 0;
        try (var reader = Files.newBufferedReader(Path.of("progress.txt"))) {
            String line;
            while ((line = reader.readLine()) != null) {
                ++number;
                String problem = review(line, seen);
                if (problem.isEmpty()) {
                    ++accepted;
                } else {
                    System.out.println(number + " " + problem);
                    ++issues;
                }
            }
        } catch (IOException error) {
            System.err.println("Read failed: " + error.getMessage());
            System.exit(1);
        }
        System.out.println("Accepted " + accepted + ", issues " + issues);
    }
}
