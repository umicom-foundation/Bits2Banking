<!--
Umicom Bits2Banking
File: content/library/subjects/bootstrap-3.md

PURPOSE:
Bootstrap 3 tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Bootstrap 3 tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Bootstrap's grid divides a row into twelve units. A field six units wide uses half the row at the selected screen size. On smaller screens the grid can put fields on separate lines.

## Place fields in an older two-column grid

1. Inside a Bootstrap 3 container, add the row below.
2. View it on a wide screen, then on a narrow screen.

```text
<div class="row"><div class="col-sm-6">Course</div><div class="col-sm-6">Progress</div></div>
```

The two labels share a row from the small breakpoint upwards and stack below it. Six plus six fills the twelve available columns.

[Follow the second worked example](../../courses/projects/reuse-a-page-style.html#bootstrap-3) · [Responsive columns and reading order](../../lessons/04-web/learning-bootstrap/02-responsive-columns.md) · [Subject tutorials](index.md)
