<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/spring-boot/03/lesson.md

PURPOSE:
  Guide the learner through Override one Spring Boot property for a launch · Spring Boot.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Spring Boot 03 · Override one Spring Boot property for a launch

**Continue this course** · [Next lesson · Read a Spring Boot setting in Java](../04/lesson.md)

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Can we keep the review profile active and still hide its startup banner?**

Leave both property files from the previous exercise in place. We will pass a setting to one launch and then repeat the run without it. Compare the banner separately from the log messages.

## 1. Before you run it

![Read the base · off. Select review · console. Override · off](trace.svg)

1. **Read the base.** The default application properties switch off the Spring banner.
2. **Select review.** The review profile selects a console banner. Confirm the active profile in the startup output.
3. **Override.** A command line property takes priority over those files in this ordinary Boot application.

**Do I need to rebuild the application for each change?**

The same packaged application can read new arguments each time it starts. We will use the same file for both launches.

## 2. Try it on your computer

Open the `target` directory of the packaged practice project from lesson 02. Substitute its actual executable jar name below. Run the command in Bash or PowerShell. Read the startup log and stop the application with Ctrl+C if it keeps running.

```bash
java -jar demo.jar --spring.profiles.active=review --spring.main.banner-mode=off
```

**Does hiding the banner also silence the application logs?**

No. The banner setting controls a startup display. The application can still report its active profile and other log messages.

### Read the three sources in order

1. Check the base properties file from the previous lesson. Record the banner value in a column headed default.
2. Read the review file into a second column. It changes the banner setting when that profile is selected.
3. Put the final command line setting into a third column. Cross out this third entry for the next launch and see which value becomes effective.

![Spring Boot example with the expected result](screen.svg)

### Expected result

```text
Active profile   review
Spring banner    absent
```

## 3. Will it remember the change on the next launch?

Run `java -jar demo.jar --spring.profiles.active=review` with the same jar. Compare the start of the log.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Active profile   review
Spring banner    visible
```

The override belonged to the first launch. On the next one the review file supplies its original value. The screens summarise what to look for.

### If your result differs

If the banner stays hidden, check that the packaged review file contains `spring.main.banner-mode=console`. Check for other overrides and confirm the profile name.

## 4. Check your understanding

What if we leave out both arguments?

**Worked answer.** With just the two files from this exercise and no other active profile, the base setting applies and the banner stays off.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
