<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-r/foundations/06-save-the-timing-review.md

PURPOSE:
Write a UTF-8 review into a new directory and read it back.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Save the timing review

A review is easier to share when the result is saved beside the data it came from. Keep the original CSV in the practice folder and write the summary into a separate folder.

## Create a folder for one review

Use the `timing_review` table from [Compare completed runs](05-compare-completed-runs.md). In the same R session, enter this block.

~~~r
review_folder <- "timing-review"
if (!dir.create(review_folder, showWarnings = FALSE)) {
    stop("Choose an unused folder name and make sure you can write here.")
}

report_path <- file.path(review_folder, "summary.csv")
write.csv(timing_review, report_path, row.names = FALSE, na = "", fileEncoding = "UTF-8")
~~~

`dir.create` reports whether it created the folder. If the folder already exists, the block stops before writing a file. Choose another folder name for a different review. The generated CSV keeps the named columns and writes an empty field for an unavailable median.

If writing the CSV fails, the new directory can remain. Check what was saved before using a partial report. Start a fresh review directory when you try again.

## Read your output back

~~~r
saved_review <- read.csv(report_path, fileEncoding = "UTF-8")
names(saved_review)
print(saved_review, row.names = FALSE)
~~~

The four column names should be `configuration`, `included`, `excluded` and `median_ms`. The median for debug should still be 121. The median for release should still be 93.

Run the creation block again without changing `review_folder`. It should refuse to reuse the existing directory. Read the same report again and check that its contents did not change.

[Previous · Compare completed runs](05-compare-completed-runs.md) · [Next · Decide what a row needs](07-decide-what-a-row-needs.md)
