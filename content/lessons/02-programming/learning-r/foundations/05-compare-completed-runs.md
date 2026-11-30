<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-r/foundations/05-compare-completed-runs.md

PURPOSE:
Validate a timing table and compare medians with counts and exclusions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare completed runs

Use the `runs` table from [Read a benchmark table in R](04-read-a-benchmark-table.md). Before comparing configurations, check the column names and the kinds of rows the table contains.

## Check the input

~~~r
columns <- c("configuration", "trial", "elapsed_ms", "status")
if (!identical(names(runs), columns) || nrow(runs) == 0L) {
    stop("Expected a nonempty timing table with the four documented columns.")
}

configurations <- c("debug", "release")
outcomes <- c("completed", "warmup", "failed")
if (anyNA(runs[c("configuration", "trial", "status")]) ||
    any(!(runs$configuration %in% configurations)) ||
    any(!(runs$status %in% outcomes)) ||
    any(!nzchar(trimws(runs$trial)))) {
    stop("Check configuration, trial and status names.")
}
if (anyDuplicated(runs[c("configuration", "trial")]) > 0L) {
    stop("The same trial appears twice in one configuration.")
}

selected <- runs$status == "completed"
timings <- runs$elapsed_ms[selected]
if (any(!is.finite(timings)) || any(timings <= 0)) {
    stop("Each completed trial needs a positive, finite duration.")
}
~~~

The checks stop at a wrong header, a missing name, an unknown status or a repeated trial. The duration check applies only to completed trials. An incomplete trial stays visible in the input, outside the summary.

Run the checks as one block and resolve an error before moving on. Make any trial changes in a separate practice copy of the CSV.

## Summarise each configuration

~~~r
summarise_configuration <- function(configuration) {
    in_group <- runs$configuration == configuration
    values <- runs$elapsed_ms[in_group & selected]
    data.frame(
        configuration = configuration,
        included = length(values),
        excluded = sum(in_group & !selected),
        median_ms = if (length(values) == 0L) NA_real_ else median(values)
    )
}

timing_review <- do.call(rbind, lapply(configurations, summarise_configuration))
print(timing_review, row.names = FALSE)
~~~

The function makes one result row for a given configuration. `lapply` calls it for each name. `rbind` stacks the results. Keep the two counts beside the median. When there are no completed trials in a group, the result shows a missing median.

| Configuration | Included | Excluded | Median ms |
| --- | --- | --- | --- |
| debug | 3 | 1 | 121 |
| release | 2 | 2 | 93 |

These invented timings help you check the calculation. A performance comparison would also need consistent workloads, measurement settings and enough repetitions. See [Benchmark prefix inference with valid controls](../../../10-native-ai/182-benchmark-prefix-inference-with-valid-controls.md) for a native example.

[Previous · Read a benchmark table in R](04-read-a-benchmark-table.md) · [Next · Save the timing review](06-save-the-timing-review.md)
