/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/059/Review.java
 *
 * PURPOSE:
 *   Validate saved comparison rows and their final change count.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.ArrayList;
import java.util.HashSet;
import java.util.List;
import java.util.Set;

public class Review {
    record Row(String name, String status) {}

    static List<Row> check(List<String> lines) {
        if (lines.isEmpty()) {
            throw new IllegalArgumentException("Missing summary");
        }
        var allowed = Set.of("added", "removed", "unchanged",
                "advanced", "reduced", "replanned");
        var seen = new HashSet<String>();
        var rows = new ArrayList<Row>();
        int changed = 0;
        for (int i = 0; i < lines.size() - 1; ++i) {
            String line = lines.get(i);
            int split = line.lastIndexOf(' ');
            String where = "Line " + (i + 1);
            if (split <= 0) {
                throw new IllegalArgumentException(where + " missing field");
            }
            var row = new Row(line.substring(0, split),
                    line.substring(split + 1));
            if (!allowed.contains(row.status())) {
                throw new IllegalArgumentException(where + " unknown status");
            }
            if (!seen.add(row.name())) {
                throw new IllegalArgumentException(where + " duplicate");
            }
            if (!row.status().equals("unchanged")) ++changed;
            rows.add(row);
        }
        if (!lines.getLast().equals("Changes " + changed)) {
            throw new IllegalArgumentException("Summary mismatch");
        }
        return rows;
    }
}
