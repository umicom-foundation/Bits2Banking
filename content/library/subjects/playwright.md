<!--
Umicom Bits2Banking
File: content/library/subjects/playwright.md

PURPOSE:
Playwright tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Playwright tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Playwright can operate a browser through the visible names of its controls. A short script can press the same button a reader presses and read the displayed count after the action.

## Give a browser test a visible result

1. In an existing Playwright test using the page fixture, use these lines after opening the counter.html exercise in its starting state.

```text
await page.getByRole("button", { name: "Record" }).click();
await expect(page.locator("output")).toHaveText("1");
```

The test passes after one click changes the output to 1. Writing the expected result as 2 makes the check fail.

[Follow the second worked example](../../courses/projects/add-interaction.html#playwright) · [Write the expected result](../../lessons/05-engineering/automated-testing-with-umicom/01-write-the-expected-result.md) · [Subject tutorials](index.md)
