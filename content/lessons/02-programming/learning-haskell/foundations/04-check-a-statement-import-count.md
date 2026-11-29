<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-haskell/foundations/04-check-a-statement-import-count.md

PURPOSE:
Model and inspect a pure statement-import count decision in GHCi.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a statement import count

Before a treasury system reconciles imported records, it needs to know what arrived. Write the count check with invented data. You will work on this rule locally, without a connection to a banking system.

## Save the import rule

1. In Ubuntu Bash, open a file in your practice folder.

    ~~~bash
    cd "$HOME/bits2banking-haskell"
    nano ImportCheck.hs
    ~~~

2. Enter the code. In Nano, press **Ctrl+O**, **Enter**, then **Ctrl+X** to save and close.

    ~~~haskell
    module ImportCheck (ImportResult(..), checkImport) where

    data ImportResult
      = CountsMatch
      | MissingRecords Integer
      | InvalidCounts
      deriving (Eq, Show)

    checkImport :: Integer -> Integer -> ImportResult
    checkImport expected received
      | expected < 0 || received < 0 || received > expected = InvalidCounts
      | received == expected = CountsMatch
      | otherwise = MissingRecords (expected - received)
    ~~~

    The `data` declaration names the three possible results. `MissingRecords` also carries the number of records still missing. `Show` lets GHCi display the result, and `Eq` lets you compare results. The lines beginning with `|` are **guards**. Haskell tries the conditions in order and uses the first one that applies. Here `otherwise` covers every case left over.

## Try the rule in GHCi

1. Load the file from Bash.

    ~~~bash
    ghci -XHaskell2010 ImportCheck.hs
    ~~~

2. At the GHCi prompt, type each expression after `>`. The lines below the expressions show what to expect.

    ~~~text
    > checkImport 8 8
    CountsMatch
    > checkImport 8 6
    MissingRecords 2
    > checkImport 8 9
    InvalidCounts
    > checkImport (-1) 0
    InvalidCounts
    > checkImport 0 0
    CountsMatch
    ~~~

    Keep parentheses around a negative argument. If GHCi reports a parse error after editing the file, compare indentation and make sure every guard starts in the same column. Then enter `:reload`.

3. Enter `:quit` to return to Bash. Keep `ImportCheck.hs` for the next lesson.

## Check your understanding

Why does the rule reject impossible counts before checking whether the counts are equal? Try equal negative counts on paper and follow the guards in order.

[Previous · Review the Haskell basics](03-review-the-haskell-basics.md) · [Next · Read counts and show the result](05-read-counts-and-show-the-result.md)
