<!--
Umicom Bits2Banking
File: content/lessons/00-getting-started/first-projects/reuse-a-page-style.md

PURPOSE:
Use a library to style a short notice.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

![Umicom Foundation](../../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="280" }
![Umicom Foundation](../../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="280" }

# Use a library to style a short notice

Start with a practice page that already loads the matching library version. Each example includes the markup you change. Read the examples in order if you are maintaining older sites.

## Make a note into a panel

**W3.CSS**

A style library supplies named groups of CSS rules called classes. A panel class can add space around a notice while a colour class supplies the background.

1. Place the notice below in the page.
2. Remove w3-pale-blue, reload, and put it back.

```text
<p class="w3-panel w3-pale-blue">Your notes are saved.</p>
```

**What happens.** The background colour changes. The panel class still supplies spacing. A class is a name that attaches a set of styles to an element.

**A second example.** Give a second paragraph the same panel class, then change only its text.

**What changes.** Both paragraphs use the panel spacing. Each can carry a different notice.

In the full library, continue with [Rules, colour and spacing](../../04-web/learning-css/01-rules-colour-and-spacing.md).

## Place fields in an older two-column grid

**Bootstrap 3**

Bootstrap's grid divides a row into twelve units. A field six units wide uses half the row at the selected screen size. On smaller screens the grid can put fields on separate lines.

1. Inside a Bootstrap 3 container, add the row below.
2. View it on a wide screen, then on a narrow screen.

```text
<div class="row"><div class="col-sm-6">Course</div><div class="col-sm-6">Progress</div></div>
```

**What happens.** The two labels share a row from the small breakpoint upwards and stack below it. Six plus six fills the twelve available columns.

**A second example.** Try grid widths of four and eight at the same small-screen breakpoint. Compare the two fields in a wide window.

**What changes.** The second column gets twice the width of the first. Their twelve units still fill one row.

In the full library, continue with [Responsive columns and reading order](../../04-web/learning-bootstrap/02-responsive-columns.md).

## Give a note a small margin

**Bootstrap 4**

A margin is space outside an element. Bootstrap's spacing classes provide named sizes. The letters mb refer to a bottom margin, so changing the class changes the gap beneath the note.

1. Add a Bootstrap 4 notice.
2. Replace mb-0 with mb-3 and compare the space below the notice with the next paragraph.

```text
<p class="alert alert-info mb-0">Lesson saved</p><p>Next lesson</p>
```

**What happens.** Changing mb changes the bottom margin. It leaves the words and the information colour alone.

**A second example.** Change a bottom-margin class from mb-3 to mb-0. Place a second note immediately beneath the first.

**What changes.** The gap below the first note shrinks. The note text and its inner padding stay the same.

In the full library, continue with [Classes and reusable components](../../04-web/learning-bootstrap/01-classes-and-components.md).

## Space two actions in a row

**Bootstrap 5**

A flex container lays out its children together. A gap class keeps the space between neighbouring buttons consistent. Each button stays a separate action.

1. In Bootstrap 5, add the sample.
2. Change gap-2 to gap-4 and reload.

```text
<div class="d-flex gap-2"><button class="btn btn-primary">Save</button><button class="btn btn-outline-primary">Back</button></div>
```

**What happens.** The gap between the buttons grows. The example uses layout styles and ordinary buttons.

**A second example.** In the two-button row, exchange the buttons in the HTML. Press Tab through them.

**What changes.** The button placed first in the HTML receives focus first. Changing the gap alone would preserve that order.

In the full library, continue with [Lay out a readable statement table](../../04-web/bootstrap-native-statements/01-lay-out-a-readable-statement-table.md).

## Name a colour once

**Sass**

A Sass variable gives a design value a name. The compiler substitutes the value into CSS rules. Keeping one named colour makes it easier to update several matching elements.

1. Save the first line as part of note.scss, followed by the second.
2. If the Sass command is installed, run sass note.scss note.css and read note.css.

```text
$ink: #203247;
.note { color: $ink; }
```

**What happens.** The CSS file contains a .note rule with color: #203247. The name $ink helps you reuse the same value while writing the stylesheet.

**A second example.** Use the same colour variable for a heading and a note. Change the variable and compile the stylesheet again.

**What changes.** Both compiled rules contain the new colour. The browser reads the compiled CSS file.

In the full library, continue with [Use shared theme variables](../../04-web/learning-css/05-use-shared-theme-variables.md).

## Read a hide action in a legacy page

**W3.JS**

Some older pages call library functions directly from a button. Follow the selector in that call to identify the element it affects. Here the button controls a separate hint.

1. In a page already loading W3.JS, add both elements below.
2. Press Hide hint.

```text
<p id="hint">Try adding one.</p>
<button onclick="w3.hide('#hint')">Hide hint</button>
```

**What happens.** The hint disappears while the button remains. The selector names the paragraph whose display is changed.

**A second example.** Add a second hint with a different id. Run the original hide action.

**What changes.** The hint named by the selector disappears. The second hint remains visible.

In the full library, continue with [Events and visible state](../../04-web/learning-javascript/01-events-and-visible-state.md).

## Read a repeated data row

**AppML**

A repeated template pairs one part of a page with each record in a list. Adding a record creates another displayed entry without needing a second copy of the template itself.

1. An existing AppML page has a model with records containing a title field.
2. Find the repeating element below.
3. On paper, use two records with the titles Start and Review.

```text
<div appml-repeat="records"><span>{{title}}</span></div>
```

**What happens.** The repeating block produces one span for Start and one for Review. Changing the second record changes the second displayed title.

**A second example.** Add a third record called Finish to the data used by the repeating block. Count the displayed titles.

**What changes.** There are three titles. One template supplies the markup for each of the three records.

In the full library, continue with [Documents, collections and the questions an application asks](../../05-engineering/learning-nosql/01-documents-and-data-models.md).

[Open the browser edition](../../../courses/projects/reuse-a-page-style.html) · [Choose another written tutorial](index.md)
