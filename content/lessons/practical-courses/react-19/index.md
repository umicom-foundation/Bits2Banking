<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/react-19/index.md

PURPOSE:
  Guide the learner through React 19. Update a button with the previous state.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# React 19 · Update a button with the previous state

**Continue this course** · [Next lesson · Let state choose the button label](02/lesson.md)

[03 · Keep list identities when values repeat](03/lesson.md) · [Video script 03](03/script.md)

[04 · Filter a React list as you type](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Clicks and visible state](../../04-web/learning-react/02-clicks-and-visible-state.md)

**Why can two updates in one click produce just one change?**

A React component calculates the screen from its current state. Each render gives the event handler a snapshot. We’ll queue two updates in the same click and follow the value each one receives.

## 1. Follow the updates

1. **Start at zero.** Read the first value from the state pair. The second item is a function that queues a change. The button displays the current value.
2. **Queue two steps.** Pass a function to the setter twice. React gives the second function the first function’s result, so it adds one to one.
3. **Read the button.** After the event React displays the new value. Look at the button once, after a single click.

![Start at zero · useState(0). Queue two steps · 0 → 1 → 2. Read the button · 2](trace.svg)

**What if I write the current value plus one twice?**

Both expressions then read the same snapshot, zero. Each asks React to replace the state with one. The updater functions in our first version calculate from the pending value instead.

## 2. Try the example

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

**Pause here.** Predict the result using the three steps above.

![Worked example with window mock-up](screen.svg)

```text
2
```

## 3. Change one thing

Replace both updater calls with `setN(n + 1)` on separate lines. Save, reload the page and click once.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
1
```

Each replacement asks for one. Neither reads a new snapshot during that click. Reload before comparing the versions so both tests begin at zero.

### If your answer is different

If the count changes during rendering, check that the handler is `onClick={advance}`. Parentheses would call the function immediately.

## 4. Mix the two update styles

Start from zero with `setN(n + 1)` followed by `setN(x => x + 1)`. Click once. Now reverse their order, reload and click once.

**Worked answer.** The first version replaces zero with one and then increments to two. The reversed version ends with a replacement calculated from the initial snapshot, so it finishes at one.

### Check your understanding

What does a second click do in the original example?

**Answer.** The next handler begins at two and queues increases to three and four.

[Previous · JavaScript](../javascript/index.md) · [Course directory](../index.md) · [Next · PHP](../php/index.md)
