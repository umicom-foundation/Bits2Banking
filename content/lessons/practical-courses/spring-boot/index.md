<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/spring-boot/index.md

PURPOSE:
  Guide the learner through Spring Boot. Override one Spring Boot setting.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Spring Boot · Override one Spring Boot setting

**Continue this course** · [Next lesson · Activate a Spring Boot profile](02/lesson.md)

[03 · Override one Spring Boot property for a launch](03/lesson.md) · [Video script 03](03/script.md)

[04 · Read a Spring Boot setting in Java](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Configure the lab library outside the native rule](../../04-web/spring-boot-native-service/02-keep-config-outside-the-rule.md)

**Can I change a setting for one run without editing the application?**

Spring Boot reads properties from several sources. In a default application a command-line property takes priority over the same key in the packaged properties file. We’ll use the startup banner as an observable setting.

## 1. Follow the commands

1. **Set a default.** In the application properties file, turn the startup banner off. Build the example once with that file included.
2. **Run the application.** Start the packaged application normally. Watch the first few lines. Other log messages can still appear when the banner is off.
3. **Override one key.** Start the same file again with a command-line setting. Read the opening output before the usual startup messages.

![Set a default · banner-mode=off. Run the application · No banner. Override one key · banner-mode=console](trace.svg)

**Will my next launch also show the banner?**

The argument belongs to this launch. Stop the application and run the first command again without the extra argument. The packaged property is still there, and Spring Boot can use it again.

## 2. Try the example

Use a fresh Maven Spring Boot project with a standard main class, default logging and no custom banner. Put `spring.main.banner-mode=off` in `src/main/resources/application.properties`. Run `mvn package` from the project root. In `target` use the actual executable jar name in place of `demo.jar`. Run the first line alone. Stop a running app with Ctrl+C before the next launch.

```bash
java -jar demo.jar
java -jar demo.jar --spring.main.banner-mode=console
```

**Pause here.** Predict the result using the three steps above.

![Worked example with result mock-up](screen.svg)

```text
First launch: no startup banner
```

## 3. Change one thing

Run the second line in the same directory. Keep the packaged file unchanged.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
Second launch: Spring Boot banner
```

The argument names the same property as the file. With the normal command-line property source enabled, its value wins. Compare only the banner, since timestamps and other messages vary.

### If your answer is different

For an inaccessible jar, list the files in `target` and substitute the executable jar name. If the first run shows a banner, check the property spelling and repackage.

## 4. Separate a file setting from a launch setting

Run the jar three times, stopping it each time. Use no argument, the console override and then no argument. Draw one box for each launch.

**Worked answer.** Mark the boxes off, on and off. If the third shows the banner, check the arguments and whether the same packaged file was used.

### Check your understanding

What happens on a third run with no argument?

**Answer.** The packaged off setting applies again.

[Previous · Laravel](../laravel/index.md) · [Course directory](../index.md)
