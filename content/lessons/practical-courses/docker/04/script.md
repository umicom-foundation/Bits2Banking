<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/docker/04/script.md

PURPOSE:
  Record the example for Set a default working directory in an image · Docker.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Docker 04 · Set a default working directory in an image

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

With Docker running in Linux container mode, save the text below as `Dockerfile` with no extension. From that folder run `docker build -t btb-directory:lesson04 .` and on success `docker run --rm btb-directory:lesson04`. Docker may need to fetch the base image.

```dockerfile
FROM alpine:3.21
WORKDIR /practice
WORKDIR src
CMD ["pwd"]
```

**Demonstration notes**

1. Read the two WORKDIR lines in order. Write the absolute path first.
2. Append a slash and the relative directory `src` to the first path.
3. Check the directory printed by the run command. The image tag must match the build command.

## 0:00–0:28 · Choose an image

*Show @image1 with the result covered. Adam reads the question and Sammy marks the starting values.*

**Adam.** Can a container start in the right directory without typing the same option every time?

**Sammy.** The previous run supplied the working directory at launch. Now place a default in a small Dockerfile. Run the image once with that default and once with a different starting directory.

## 0:28–1:13 · Set a default

![Choose an image · alpine:3.21. Set a default · WORKDIR /practice. Check · CMD → pwd](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Use the Alpine image from the last lesson. Put the Dockerfile in an otherwise empty practice folder.

**Sammy.** This absolute path sets a starting point. A second, relative working directory continues from there.

**Sammy.** Ask the default command to print its current directory when the container starts.

**Adam.** Will building the image also print the directory?

**Sammy.** The command is saved as a default. We see its result when the container starts. Build messages describe the work of creating the image.

## 1:13–2:02 · Check

![Docker example with the expected result](screen.svg)

*Underline the leading slash on the first path and its absence on the second.*

**Adam.** Why use an empty directory for this exercise?

**Sammy.** The directory supplies the build context. Keeping just the Dockerfile there avoids including unrelated material.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
/practice/src
```

**Adam.** Can we still start elsewhere for a single run?

**Sammy.** Run `docker run --rm --workdir /review btb-directory:lesson04` without changing the Dockerfile.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
/review
```

**Sammy.** The launch option overrides the image default for that container. A later launch without the option still starts in the original directory.

**Adam.** What if we wrote `/src` in the second working directory instruction?

**Sammy.** The leading slash would start from the root. The starting directory would be `/src` after rebuilding.

**If the demonstration differs** · If Docker cannot find the file, check the current directory and make sure the editor did not append `.txt`. The final dot in the build command selects that folder.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
