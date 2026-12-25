/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/react-19/04/App.jsx
 *
 * PURPOSE:
 *   Filter a React list as you type.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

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
