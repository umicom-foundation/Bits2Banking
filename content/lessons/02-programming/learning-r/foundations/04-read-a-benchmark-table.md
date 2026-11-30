<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-r/foundations/04-read-a-benchmark-table.md

PURPOSE:
Load a CSV and distinguish a missing duration from zero.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a benchmark table in R

A **CSV** is a text file with comma-separated values. The first line names the columns. Each following line is one observation. An empty field can carry a different meaning from the number zero.

## Save the practice table

Open `nano smoke-timings.csv` in your practice folder and enter the sample below. Save with **Ctrl+O**, **Enter**, then leave the editor with **Ctrl+X**. The same data is available as a [CSV file](../../../../labs/r-benchmark-review/smoke-timings.csv). Keep the header and the empty duration on the failed row.

~~~text
configuration,trial,elapsed_ms,status
debug,warmup,140,warmup
debug,d1,118,completed
debug,d2,126,completed
debug,d3,121,completed
release,warmup,105,warmup
release,r1,91,completed
release,r2,,failed
release,r3,95,completed
~~~

## Open R and read the file

At the Bash prompt, run `R --vanilla`. Wait for the `>` prompt. The commands below belong at that prompt.

~~~r
runs <- read.csv(
    "smoke-timings.csv",
    colClasses = c("character", "character", "numeric", "character"),
    na.strings = c("", "NA"),
    check.names = FALSE
)
nrow(runs)
names(runs)
runs$elapsed_ms
is.na(runs$elapsed_ms)
~~~

`read.csv` reads a data frame. The four class names describe the expected columns in order. The assignment arrow `<-` gives the loaded table the name `runs`. Dollar notation picks a named column. Use `is.na` to check whether a value is missing.

Expect eight rows. The elapsed-time vector ends with `105  91  NA  95`. The matching missing-value check ends with `FALSE  FALSE  TRUE  FALSE`. The two commas around the blank duration in the CSV keep the failed record and its position.

If R cannot open the file, use `getwd()` to check your folder. Run `list.files()` and compare the filename. Keep the data in `runs` for the next lesson. If you need to leave R, run `q(save = "no")`. You can reopen and read the CSV again.

[Previous · Review the R basics](03-review-the-r-basics.md) · [Next · Compare completed runs](05-compare-completed-runs.md)
