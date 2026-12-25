<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/docker/04/lesson.md

PURPOSE:
  Explain the worked example in Set a default working directory in an image · Docker.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Docker 04 · Set a default working directory in an image

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Can a container start in the right directory without typing the same option every time?**

The previous run supplied the working directory at launch. Now place a default in a small Dockerfile. Run the image once with that default and once with a different starting directory.

## 1. Before you run it

![Choose an image · alpine:3.21. Set a default · WORKDIR /practice. Check · CMD → pwd](trace.svg)

1. **Choose an image.** Use the Alpine image from the last lesson. Put the Dockerfile in an otherwise empty practice folder.
2. **Set a default.** This absolute path sets a starting point. A second, relative working directory continues from there.
3. **Check.** Ask the default command to print its current directory when the container starts.

**Will building the image also print the directory?**

The command is saved as a default. We see its result when the container starts. Build messages describe the work of creating the image.

## 2. Try it on your computer

With Docker running in Linux container mode, save the text below as `Dockerfile` with no extension. From that folder run `docker build -t btb-directory:lesson04 .` and on success `docker run --rm btb-directory:lesson04`. Docker may need to fetch the base image.

```dockerfile
FROM alpine:3.21
WORKDIR /practice
WORKDIR src
CMD ["pwd"]
```

### Follow the example

1. Read the two WORKDIR lines in order. Write the absolute path first.
2. Append a slash and the relative directory `src` to the first path.
3. Check the directory printed by the run command. The image tag must match the build command.

**Why use an empty directory for this exercise?**

The directory supplies the build context. Keeping just the Dockerfile there avoids including unrelated material.

![Docker example with the expected result](screen.svg)

### Expected result

```text
/practice/src
```

## 3. Can we still start elsewhere for a single run?

Run `docker run --rm --workdir /review btb-directory:lesson04` without changing the Dockerfile.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
/review
```

The launch option overrides the image default for that container. A later launch without the option still starts in the original directory.

### If your result differs

If Docker cannot find the file, check the current directory and make sure the editor did not append `.txt`. The final dot in the build command selects that folder.

## 4. Check your understanding

What if we wrote `/src` in the second working directory instruction?

**Worked answer.** The leading slash would start from the root. The starting directory would be `/src` after rebuilding.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
