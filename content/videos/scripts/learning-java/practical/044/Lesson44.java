/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/044/Lesson44.java
 *
 * PURPOSE:
 *   Compare two complete report files in name order.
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
import java.util.TreeSet;

public class Lesson44 {
    record Row(String name, Changes.Counts counts) {}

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
        return new Row(fields[0], new Changes.Counts(plan, done));
    }

    static TreeMap<String, Changes.Counts> load(String path) throws IOException {
        var rows = new TreeMap<String, Changes.Counts>();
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
            var before = load("before.txt");
            var after = load("after.txt");
            var names = new TreeSet<>(before.keySet());
            names.addAll(after.keySet());

            int changes = 0;
            for (String name : names) {
                String status;
                if (!before.containsKey(name)) status = "added";
                else if (!after.containsKey(name)) status = "removed";
                else status = Changes.classify(before.get(name), after.get(name));
                if (!status.equals("unchanged")) ++changes;
                System.out.println(name + " " + status);
            }
            System.out.println("Changes " + changes);
        } catch (IOException error) {
            System.err.println(error.getMessage());
            System.exit(1);
        }
    }
}
