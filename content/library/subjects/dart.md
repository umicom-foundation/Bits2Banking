<!--
Umicom Bits2Banking
File: content/library/subjects/dart.md

PURPOSE:
Dart tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Dart tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A map stores values under named keys. Reading a key that is absent produces null. The fallback operator supplies a starting value for that case.

## Read the value of a map entry

1. In a Dart project or playground, run the example.
2. Change the value beside done from 2 to 4.

```text
void main() {
  final counts = {"done": 2};
  print((counts["done"] ?? 0) + 1);
}
```

The two runs show 3 and 5. If the key is missing, the expression with ?? uses zero as the starting value.

[Follow the second worked example](../../courses/projects/compare-small-programs.html#dart) · [Build a counter and test its buttons](../../lessons/15-mobile-development/learning-flutter/02-widgets-state-and-tests.md) · [Subject tutorials](index.md)
