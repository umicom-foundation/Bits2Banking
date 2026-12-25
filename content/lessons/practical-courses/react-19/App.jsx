/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/react-19/App.jsx
 *
 * PURPOSE:
 *   Update a button with the previous state.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

import { useState } from 'react';

export default function App() {
  const [n, setN] = useState(0);
  function advance() {
    setN(x => x + 1);
    setN(x => x + 1);
  }
  return <button onClick={advance}>{n}</button>;
}
