<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/spring-boot/04/lesson.md

PURPOSE:
  Explain the worked example in Read a Spring Boot setting in Java · Spring Boot.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Spring Boot 04 · Read a Spring Boot setting in Java

[Video script](script.md) · [StartupLabel.java](StartupLabel.java) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**We changed a startup setting in the terminal. How can our own Java code read one?**

Keep the same Spring Boot practice project. Add a small component that prints a label once when the application starts. A default inside the component lets us run the first example without editing a properties file.

## 1. Before you run it

![Choose a name · demo.label. Supply a fallback · local. Print once · run](trace.svg)

1. **Choose a name.** Use the same property name in the Java component and in the launch argument.
2. **Supply a fallback.** The text after the colon supplies a default when the property is missing. Spring passes the resolved string into the constructor.
3. **Print once.** A command line runner is called during startup. Read the line it prints among the other application messages.

**Do we need to read the command line array ourselves?**

No. Spring resolves the property before creating our component. The runner uses the value it already received.

## 2. Try it on your computer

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

### Follow the example

1. Locate the placeholder inside the constructor parameter.
2. Separate the name before the colon from the default after it. Follow the parameter into the field.
3. Read the field in the print statement. The mock-up isolates that line from the startup logs.

**Why mark the field final?**

The constructor assigns it once. This runner only needs to read that value when the application starts.

![Spring Boot example with the expected result](screen.svg)

### Expected result

```text
Label local
```

## 3. Can we change the printed line without rebuilding?

Run the same jar with `--demo.label=review` after its filename. Check the line beginning with Label.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Label review
```

The command supplies a value for the property. The fallback is used only when that property cannot be resolved.

### If your result differs

If there is no label line, check that the component shares the package of the main application class and that you rebuilt the jar after adding the class.

## 4. Check your understanding

What if the value is supplied as an empty string?

**Worked answer.** An empty value is still supplied. If the application needs a nonblank label it should validate that requirement separately.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
