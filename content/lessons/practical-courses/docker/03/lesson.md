<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/docker/03/lesson.md

PURPOSE:
  Guide the learner through Choose a container working directory · Docker.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Docker 03 · Choose a container working directory

**Continue this course** · [Next lesson · Set a default working directory in an image](../04/lesson.md)

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Which folder does a command start in when we run it inside a container?**

Keep the same Alpine image as in the last lesson. This time ask the process to print its current directory. We can then compare that path with the folder in our own terminal.

## 1. Before you run it

![Check the host · pwd. Set the directory · /practice. Check the container · pwd](trace.svg)

1. **Check the host.** Run the first command on your computer and write down the path you see.
2. **Set the directory.** Place the working directory option before the image name. Docker creates the directory if needed.
3. **Check the container.** The command after the image name runs inside the container. Read the path it prints.

**Will that create a practice folder beside my files?**

There is no host folder mounted in this example. The new directory belongs to the temporary container and disappears with it.

## 2. Try it on your computer

Use a running Docker installation with the local `alpine:3.21` Linux image from lesson 02. In Bash or PowerShell enter these commands one at a time. Compare the second output with the example.

```bash
pwd
docker run --pull=never --rm --workdir /practice alpine:3.21 pwd
```

**Does the first path have to match yours?**

No. Your terminal could be open in any local folder. Compare the second path with the working directory you requested.

### Separate Docker options from the command

1. Circle the image name `alpine:3.21`. Everything between `run` and that name tells Docker how to start this container.
2. Read `--pull=never` as a request to use a local image. Read `--rm` as a request to remove this container when its command finishes.
3. The last word asks for the current directory inside the container. You may see a path heading from PowerShell for the first command. Compare the path itself.

![Docker example with the expected result](screen.svg)

### Expected result

```text
/practice
```

## 3. Could we start one level deeper?

Replace `/practice` with `/practice/src` in the Docker command. Run it again and then check your own folder with `pwd`.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
/practice/src
```

Docker starts the second process in the nested folder. Your terminal stays where it started because the directory change belongs to another process.

### If your result differs

If the image is unavailable, check `docker image ls` for the exact tag from the previous lesson. The command deliberately requires a local image.

## 4. Check your understanding

How do I know which copy of the command printed the second path?

**Worked answer.** Read from the image name to the right. The final command is the one Docker asked the container to run.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
