<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/react-19/03/script.md

PURPOSE:
  Record the example for Keep list identities when values repeat · React 19.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# React 19 03 · Keep list identities when values repeat

**Continue this course** · [Next script · Filter a React list as you type](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [App.jsx](App.jsx) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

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

## 0:00–0:28 · Identify

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** Two readings both show 2. How can React tell them apart when we remove one?

**Sammy.** A reading has a value and an identity. Two observations can have the same value while referring to different rows. Use a stable identifier from the data when React needs to track each row.

## 0:28–1:13 · Render

![Identify · 101, 102, 103. Render · key = row.id. Display · 102 → 2](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Assign an identifier when a reading is recorded. Keep it with the reading.

**Sammy.** Give the outer element returned by the mapping function a key unique among its siblings.

**Sammy.** Show the identifier in the text as well so we can see which entry survived.

**Adam.** Will the key appear on screen automatically?

**Sammy.** React uses it internally. We print the identifier ourselves inside the list item so we can inspect the result.

## 1:13–2:02 · Display

![React 19 example with the expected result](screen.svg)

*Circle the repeated values and point to their different identifiers.*

**Adam.** What becomes the first visible identifier?

**Sammy.** After we hide row 101, the next row keeps its original identifier, 102, even though its position changes.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
101 → 2
102 → 2
103 → 9
```

**Adam.** Can we hide just the reading with ID 101?

**Sammy.** To hide the reading with value 2 and ID 101, set `const visible = rows.filter(row => row.id !== 101);`. Save the component.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
102 → 2
103 → 9
```

**Sammy.** The second reading stays visible because its identifier is different. Filtering by the value would have removed both matching readings.

**Adam.** Would a fresh random key on every render help?

**Sammy.** No. A changing key makes React treat the row as a new item and can reset its local state.

**If the demonstration differs** · For a duplicate key warning, check that the key uses the identifier. A value may repeat and a position may change when the list is reordered.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
