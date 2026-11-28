<!--
Umicom Bits2Banking
File: content/lessons/00-getting-started/first-projects/add-interaction.md

PURPOSE:
Make a page respond to a learner.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

![Umicom Foundation](../../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="280" }
![Umicom Foundation](../../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="280" }

# Make a page respond to a learner

Start with one local page. A button should do one thing and show a result the learner can check. Some examples are short excerpts for an existing project that already has the named library.

## Record one exercise

**JavaScript**

A click is an event. A program connects an event to a function that runs when the click happens. One variable can remember the number of clicks between calls to that function.

1. Save the whole example as counter.html.
2. Click twice, then refresh the page.

```text
<button id="record">Record</button><output id="count">0</output>
<script>let n = 0;
document.querySelector("#record").onclick = () => {
  n += 1;
  document.querySelector("#count").textContent = n;
};</script>
```

**What happens.** The count goes from 0 to 1 to 2. Refreshing starts a new copy of the page and returns the count to 0.

**A second example.** Click the working counter four times. Open a second copy in a new tab. Read both numbers.

**What changes.** The first tab shows 4 and the fresh tab starts at 0. Each page has its own count.

In the full library, continue with [Separate visible state from saved state](../../04-web/learning-javascript/03-separate-visible-state-from-saved-state.md).

## Pass a title into a component

**React**

A component is a reusable part of an interface. Its parent can supply a title as an input, called a prop. The component describes where that title appears.

1. In a React project, add the function below to a component file.
2. Render the final line inside your existing application.
3. Change Start here to Next lesson.

```text
function LessonTitle({ name }) { return <h2>{name}</h2>; }
<LessonTitle name="Start here" />
```

**What happens.** The heading follows the name supplied by the parent. The function can be reused for another lesson.

**A second example.** Render your heading component twice. Pass C to the first and GTK to the second.

**What changes.** Two headings appear in the same view. Changing the first input leaves the second heading alone.

In the full library, continue with [Clicks and visible state](../../04-web/learning-react/02-clicks-and-visible-state.md).

## Bind text to a lesson name

**Vue**

A Vue template can show a named value wherever an expression refers to it. Changing the value changes what readers see in each place that uses the expression.

1. In a Vue 3 single-file component, use both blocks below.
2. Change Notes to Practice and save the component.

```text
<script setup>const title = "Notes";</script>
<template><h2>{{ title }}</h2></template>
```

**What happens.** The heading shows Practice. The braces mark the place where Vue displays the value.

**A second example.** Add a second heading that uses the same Vue value. Change the value once and reload your example.

**What changes.** Both headings show the new name. Both template expressions read the same piece of data.

In the full library, continue with [Separate visible state from saved state](../../04-web/learning-javascript/03-separate-visible-state-from-saved-state.md).

## Read a component property

**Angular**

An Angular component combines a class, which holds values, with a template, which displays them. A property in the class can supply a heading in the template.

1. In an Angular component class, add the first line as a class field.
2. Put the second line in its template.
3. Change the field to Review.

```text
title = "Course notes";
<h2>{{ title }}</h2>
```

**What happens.** The heading becomes Review. The template reads a property owned by its component.

**A second example.** Keep the property value fixed. Add the literal word Course before its expression in the template.

**What changes.** The heading shows Course followed by the property value. Only the expression is supplied by the component.

In the full library, continue with [Components and their inputs](../../04-web/learning-react/01-components-and-inputs.md).

## Read an older page binding

**AngularJS**

Older AngularJS pages often connect an input and a displayed value using ng-model. Following the variable name from the field to the paragraph shows how text travels through the page.

1. In a practice page with AngularJS 1.x already loaded, add the example.
2. Type Notes in the box, then append two more letters.

```text
<div ng-app><label>Title <input ng-model="name"></label><p>{{name}}</p></div>
```

**What happens.** The paragraph tracks the input as you type. ng-model connects the field to the value used below. This exercise is for reading older AngularJS pages.

**A second example.** In the legacy example, clear the input and then type a new title one letter at a time.

**What changes.** The bound text follows the field, including its empty value. This is an exercise in maintaining an older page.

In the full library, continue with [Read a legacy statement component](../../04-web/angularjs-legacy-statements/01-read-a-legacy-component.md).

## Find one paragraph by its ID

**jQuery**

A selector asks for an element on the page. A selector beginning with a hash refers to one element's id. The next operation changes the text in the selected element.

1. In a page with jQuery loaded, add the paragraph and script below.
2. Change Ready to Saved.

```text
<p id="status">Waiting</p>
<script>$("#status").text("Ready");</script>
```

**What happens.** The paragraph ends up showing Saved after your edit. The selector #status names just that element.

**A second example.** Add a second paragraph with a different id. Keep the original selector and run the update.

**What changes.** Only the paragraph with the selected id changes. The second one retains its original words.

In the full library, continue with [Events and visible state](../../04-web/learning-javascript/01-events-and-visible-state.md).

## Read a response without replacing the page

**AJAX**

A page can request a small data file after it has opened. The response supplies fresh data while the reader stays on the same page. The filename in the request must match the file being served.

1. Create total.json containing {"count":2} beside a page on your local practice web server.
2. Open that page and type this in its developer console.

```text
fetch("total.json").then(r => r.json()).then(data => console.log(data.count));
```

**What happens.** The console prints 2 and the page stays open. If it cannot find the file, check the response status and the spelling of its name.

**A second example.** Read the local JSON file directly. Change its count from 2 to 6, save, then repeat the request using a fresh page load.

**What changes.** The next successful read of the changed file produces 6. The Network panel shows which file supplied the response.

In the full library, continue with [Read an HTTP request and response](../../04-web/learning-web-servers/02-read-an-http-exchange.md).

## Give a browser test a visible result

**Playwright**

Playwright can operate a browser through the visible names of its controls. A short script can press the same button a reader presses and read the displayed count after the action.

1. In an existing Playwright test using the page fixture, use these lines after opening the counter.html exercise in its starting state.

```text
await page.getByRole("button", { name: "Record" }).click();
await expect(page.locator("output")).toHaveText("1");
```

**What happens.** The test passes after one click changes the output to 1. Writing the expected result as 2 makes the check fail.

**A second example.** Write a second assertion for two clicks. Put it after the second click and run the test.

**What changes.** The expected visible value is 2. An assertion placed before the second click would still see 1.

In the full library, continue with [Write the expected result](../../05-engineering/automated-testing-with-umicom/01-write-the-expected-result.md).

[Open the browser edition](../../../courses/projects/add-interaction.html) · [Choose another written tutorial](index.md)
