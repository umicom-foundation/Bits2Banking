<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/docker/02/script.md

PURPOSE:
  Record the example for Pass a setting into a container · Docker.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Docker 02 · Pass a setting into a container

**Continue this course** · [Next script · Choose a container working directory](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Use the Linux container environment from the previous lesson. Confirm `docker version` lists a server. In PowerShell or Bash enter the command on one line.

```bash
docker run --rm --env MODE=review alpine:3.21 printenv MODE
```

## 0:00–0:28 · Name the variable

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** Can I give a container a value without rebuilding the image?

**Sammy.** Last time a command printed a fixed message. Now we’ll give the process an environment variable. The image stays the same while one setting changes for a single run.

## 0:28–1:13 · Supply the value

![Name the variable · MODE. Supply the value · review. Read it inside · printenv MODE](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Read the word before the equals sign. It is the name the program inside the container will look up.

**Sammy.** Docker takes the setting before the image name. Only this container receives the value through that option.

**Sammy.** The utility runs inside Alpine and writes the named value. It finishes and the temporary container is removed.

**Islam.** Will my next container remember that setting?

**Sammy.** The option applies to this run. Each new container starts from the image and the options you give it. Use a simple practice value here.

## 1:13–1:53 · Read it inside

![Docker example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Mark the image name and leave the words on either side visible.*

**Islam.** I see MODE twice. Is that a typing error?

**Sammy.** The first occurrence sets a value for this container. The second tells the utility which variable to read. Point to the image name between them.

```text
review
```

**Islam.** Can we change the result without changing the program?

**Sammy.** Replace `MODE=review` with `MODE=practice`. Keep the final two words.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
practice
```

**Sammy.** The program still asks for MODE. The container environment now supplies practice. Neither run edits the image or sets a variable in the calling terminal.

**Islam.** What if I ask for Mode instead of MODE?

**Sammy.** The names are case-sensitive in this Linux environment. The differently capitalised name does not select the setting we supplied.

**If the demonstration differs** · If you see an unknown command involving env, check the position of the option. Options for Docker come before the image.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
