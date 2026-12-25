/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/lessons/practical-courses/react-19/02/App.jsx
 *
 * PURPOSE:
 *   Let state choose the button label.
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
  const [open, setOpen] = useState(false);
  return <>
    <button onClick={() => setOpen(v => !v)}>
      {open ? 'Hide' : 'Show'}
    </button>
    {open && <p>Reading 7</p>}
  </>;
}
