<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/react-19/02/lesson.md

PURPOSE:
  Guide the learner through Let state choose the button label · React 19.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# React 19 02 · Let state choose the button label

**Continue this course** · [Next lesson · Keep list identities when values repeat](../03/lesson.md)

[Video script](script.md) · [App.jsx](App.jsx) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**How does a React button know whether to say Show or Hide?**

Let the label describe the next action. We’ll store one Boolean value and use it for both the label and the visibility of a paragraph.

## 1. Before you run it

![Read the initial state · false. Reverse the value · false → true. Select the label · Hide](trace.svg)

1. **Read the initial state.** Initially the paragraph is hidden. The button offers Show. There is no separate state variable for its label.
2. **Reverse the value.** Clicking calls the updater. The exclamation mark reverses the pending Boolean value. React renders the component again.
3. **Select the label.** The condition now selects Hide. The paragraph appears because the second expression reads the same true value.

**Why not store the label separately?**

Then we would need to keep two values in step. Here we can work out the correct label every time the component renders. One change controls both decisions.

## 2. Try it on your computer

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

![React 19 example with the expected result](screen.svg)

**If I can see the reading, which action should the button offer?**

It should offer to hide it. The label tells me what will happen on the next click. The paragraph tells me the state I’m in now.

### Expected result

```text
Hide
Reading 7
```

## 3. Do I need a second handler to close it?

Click the same button again without refreshing.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Show
```

The updater receives true and returns false. The paragraph disappears and the button offers Show again.

### If your result differs

If nothing changes, check that the updater returns the inverted value. An arrow with a block needs an explicit return.

## 4. Check your understanding

What if the initial state is true?

**Worked answer.** After a fresh load you see Hide and the paragraph before the first click.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
