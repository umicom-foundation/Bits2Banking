<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/spring-boot/04/script.md

PURPOSE:
  Record the example for Read a Spring Boot setting in Java · Spring Boot.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Spring Boot 04 · Read a Spring Boot setting in Java

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [StartupLabel.java](StartupLabel.java) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Put `StartupLabel.java` beside the application class under `src/main/java`. Match its package line to that class. In the Maven project root run `mvn package`. In `target` run `java -jar demo.jar` with the actual executable jar name. Start with no `demo.label` setting. Stop a running server before relaunching.

```java
package org.umicom.learning;

import org.springframework.beans.factory.annotation.Value;
import org.springframework.boot.CommandLineRunner;
import org.springframework.stereotype.Component;

@Component
public class StartupLabel implements CommandLineRunner {
    private final String label;

    public StartupLabel(@Value("${demo.label:local}") String label) {
        this.label = label;
    }

    @Override
    public void run(String... args) {
        System.out.println("Label " + label);
    }
}
```

**Demonstration notes**

1. Locate the placeholder inside the constructor parameter.
2. Separate the name before the colon from the default after it. Follow the parameter into the field.
3. Read the field in the print statement. The mock-up isolates that line from the startup logs.

## 0:00–0:28 · Choose a name

*Show @image1 with the result covered. Sara reads the question and Sammy marks the starting values.*

**Sara.** We changed a startup setting in the terminal. How can our own Java code read one?

**Sammy.** Keep the same Spring Boot practice project. Add a small component that prints a label once when the application starts. A default inside the component lets us run the first example without editing a properties file.

## 0:28–1:13 · Supply a fallback

![Choose a name · demo.label. Supply a fallback · local. Print once · run](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Use the same property name in the Java component and in the launch argument.

**Sammy.** The text after the colon supplies a default when the property is missing. Spring passes the resolved string into the constructor.

**Sammy.** A command line runner is called during startup. Read the line it prints among the other application messages.

**Sara.** Do we need to read the command line array ourselves?

**Sammy.** No. Spring resolves the property before creating our component. The runner uses the value it already received.

## 1:13–2:02 · Print once

![Spring Boot example with the expected result](screen.svg)

*Highlight the property name and the same spelling after the two dashes.*

**Sara.** Why mark the field final?

**Sammy.** The constructor assigns it once. This runner only needs to read that value when the application starts.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Label local
```

**Sara.** Can we change the printed line without rebuilding?

**Sammy.** Run the same jar with `--demo.label=review` after its filename. Check the line beginning with Label.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Label review
```

**Sammy.** The command supplies a value for the property. The fallback is used only when that property cannot be resolved.

**Sara.** What if the value is supplied as an empty string?

**Sammy.** An empty value is still supplied. If the application needs a nonblank label it should validate that requirement separately.

**If the demonstration differs** · If there is no label line, check that the component shares the package of the main application class and that you rebuilt the jar after adding the class.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
