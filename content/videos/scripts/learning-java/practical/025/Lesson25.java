/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/025/Lesson25.java
 *
 * PURPOSE:
 *   One file operation with an explicit creation rule in the Java report example.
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
import java.nio.file.FileAlreadyExistsException;
import java.nio.file.StandardOpenOption;

public class Lesson25 {
    public static void main(String[] args) {
        Path path = Path.of("snapshot.txt");
        String text = "PASS\nFAIL\nSKIP\nPASS\n";
        try {
            Files.writeString(path, text, StandardOpenOption.CREATE_NEW);
            System.out.println("Saved snapshot.txt");
        } catch (FileAlreadyExistsException error) {
            System.err.println("Snapshot already exists");
            System.exit(1);
        } catch (IOException error) {
            System.err.println("Save failed: " + error.getMessage());
            System.exit(1);
        }
    }
}
