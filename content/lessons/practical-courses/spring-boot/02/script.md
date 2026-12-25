<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/spring-boot/02/script.md

PURPOSE:
  Record the example for Activate a Spring Boot profile · Spring Boot.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Spring Boot 02 · Activate a Spring Boot profile

**Continue this course** · [Next script · Override one Spring Boot property for a launch](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

In the previous Maven project put both files under `src/main/resources`. The comment above each setting names its file. Run `mvn package`. In `target` substitute your actual jar name in `java -jar demo.jar`. Stop the process before running it again.

```properties
# application.properties
spring.main.banner-mode=off

# application-review.properties
spring.main.banner-mode=console
```

## 0:00–0:28 · Set the default

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** How can I keep the normal settings and select a different set for one run?

**Sammy.** Previously a command-line option changed the banner. This time put the change in a profile-specific file. A profile is a name used to select a set of configuration choices.

## 0:28–1:13 · Name the profile

![Set the default · off. Name the profile · review. Select it at launch · console](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Keep the ordinary properties file in the resources directory. It turns the banner off for the normal launch.

**Sammy.** Add review between the base filename and the properties extension. Spring Boot can load the extra file when that profile is active.

**Sammy.** Activate review with a command-line argument. The profile file supplies the banner setting for that launch.

**Adam.** Do I have to repackage every time I select it?

**Sammy.** Build once after creating both files so the jar contains them. You can then select the included profile at launch. A later change to a packaged file does require another build.

## 1:13–1:53 · Select it at launch

![Spring Boot example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Place the two configuration filenames one above the other.*

**Adam.** Which file changes when I start the jar with review?

**Sammy.** Neither file changes. The active profile changes which packaged settings apply. That is why you can switch back on the next launch.

```text
Default launch: no banner
```

**Adam.** How can we tell whether the review file was selected?

**Sammy.** Run `java -jar demo.jar --spring.profiles.active=review` using the same jar. Inspect the startup lines.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Review: banner displayed
```

**Sammy.** With the normal configuration sources and no higher-priority override, the review file supplies console. The packaged default stays off.

**Adam.** Where should the activation argument go?

**Sammy.** After the jar filename. It is an argument to the application.

**If the demonstration differs** · If the banner stays hidden, check the hyphen in the filename and that you packaged both files before launching. Remove the earlier banner override from the practice command.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
