/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/042/Lesson42.java
 *
 * PURPOSE:
 *   Return a complete report or identify its first bad line.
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
import java.util.TreeMap;

public class Lesson42 {
    record Counts(int plan, int done) {}

    record Row(String name, Counts counts) {}

    static Row parse(String line) {
        String[] fields = line.split("[|]", -1);
        if (fields.length != 3 || fields[0].isEmpty()
                || !fields[1].matches("[0-9]{1,3}")
                || !fields[2].matches("[0-9]{1,3}")) {
            throw new IllegalArgumentException("invalid row");
        }
        int plan = Integer.parseInt(fields[1]);
        int done = Integer.parseInt(fields[2]);
        if (done > plan) {
            throw new IllegalArgumentException("invalid row");
        }
        return new Row(fields[0], new Counts(plan, done));
    }

    static TreeMap<String, Counts> load(String path) throws IOException {
        var rows = new TreeMap<String, Counts>();
        try (var reader = Files.newBufferedReader(Path.of(path))) {
            String line;
            int position = 0;
            while ((line = reader.readLine()) != null) {
                ++position;
                try {
                    Row row = parse(line);
                    if (rows.putIfAbsent(row.name(), row.counts()) != null) {
                        throw new IllegalArgumentException("duplicate");
                    }
                } catch (IllegalArgumentException error) {
                    throw new IOException(path + " line " + position
                            + " " + error.getMessage(), error);
                }
            }
        }
        return rows;
    }

    public static void main(String[] args) {
        try {
            var rows = load("report.txt");
            System.out.println("Loaded " + rows.size());
        } catch (IOException error) {
            System.err.println(error.getMessage());
            System.exit(1);
        }
    }
}
