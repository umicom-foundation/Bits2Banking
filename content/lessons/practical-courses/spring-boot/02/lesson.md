<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/spring-boot/02/lesson.md

PURPOSE:
  Guide the learner through Activate a Spring Boot profile · Spring Boot.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Spring Boot 02 · Activate a Spring Boot profile

**Continue this course** · [Next lesson · Override one Spring Boot property for a launch](../03/lesson.md)

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**How can I keep the normal settings and select a different set for one run?**

Previously a command-line option changed the banner. This time put the change in a profile-specific file. A profile is a name used to select a set of configuration choices.

## 1. Before you run it

![Set the default · off. Name the profile · review. Select it at launch · console](trace.svg)

1. **Set the default.** Keep the ordinary properties file in the resources directory. It turns the banner off for the normal launch.
2. **Name the profile.** Add review between the base filename and the properties extension. Spring Boot can load the extra file when that profile is active.
3. **Select it at launch.** Activate review with a command-line argument. The profile file supplies the banner setting for that launch.

**Do I have to repackage every time I select it?**

Build once after creating both files so the jar contains them. You can then select the included profile at launch. A later change to a packaged file does require another build.

## 2. Try it on your computer

In the previous Maven project put both files under `src/main/resources`. The comment above each setting names its file. Run `mvn package`. In `target` substitute your actual jar name in `java -jar demo.jar`. Stop the process before running it again.

```properties
# application.properties
spring.main.banner-mode=off

# application-review.properties
spring.main.banner-mode=console
```

![Spring Boot example with the expected result](screen.svg)

**Which file changes when I start the jar with review?**

Neither file changes. The active profile changes which packaged settings apply. That is why you can switch back on the next launch.

### Expected result

```text
Default launch: no banner
```

## 3. How can we tell whether the review file was selected?

Run `java -jar demo.jar --spring.profiles.active=review` using the same jar. Inspect the startup lines.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Review: banner displayed
```

With the normal configuration sources and no higher-priority override, the review file supplies console. The packaged default stays off.

### If your result differs

If the banner stays hidden, check the hyphen in the filename and that you packaged both files before launching. Remove the earlier banner override from the practice command.

## 4. Check your understanding

Where should the activation argument go?

**Worked answer.** After the jar filename. It is an argument to the application.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
