<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/spring-boot/03/script.md

PURPOSE:
  Record the example for Override one Spring Boot property for a launch · Spring Boot.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Spring Boot 03 · Override one Spring Boot property for a launch

**Continue this course** · [Next script · Read a Spring Boot setting in Java](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Open the `target` directory of the packaged practice project from lesson 02. Substitute its actual executable jar name below. Run the command in Bash or PowerShell. Read the startup log and stop the application with Ctrl+C if it keeps running.

```bash
java -jar demo.jar --spring.profiles.active=review --spring.main.banner-mode=off
```

## 0:00–0:28 · Read the base

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** Can we keep the review profile active and still hide its startup banner?

**Sammy.** Leave both property files from the previous exercise in place. We will pass a setting to one launch and then repeat the run without it. Compare the banner separately from the log messages.

## 0:28–1:13 · Select review

![Read the base · off. Select review · console. Override · off](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** The default application properties switch off the Spring banner.

**Sammy.** The review profile selects a console banner. Confirm the active profile in the startup output.

**Sammy.** A command line property takes priority over those files in this ordinary Boot application.

**Islam.** Do I need to rebuild the application for each change?

**Sammy.** The same packaged application can read new arguments each time it starts. We will use the same file for both launches.

## 1:13–2:02 · Override

![Spring Boot example with the expected result](screen.svg)

*Show the command above the profile and banner observations. Pan across the final argument.*

**Islam.** Does hiding the banner also silence the application logs?

**Sammy.** No. The banner setting controls a startup display. The application can still report its active profile and other log messages.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Active profile   review
Spring banner    absent
```

**Islam.** Will it remember the change on the next launch?

**Sammy.** Run `java -jar demo.jar --spring.profiles.active=review` with the same jar. Compare the start of the log.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Active profile   review
Spring banner    visible
```

**Sammy.** The override belonged to the first launch. On the next one the review file supplies its original value. The screens summarise what to look for.

**Islam.** What if we leave out both arguments?

**Sammy.** With just the two files from this exercise and no other active profile, the base setting applies and the banner stays off.

**If the demonstration differs** · If the banner stays hidden, check that the packaged review file contains `spring.main.banner-mode=console`. Check for other overrides and confirm the profile name.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
