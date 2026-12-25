<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/docker/03/script.md

PURPOSE:
  Record the example for Choose a container working directory · Docker.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Docker 03 · Choose a container working directory

**Continue this course** · [Next script · Set a default working directory in an image](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Use a running Docker installation with the local `alpine:3.21` Linux image from lesson 02. In Bash or PowerShell enter these commands one at a time. Compare the second output with the example.

```bash
pwd
docker run --pull=never --rm --workdir /practice alpine:3.21 pwd
```

## 0:00–0:28 · Check the host

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** Which folder does a command start in when we run it inside a container?

**Sammy.** Keep the same Alpine image as in the last lesson. This time ask the process to print its current directory. We can then compare that path with the folder in our own terminal.

## 0:28–1:13 · Set the directory

![Check the host · pwd. Set the directory · /practice. Check the container · pwd](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Run the first command on your computer and write down the path you see.

**Sammy.** Place the working directory option before the image name. Docker creates the directory if needed.

**Sammy.** The command after the image name runs inside the container. Read the path it prints.

**Sara.** Will that create a practice folder beside my files?

**Sammy.** There is no host folder mounted in this example. The new directory belongs to the temporary container and disappears with it.

## 1:13–2:02 · Check the container

![Docker example with the expected result](screen.svg)

*Keep the host prompt visible and box the word after the image tag.*

**Sara.** Does the first path have to match yours?

**Sammy.** No. Your terminal could be open in any local folder. Compare the second path with the working directory you requested.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
/practice
```

**Sara.** Could we start one level deeper?

**Sammy.** Replace `/practice` with `/practice/src` in the Docker command. Run it again and then check your own folder with `pwd`.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
/practice/src
```

**Sammy.** Docker starts the second process in the nested folder. Your terminal stays where it started because the directory change belongs to another process.

**Sara.** How do I know which copy of the command printed the second path?

**Sammy.** Read from the image name to the right. The final command is the one Docker asked the container to run.

**If the demonstration differs** · If the image is unavailable, check `docker image ls` for the exact tag from the previous lesson. The command deliberately requires a local image.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
