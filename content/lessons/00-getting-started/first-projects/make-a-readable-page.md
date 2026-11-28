<!--
Umicom Bits2Banking
File: content/lessons/00-getting-started/first-projects/make-a-readable-page.md

PURPOSE:
Make a readable course page.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

![Umicom Foundation](../../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="280" }
![Umicom Foundation](../../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="280" }

# Make a readable course page

Start in an empty practice folder. Open a plain-text editor, save a file as lesson.html and open it in a browser. When you change the file, save it and refresh the browser.

## Make a title change colour

**Intro to HTML & CSS**

A browser reads the heading and its appearance separately. HTML supplies the words and tells the browser that they form a heading. A CSS rule can change their colour without editing the words.

1. Write the example in lesson.html.
2. Open it.
3. Then replace teal with navy and refresh.

```text
<style>h1 { color: teal; }</style>
<h1>Course notes</h1>
```

**What happens.** The words stay the same. Only the colour changes. The heading is HTML. The rule between the style tags is CSS.

**A second example.** Add a second heading with the same tag. Save the page. Which headings use the colour rule?

**What changes.** Both headings match the h1 rule. A paragraph on the same page keeps its own colour.

In the full library, continue with [Rules, colour and spacing](../../04-web/learning-css/01-rules-colour-and-spacing.md).

## Give a page a heading and a topic

**HTML**

A page needs a name for its subject and a place for its explanation. The h1 element supplies the main heading. Each p element starts a paragraph that a reader can recognise as a separate thought.

1. Put the two lines below into the file.
2. Add a second paragraph about what you want to learn.

```text
<h1>Course notes</h1>
<p>Today I opened my first page.</p>
```

**What happens.** The heading appears above two paragraphs. The p tags mark the beginning and end of each paragraph.

**A second example.** Create next.html beside lesson.html. In the first page add `<a href="next.html">Second lesson</a>`. Select the words Second lesson.

**What changes.** The browser opens the second file. Its name in the address bar tells you which file you are reading.

In the full library, continue with [Links, illustrations and access](../../04-web/learning-html/02-links-images-and-access.md).

## Give the paragraph breathing room

**CSS**

Padding is space inside an element. Giving a paragraph a coloured background makes that space visible. Increasing the padding moves the background edge away from the words.

1. Put the style line above the paragraph.
2. Change 1rem to 2rem and refresh.

```text
<style>p { padding: 1rem; background: #e9eff3; }</style>
<p>Open the next lesson.</p>
```

**What happens.** The space between the words and their coloured edge grows. The text itself stays the same size.

**A second example.** Give the paragraph a border by adding border: 1px solid black to its rule. Compare padding of 0 and 1rem.

**What changes.** The border makes the space around the words visible. At zero padding the words sit close to the border.

In the full library, continue with [A flexible course library](../../04-web/learning-css/03-a-flexible-course-library.md).

## Make a line fit a narrow screen

**RWD**

Responsive design lets the same page fit differently sized screens. A paragraph can wrap onto extra lines rather than asking a reader to move the page sideways.

1. Put the sample in the file.
2. Make the browser window narrower.
3. A rem is a unit based on the page text size.

```text
<meta name="viewport" content="width=device-width, initial-scale=1">
<p style="max-width:32rem">Keep reading this paragraph as you narrow the window and watch where the words move onto the next line.</p>
```

**What happens.** Words wrap onto new lines as space runs out. On a wider screen the paragraph stops growing at its maximum width.

**A second example.** Put the longest course name you can think of in the sample. Narrow the window and record the first word that wraps.

**What changes.** The title should remain readable on another line. The exact word depends on your font and window width.

In the full library, continue with [Test a layout with long content](../../04-web/learning-css/04-test-a-layout-with-long-content.md).

## Read a colour value

**Colors**

A six-digit colour value contains three pairs of digits. The pairs control red, green and blue light. Zero for all three gives black. Turning up the last pair adds blue.

1. Put the two paragraphs side by side on your screen.
2. Change only the last two digits of the second colour to 00.

```text
<p style="color:#000000">First note</p>
<p style="color:#0000ff">Second note</p>
```

**What happens.** The second note begins blue and becomes black. The digit pairs give the red, green and blue parts, in that order.

**A second example.** Use #ff0000, #00ff00 and #0000ff for three short labels. Name the colour produced by each pair of digits.

**What changes.** They are red, green and blue. Leave the written names alongside the colours so every reader can identify them.

In the full library, continue with [Use shared theme variables](../../04-web/learning-css/05-use-shared-theme-variables.md).

## Give a small symbol a name

**Icons**

A symbol can help a reader recognise an action quickly. A button also needs a name that says what it does. In this example the plus is decorative and the words name the action.

1. Open the example and press Tab to reach the button.
2. Its text explains the action even if the symbol is unfamiliar.

```text
<button><span aria-hidden="true">+</span> Add note</button>
```

**What happens.** The button displays a plus and the words Add note. Its accessible name is Add note. Adding behaviour would be a later step.

**A second example.** Cover the plus sign in the printed example. Read the rest of the button. What action can a learner still identify?

**What changes.** Add note still names the action. Change that label to Save note and the stated action changes even with the same sign.

In the full library, continue with [Links, illustrations and access](../../04-web/learning-html/02-links-images-and-access.md).

## Read a form using its label

**Accessibility**

A visible label gives a form field a name. When the label points to the field's id, clicking the words moves the typing cursor into the correct field. This is helpful even when a form contains several boxes.

1. Save the sample.
2. Click the words Course title, type First steps and press Tab.

```text
<label for="title">Course title</label>
<input id="title"><button>Save</button>
```

**What happens.** Clicking the label focuses its input. Tab moves to Save. The matching for and id values connect the visible words to the input.

**A second example.** Press Shift+Tab from Save. Type a fresh course title without using the mouse.

**What changes.** Focus returns to the course-title field and the letters appear there. A visible focus indicator helps you keep your place.

In the full library, continue with [Labels and form checks](../../04-web/learning-html/03-labels-and-form-checks.md).

## Start a second page from a pattern

**Web Templates**

A template is a starting layout you can reuse. Making a second file from a small page lets you change its content while keeping the heading and paragraph in familiar places.

1. Save the sample as first.html in your practice folder.
2. Save a second copy as next.html and change its title and heading to Second lesson.

```text
<!doctype html><html lang="en"><title>First lesson</title>
<h1>First lesson</h1><p>What I learned today.</p></html>
```

**What happens.** Open both files. Their addresses and headings differ while the layout is shared. A template is a starting pattern for another page.

**A second example.** Give each of your two pages a link to the other. Start at the first page and make a round trip.

**What changes.** The second page opens and its return link takes you back to the first heading.

In the full library, continue with [Links, illustrations and access](../../04-web/learning-html/02-links-images-and-access.md).

## Make a hint that opens on request

**How To**

A disclosure is a section that opens and closes. HTML supplies this behaviour through details and summary. It works with a mouse or keyboard.

1. Add the example to your lesson.
2. Click Check the answer, then click it again.

```text
<details><summary>Check the answer</summary><p>Two plus one is three.</p></details>
```

**What happens.** The answer opens and closes. The reader can attempt the question before revealing the answer.

**A second example.** Reach Check the answer using Tab. Press Enter twice.

**What changes.** The native disclosure opens and then closes. The summary remains available in both states.

In the full library, continue with [A page with meaning](../../04-web/learning-html/01-a-page-with-meaning.md).

[Open the browser edition](../../../courses/projects/make-a-readable-page.html) · [Choose another written tutorial](index.md)
