<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/spring-boot/script.md

PURPOSE:
  Record a demonstration for Spring Boot. Override one Spring Boot setting.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Override one Spring Boot setting · Spring Boot

**Continue this course** · [Next script · Activate a Spring Boot profile](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Use a fresh Maven Spring Boot project with a standard main class, default logging and no custom banner. Put `spring.main.banner-mode=off` in `src/main/resources/application.properties`. Run `mvn package` from the project root. In `target` use the actual executable jar name in place of `demo.jar`. Run the first line alone. Stop a running app with Ctrl+C before the next launch.

```bash
java -jar demo.jar
java -jar demo.jar --spring.main.banner-mode=console
```

## 0:00–0:28 · Set a default

*Show the question on @image1. Keep the answer out of view.*

**Adam.** Can I change a setting for one run without editing the application?

**Sammy.** Spring Boot reads properties from several sources. In a default application a command-line property takes priority over the same key in the packaged properties file. We’ll use the startup banner as an observable setting.

## 0:28–1:20 · Run the application

![Set a default · banner-mode=off. Run the application · No banner. Override one key · banner-mode=console](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** In the application properties file, turn the startup banner off. Build the example once with that file included.

**Sammy.** Start the packaged application normally. Watch the first few lines. Other log messages can still appear when the banner is off.

**Sammy.** Start the same file again with a command-line setting. Read the opening output before the usual startup messages.

**Adam.** Will my next launch also show the banner?

**Sammy.** The argument belongs to this launch. Stop the application and run the first command again without the extra argument. The packaged property is still there, and Spring Boot can use it again.

## 1:20–1:58 · Override one key

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
First launch: no startup banner
```

**Adam.** Can we bring the banner back for the next launch only?

**Sammy.** Run the second line in the same directory. Keep the packaged file unchanged.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
Second launch: Spring Boot banner
```

**Sammy.** The argument names the same property as the file. With the normal command-line property source enabled, its value wins. Compare only the banner, since timestamps and other messages vary.

**Adam.** What happens on a third run with no argument?

**Sammy.** The packaged off setting applies again.

**Sammy.** For an inaccessible jar, list the files in `target` and substitute the executable jar name. If the first run shows a banner, check the property spelling and repackage.

[Return to the lesson](index.md)
