<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/docker/02/lesson.md

PURPOSE:
  Guide the learner through Pass a setting into a container · Docker.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Docker 02 · Pass a setting into a container

**Continue this course** · [Next lesson · Choose a container working directory](../03/lesson.md)

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**Can I give a container a value without rebuilding the image?**

Last time a command printed a fixed message. Now we’ll give the process an environment variable. The image stays the same while one setting changes for a single run.

## 1. Before you run it

![Name the variable · MODE. Supply the value · review. Read it inside · printenv MODE](trace.svg)

1. **Name the variable.** Read the word before the equals sign. It is the name the program inside the container will look up.
2. **Supply the value.** Docker takes the setting before the image name. Only this container receives the value through that option.
3. **Read it inside.** The utility runs inside Alpine and writes the named value. It finishes and the temporary container is removed.

**Will my next container remember that setting?**

The option applies to this run. Each new container starts from the image and the options you give it. Use a simple practice value here.

## 2. Try it on your computer

Use the Linux container environment from the previous lesson. Confirm `docker version` lists a server. In PowerShell or Bash enter the command on one line.

```bash
docker run --rm --env MODE=review alpine:3.21 printenv MODE
```

![Docker example with the expected result](screen.svg)

**I see MODE twice. Is that a typing error?**

The first occurrence sets a value for this container. The second tells the utility which variable to read. Point to the image name between them.

### Expected result

```text
review
```

## 3. Can we change the result without changing the program?

Replace `MODE=review` with `MODE=practice`. Keep the final two words.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
practice
```

The program still asks for MODE. The container environment now supplies practice. Neither run edits the image or sets a variable in the calling terminal.

### If your result differs

If you see an unknown command involving env, check the position of the option. Options for Docker come before the image.

## 4. Check your understanding

What if I ask for Mode instead of MODE?

**Worked answer.** The names are case-sensitive in this Linux environment. The differently capitalised name does not select the setting we supplied.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
