<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/react-19/03/lesson.md

PURPOSE:
  Guide the learner through Keep list identities when values repeat · React 19.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# React 19 03 · Keep list identities when values repeat

**Continue this course** · [Next lesson · Filter a React list as you type](../04/lesson.md)

[Video script](script.md) · [App.jsx](App.jsx) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Two readings both show 2. How can React tell them apart when we remove one?**

A reading has a value and an identity. Two observations can have the same value while referring to different rows. Use a stable identifier from the data when React needs to track each row.

## 1. Before you run it

![Identify · 101, 102, 103. Render · key = row.id. Display · 102 → 2](trace.svg)

1. **Identify.** Assign an identifier when a reading is recorded. Keep it with the reading.
2. **Render.** Give the outer element returned by the mapping function a key unique among its siblings.
3. **Display.** Show the identifier in the text as well so we can see which entry survived.

**Will the key appear on screen automatically?**

React uses it internally. We print the identifier ourselves inside the list item so we can inspect the result.

## 2. Try it on your computer

Use the React 19 Vite practice project. Save a copy of your previous component, then put this one in `src/App.jsx`. Enter `npm run dev` in the project folder and open the printed local address.

```jsx
const rows = [
  { id: 101, value: 2 },
  { id: 102, value: 2 },
  { id: 103, value: 9 }
];

export default function App() {
  const visible = rows;
  return <ul>
    {visible.map(row =>
      <li key={row.id}>{row.id} → {row.value}</li>
    )}
  </ul>;
}
```

**What becomes the first visible identifier?**

After we hide row 101, the next row keeps its original identifier, 102, even though its position changes.

### Match data to elements

1. Choose the middle object in `rows`. Read the number 102 from its `id` property and the number two from `value`.
2. In the expression that builds the list item, follow 102 into the key and again into the displayed text. Only the second occurrence prints it.
3. Repeat with the first row. Compare the identifiers even though the two displayed readings are equal.

![React 19 example with the expected result](screen.svg)

### Expected result

```text
101 → 2
102 → 2
103 → 9
```

## 3. Can we hide just the reading with ID 101?

To hide the reading with value 2 and ID 101, set `const visible = rows.filter(row => row.id !== 101);`. Save the component.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
102 → 2
103 → 9
```

The second reading stays visible because its identifier is different. Filtering by the value would have removed both matching readings.

### If your result differs

For a duplicate key warning, check that the key uses the identifier. A value may repeat and a position may change when the list is reordered.

## 4. Check your understanding

Would a fresh random key on every render help?

**Worked answer.** No. A changing key makes React treat the row as a new item and can reset its local state.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
