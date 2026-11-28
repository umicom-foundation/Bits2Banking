/*
 * Umicom Bits2Banking
 * File: content/labs/java-path/report-decisions/RecordReportDecisions.java
 *
 * PURPOSE:
 *   Write sample report decisions as a custom Java Flight Recorder event.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 */
import java.io.IOException;
import java.nio.file.FileAlreadyExistsException;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.List;
import jdk.jfr.Event;
import jdk.jfr.Label;
import jdk.jfr.Name;
import jdk.jfr.Recording;
import jdk.jfr.StackTrace;

public class RecordReportDecisions {
    @Name("training.ReportDecision")
    @Label("Report Decision")
    @StackTrace(false)
    static class ReportDecisionEvent extends Event {
        String reportName;
        String disposition;
    }

    private record Decision(String reportName, String disposition) {}

    public static void main(String[] args) {
        if (args.length != 2) {
            showUsage();
            return;
        }

        List<Decision> decisions = switch (args[0]) {
            case "mixed" -> List.of(new Decision("Daily", "COMPLETED"),
                    new Decision("Weekly", "SKIPPED"),
                    new Decision("Archive", "TIMED_OUT"),
                    new Decision("Recheck", "COMPLETED"));
            case "completed" -> List.of(new Decision("Daily", "COMPLETED"));
            case "empty" -> List.of();
            default -> null;
        };
        if (decisions == null) {
            showUsage();
            return;
        }

        try {
            writeRecording(decisions, Path.of(args[1]).toAbsolutePath().normalize());
            System.out.println("Report decisions recorded " + decisions.size());
        } catch (FileAlreadyExistsException failure) {
            System.err.println("Recording already exists. Choose a new file.");
            System.exit(3);
        } catch (IOException | IllegalArgumentException | IllegalStateException failure) {
            System.err.println("Cannot write the report recording.");
            System.exit(3);
        }
    }

    private static void writeRecording(List<Decision> decisions, Path destination)
            throws IOException {
        // Keep the destination untouched until the recording has been saved successfully.
        if (destination.getParent() == null) {
            throw new IOException("Recording requires a file path");
        }
        Path scratch = Files.createTempDirectory(destination.getParent(), "report-decisions-");
        Path draft = scratch.resolve("capture.jfr");
        try (var recording = new Recording()) {
            // Four small sample events fit in memory until the explicit dump.
            recording.setToDisk(false);
            recording.enable(ReportDecisionEvent.class);
            recording.start();
            for (Decision decision : decisions) {
                var event = new ReportDecisionEvent();
                event.reportName = decision.reportName();
                event.disposition = decision.disposition();
                event.commit();
            }
            recording.dump(draft);
            recording.stop();
            Files.move(draft, destination);
        } finally {
            Files.deleteIfExists(draft);
            Files.delete(scratch);
        }
    }

    private static void showUsage() {
        System.err.println("Choose mixed, completed or empty and supply a new recording path.");
        System.exit(2);
    }
}
