/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/react-19/03/App.jsx
 *
 * PURPOSE:
 *   Keep list identities when values repeat.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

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
