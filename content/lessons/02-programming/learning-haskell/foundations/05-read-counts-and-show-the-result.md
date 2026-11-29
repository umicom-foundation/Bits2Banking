<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-haskell/foundations/05-read-counts-and-show-the-result.md

PURPOSE:
Build a Haskell command that parses terminal arguments, uses a pure decision and reports each outcome.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read counts and show the result

Give the import check a command you can run from Bash. It will read two arguments, turn them into whole numbers and show the result. Keep `ImportCheck.hs` from the [previous lesson](04-check-a-statement-import-count.md) in the same folder.

## Write the command

1. In Bash, run `cd "$HOME/bits2banking-haskell"` and open `nano Main.hs`.
2. Enter the code. Press **Ctrl+O**, **Enter**, then **Ctrl+X**.

    ~~~haskell
    module Main where

    import ImportCheck (ImportResult(..), checkImport)
    import System.Environment (getArgs)
    import System.Exit (die)
    import Text.Read (readMaybe)

    main :: IO ()
    main = do
      args <- getArgs
      case args of
        [expectedText, receivedText] ->
          case (readMaybe expectedText, readMaybe receivedText) of
            (Just expected, Just received) ->
              case checkImport expected received of
                CountsMatch -> putStrLn "The counts match."
                MissingRecords count ->
                  putStrLn ("Missing records: " ++ show count)
                InvalidCounts -> die "The counts are out of range."
            _ -> die "Enter two whole numbers."
        _ -> die "Usage: import-check EXPECTED RECEIVED"
    ~~~

    `getArgs` reads the words after the command name. The first `case` accepts exactly two. `readMaybe` tries to read each as an `Integer`, the type required by `checkImport`. It produces `Just` with the value when it succeeds and `Nothing` when it cannot read the argument. The wildcard pattern `_` matches the remaining cases. `putStrLn` prints a line, and `die` prints an error and returns a failing exit status to the shell.

## Build and use it

Run this in Bash. The command tells GHC to use Haskell 2010 and name the executable `import-check`.

~~~bash
ghc -XHaskell2010 -Wall Main.hs -o import-check
~~~

If GHC cannot find `ImportCheck`, run `ls` and check that `ImportCheck.hs` and `Main.hs` are together. Match the capital letters in both file names.

Run these commands one at a time. After any of them, run `echo $?` to see the exit status of that command. Bash reports `0` for a completed check and a non-zero status for rejected input. A report with missing records is a valid result of the check.

~~~bash
./import-check 8 8
./import-check 8 6
./import-check 8 9
./import-check 8 seven
./import-check 8
~~~

| Arguments | Expected message |
| --- | --- |
| `8 8` | The counts match. |
| `8 6` | Missing records: 2 |
| `8 9` | The counts are out of range. |
| `8 seven` | Enter two whole numbers. |
| `8` | Usage: import-check EXPECTED RECEIVED |

## Follow the input and output

~~~text
Bash arguments → read two integers → check the counts → print the result
~~~

Try `./import-check 8 -1`. The second argument can be read as a whole number, but the import rule rejects it because a record count cannot be negative.

[Previous · Check a statement import count](04-check-a-statement-import-count.md) · [Next · Haskell 2010 keyword index](06-haskell-2010-keywords.md)

[Further reading · Statement reconciliation](../../../../umicom/examples/statement-reconciliation.md)
