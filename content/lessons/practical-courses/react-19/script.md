<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/react-19/script.md

PURPOSE:
  Record a demonstration for React 19. Update a button with the previous state.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Update a button with the previous state · React 19

**Continue this course** · [Next script · Let state choose the button label](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Compare your file with [App.jsx](App.jsx).

Use a fresh React 19 Vite practice project. Check `npm ls react` in its root. Save the example as `src/App.jsx` with the existing entry point importing it. Run `npm run dev`, open the printed local address, reload to start at zero and click once.

```jsx
import { useState } from 'react';

export default function App() {
  const [n, setN] = useState(0);
  function advance() {
    setN(x => x + 1);
    setN(x => x + 1);
  }
  return <button onClick={advance}>{n}</button>;
}
```

## 0:00–0:28 · Start at zero

*Show the question on @image1. Keep the answer out of view.*

**Sara.** Why can two updates in one click produce just one change?

**Sammy.** A React component calculates the screen from its current state. Each render gives the event handler a snapshot. We’ll queue two updates in the same click and follow the value each one receives.

## 0:28–1:20 · Queue two steps

![Start at zero · useState(0). Queue two steps · 0 → 1 → 2. Read the button · 2](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Read the first value from the state pair. The second item is a function that queues a change. The button displays the current value.

**Sammy.** Pass a function to the setter twice. React gives the second function the first function’s result, so it adds one to one.

**Sammy.** After the event React displays the new value. Look at the button once, after a single click.

**Sara.** What if I write the current value plus one twice?

**Sammy.** Both expressions then read the same snapshot, zero. Each asks React to replace the state with one. The updater functions in our first version calculate from the pending value instead.

## 1:20–1:58 · Read the button

![Worked example with window mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
2
```

**Sara.** I expected one on the screen. Which version would give me one?

**Sammy.** Replace both updater calls with `setN(n + 1)` on separate lines. Save, reload the page and click once.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
1
```

**Sammy.** Each replacement asks for one. Neither reads a new snapshot during that click. Reload before comparing the versions so both tests begin at zero.

**Sara.** What does a second click do in the original example?

**Sammy.** The next handler begins at two and queues increases to three and four.

**Sammy.** If the count changes during rendering, check that the handler is `onClick={advance}`. Parentheses would call the function immediately.

[Return to the lesson](index.md)
