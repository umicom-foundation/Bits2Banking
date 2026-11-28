<!--
Umicom Bits2Banking
File: content/library/subjects/raspberry-pi.md

PURPOSE:
Raspberry Pi tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Raspberry Pi tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A sensor reading needs a unit and a scale. Some Linux temperature readings count thousandths of a degree. Dividing by one thousand converts that reading into degrees Celsius.

## Read a temperature in the right units

1. A Raspberry Pi running Linux may expose the reading below in a system file.
2. If your Pi has that file, read it with cat.
3. Otherwise use the supplied reading on paper.

```text
cat /sys/class/thermal/thermal_zone0/temp
Example reading: 42500
```

The Linux thermal value is in thousandths of a degree Celsius. Dividing 42500 by 1000 gives 42.5 °C. A device with a different sensor can give another reading.

[Follow the second worked example](../../courses/projects/use-development-tools.html#raspberry-pi) · [What the computer keeps while it works](../../lessons/00-getting-started/04-memory-storage-and-information.md) · [Subject tutorials](index.md)
