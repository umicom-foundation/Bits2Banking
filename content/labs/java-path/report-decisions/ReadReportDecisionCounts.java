/*
 * Umicom Bits2Banking
 * File: content/labs/java-path/report-decisions/ReadReportDecisionCounts.java
 *
 * PURPOSE:
 *   Summarise the custom report decisions saved in a Java Flight Recorder file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 */
import java.io.IOException;
import java.nio.file.Path;
import jdk.jfr.consumer.RecordedEvent;
import jdk.jfr.consumer.RecordingFile;

public class ReadReportDecisionCounts {
    private record Counts(long completed, long skipped, long timedOut) {
        boolean isEmpty() {
            return completed == 0 && skipped == 0 && timedOut == 0;
        }
    }

    public static void main(String[] args) {
        if (args.length != 1) {
            System.err.println("Supply one report recording path.");
            System.exit(2);
            return;
        }

        try {
            Counts counts = readCounts(Path.of(args[0]));
            if (counts.isEmpty()) {
                System.out.println("No report decisions in this recording.");
            } else {
                System.out.println("Completed " + counts.completed());
                System.out.println("Skipped " + counts.skipped());
                System.out.println("Timed out " + counts.timedOut());
            }
        } catch (IOException | IllegalArgumentException failure) {
            System.err.println("Cannot read the report recording.");
            System.exit(3);
        }
    }

    private static Counts readCounts(Path path) throws IOException {
        long completed = 0;
        long skipped = 0;
        long timedOut = 0;
        // Read the saved events one at a time and count only our event type.
        try (var recording = new RecordingFile(path)) {
            while (recording.hasMoreEvents()) {
                RecordedEvent event = recording.readEvent();
                if ("training.ReportDecision".equals(event.getEventType().getName())) {
                    switch (event.getString("disposition")) {
                        case "COMPLETED" -> completed++;
                        case "SKIPPED" -> skipped++;
                        case "TIMED_OUT" -> timedOut++;
                        case null, default -> throw new IOException("Unknown report disposition");
                    }
                }
            }
        }
        return new Counts(completed, skipped, timedOut);
    }
}
