/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/023/Lesson23.java
 *
 * PURPOSE:
 *   Opening and closing a reader in one place in the Java report example.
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

public class Lesson23 {
    public static void main(String[] args) {
        Path path = Path.of("checks.txt");
        try (var reader = Files.newBufferedReader(path)) {
            String line;
            int number = 0;
            while ((line = reader.readLine()) != null) {
                System.out.println(++number + " " + line);
            }
        } catch (IOException error) {
            System.err.println("Cannot read " + path + " " + error.getMessage());
            System.exit(1);
        }
    }
}
