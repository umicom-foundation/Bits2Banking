<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/react-19/02/script.md

PURPOSE:
  Record the example for Let state choose the button label · React 19.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# React 19 02 · Let state choose the button label

**Continue this course** · [Next script · Keep list identities when values repeat](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [App.jsx](App.jsx) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Save as `src/App.jsx` in the React 19 Vite project. Run `npm run dev` from the root. Visit the printed local address, reload and click Show once. The drawing focuses on the button.

```jsx
import { useState } from 'react';

export default function App() {
  const [open, setOpen] = useState(false);
  return <>
    <button onClick={() => setOpen(v => !v)}>
      {open ? 'Hide' : 'Show'}
    </button>
    {open && <p>Reading 7</p>}
  </>;
}
```

## 0:00–0:28 · Read the initial state

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** How does a React button know whether to say Show or Hide?

**Sammy.** Let the label describe the next action. We’ll store one Boolean value and use it for both the label and the visibility of a paragraph.

## 0:28–1:13 · Reverse the value

![Read the initial state · false. Reverse the value · false → true. Select the label · Hide](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Initially the paragraph is hidden. The button offers Show. There is no separate state variable for its label.

**Sammy.** Clicking calls the updater. The exclamation mark reverses the pending Boolean value. React renders the component again.

**Sammy.** The condition now selects Hide. The paragraph appears because the second expression reads the same true value.

**Sara.** Why not store the label separately?

**Sammy.** Then we would need to keep two values in step. Here we can work out the correct label every time the component renders. One change controls both decisions.

## 1:13–1:53 · Select the label

![React 19 example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Cover the caption and point to the paragraph.*

**Sara.** If I can see the reading, which action should the button offer?

**Sammy.** It should offer to hide it. The label tells me what will happen on the next click. The paragraph tells me the state I’m in now.

```text
Hide
Reading 7
```

**Sara.** Do I need a second handler to close it?

**Sammy.** Click the same button again without refreshing.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Show
```

**Sammy.** The updater receives true and returns false. The paragraph disappears and the button offers Show again.

**Sara.** What if the initial state is true?

**Sammy.** After a fresh load you see Hide and the paragraph before the first click.

**If the demonstration differs** · If nothing changes, check that the updater returns the inverted value. An arrow with a block needs an explicit return.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
