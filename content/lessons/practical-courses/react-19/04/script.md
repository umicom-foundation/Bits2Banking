<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/react-19/04/script.md

PURPOSE:
  Record the example for Filter a React list as you type · React 19.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# React 19 04 · Filter a React list as you type

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [App.jsx](App.jsx) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Use the React 19 Vite practice project. Keep your earlier component in a separate file. Save this one as `src/App.jsx`, enter `npm run dev` from the project root and visit the printed local address.

```jsx
import { useState } from 'react';

const rows = [
  { id: 101, value: 2 },
  { id: 102, value: 2 },
  { id: 103, value: 9 }
];

export default function App() {
  const [query, setQuery] = useState('2');
  const visible = rows.filter(row =>
    String(row.value).includes(query)
  );
  return <>
    <label>Find <input value={query}
      onChange={e => setQuery(e.target.value)} /></label>
    <ul>{visible.map(row =>
      <li key={row.id}>{row.id} → {row.value}</li>
    )}</ul>
  </>;
}
```

**Demonstration notes**

1. Read the initial state and confirm the input shows 2.
2. Follow the call to `String` on the first value. The result contains the query, so the row stays.
3. Change the text and trace the same comparison on the third row.

## 0:00–0:28 · Store

*Show @image1 with the result covered. Islam reads the question and Sammy marks the starting values.*

**Islam.** How do we keep a list and its search field in step when the text changes?

**Sammy.** Bring back the three rows with stable identifiers. Give the input its current text from state. When the text changes, React can calculate a new visible list from the original rows.

## 0:28–1:13 · Select

![Store · query = '2'. Select · 101 and 102. Render · one list](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Start with a string because a text input supplies text, even when we type a digit.

**Sammy.** Compare each reading as text with the current query. Two rows match the first value.

**Sammy.** Render just the selected rows. Keep the original identifier on each item so repeated values stay distinct.

**Islam.** Where do we save a second copy of the filtered rows?

**Sammy.** We do not need one. The current query and the original data tell us which entries to show on each render.

## 1:13–2:02 · Render

![React 19 example with the expected result](screen.svg)

*Keep the insertion point visible while replacing the digit in the field.*

**Islam.** Will the first two entries be lost when we show the nine?

**Sammy.** No. Filtering leaves the original array intact. Type two again to bring both entries back.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Find 2
101 → 2
102 → 2
```

**Islam.** What if I type a different value?

**Sammy.** Select the entire text in Find and type `9`. Watch the list without refreshing the page.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Find 9
103 → 9
```

**Sammy.** The change handler supplies the new string. React renders the component again and only the third reading contains nine.

**Islam.** How can we restore the whole list?

**Sammy.** Clear the input. Every string includes the empty string, so all three original entries return.

**If the demonstration differs** · If typing appears to have no effect, check that the change handler calls the setter with `e.target.value`. A controlled input needs that update.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
