<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-r/foundations/07-decide-what-a-row-needs.md

PURPOSE:
Write a small function and apply it to a vector and a table.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Decide what a row needs

The median report keeps counts of excluded rows. A useful follow-up is to name the reason for each exclusion. Use the `runs` data frame from [Read a benchmark table in R](04-read-a-benchmark-table.md).

## Make a decision for one row

Enter this function. It accepts one outcome and one duration.

~~~r
review_row <- function(status, elapsed_ms) {
    if (is.na(status)) {
        return("Check the status")
    }
    if (status == "warmup") {
        return("Keep outside the timing summary")
    }
    if (status == "failed") {
        return("Read the failure log")
    }
    if (status != "completed") {
        return("Check the status")
    }
    if (!is.finite(elapsed_ms) || elapsed_ms <= 0) {
        return("Check the duration")
    }
    "Ready to summarise"
}
~~~

A `return` leaves the function with the chosen message. The last expression is the result if no rule caused an earlier return.

Check the two calls below before trying all the rows.

~~~r
review_row("failed", NA_real_)
review_row("completed", 121)
~~~

The first call should say to read the failure log. The second should say that the trial is ready to summarise.

## Repeat the decision across the table

~~~r
actions <- character(nrow(runs))
for (i in seq_len(nrow(runs))) {
    actions[i] <- review_row(runs$status[i], runs$elapsed_ms[i])
}

follow_up <- data.frame(trial = runs$trial, action = actions)
print(follow_up, row.names = FALSE)
~~~

`character` creates a text vector with room for one result per row. `seq_len` gives the valid row numbers. If the table has no rows, there are no iterations. Square brackets pick the status and duration for the same row. The original data stays in `runs`.

Find trial `r2` in the result. Then test the function with a completed trial whose duration is `NA_real_`. It should say to check the duration.

[Previous · Save the timing review](06-save-the-timing-review.md) · [Next · R 4.3.3 reserved words](08-r-433-reserved-words.md)
