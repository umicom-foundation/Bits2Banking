<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/react-19/04/lesson.md

PURPOSE:
  Explain the worked example in Filter a React list as you type · React 19.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# React 19 04 · Filter a React list as you type

[Video script](script.md) · [App.jsx](App.jsx) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**How do we keep a list and its search field in step when the text changes?**

Bring back the three rows with stable identifiers. Give the input its current text from state. When the text changes, React can calculate a new visible list from the original rows.

## 1. Before you run it

![Store · query = '2'. Select · 101 and 102. Render · one list](trace.svg)

1. **Store.** Start with a string because a text input supplies text, even when we type a digit.
2. **Select.** Compare each reading as text with the current query. Two rows match the first value.
3. **Render.** Render just the selected rows. Keep the original identifier on each item so repeated values stay distinct.

**Where do we save a second copy of the filtered rows?**

We do not need one. The current query and the original data tell us which entries to show on each render.

## 2. Try it on your computer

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

### Follow the example

1. Read the initial state and confirm the input shows 2.
2. Follow the call to `String` on the first value. The result contains the query, so the row stays.
3. Change the text and trace the same comparison on the third row.

**Will the first two entries be lost when we show the nine?**

No. Filtering leaves the original array intact. Type two again to bring both entries back.

![React 19 example with the expected result](screen.svg)

### Expected result

```text
Find 2
101 → 2
102 → 2
```

## 3. What if I type a different value?

Select the entire text in Find and type `9`. Watch the list without refreshing the page.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Find 9
103 → 9
```

The change handler supplies the new string. React renders the component again and only the third reading contains nine.

### If your result differs

If typing appears to have no effect, check that the change handler calls the setter with `e.target.value`. A controlled input needs that update.

## 4. Check your understanding

How can we restore the whole list?

**Worked answer.** Clear the input. Every string includes the empty string, so all three original entries return.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
