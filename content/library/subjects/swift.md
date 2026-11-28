<!--
Umicom Bits2Banking
File: content/library/subjects/swift.md

PURPOSE:
Swift tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Swift tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A Swift function can use a descriptive label for an argument. At the place where the function is called, that label helps readers understand the quantity being supplied.

## Label a function argument

1. In a Swift playground, enter the function and print call below.
2. Change 2 to 4.

```text
func afterOne(completed: Int) -> Int { return completed + 1 }
print(afterOne(completed: 2))
```

The output changes from 3 to 5. The word completed at the call site tells the reader which number is being supplied.

[Follow the second worked example](../../courses/projects/compare-small-programs.html#swift) · [Give values names and units](../../lessons/03-native-code/programming-across-languages/02-give-values-names-and-units.md) · [Subject tutorials](index.md)
