<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/docker/index.md

PURPOSE:
  Guide the learner through Docker. Watch a container finish.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Docker · Watch a container finish

**Continue this course** · [Next lesson · Pass a setting into a container](02/lesson.md)

[03 · Choose a container working directory](03/lesson.md) · [Video script 03](03/script.md)

[04 · Set a default working directory in an image](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Chapter 61 — Understand virtual machines, hosts and guests](../../08-system-administration/61-understand-virtual-machines-hosts-and-guests.md)

**Why does a container disappear as soon as its command finishes?**

An image supplies files and defaults for a container. A container is a running or stopped instance with its own writable layer. Let’s give one a single short job and follow its lifetime.

## 1. Follow the commands

1. **Check the engine.** Find both the client and server sections. The client accepts the command. The engine starts the container.
2. **Choose the image.** Read the image name and tag. If the image is absent, Docker may download it. The command after the tag runs inside this container.
3. **Read the result.** The command prints a line and exits. With the main process finished, the container stops. The removal option then removes that container.

![Check the engine · docker version. Choose the image · alpine:3.21. Read the result · printf → exit](trace.svg)

**Do I lose the image as well?**

The local image remains available for another run. Each new run creates another container. There is no volume in this exercise, so we haven’t asked Docker to keep any files from the container’s writable layer.

## 2. Try the example

Use a practice machine with Docker running in Linux container mode and permission to pull the official Alpine image. In PowerShell or Bash enter the lines separately. Stop if the server section is missing.

```bash
docker version
docker run --rm alpine:3.21 printf 'ready\n'
```

**Pause here.** Predict the result using the three steps above.

![Worked example with result mock-up](screen.svg)

```text
ready
```

## 3. Change one thing

Change `ready` to `complete` and enter the second command again.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
complete
```

The new container starts the same utility with a different argument. The last line changes. A first run can also show image download progress.

### If your answer is different

If the client cannot contact the daemon, open your approved Docker installation and wait for the engine to start. Check `docker version` again.

## 4. Find the program and its arguments

In the same Docker environment enter `docker run --rm alpine:3.21 printf "%s" ready`. Point to the image, the command, the format and the text.

**Worked answer.** The image is `alpine:3.21`. The command is `printf`. Its format `%s` prints the string `ready`. With no newline the next prompt may appear beside it.

### Check your understanding

Why might the container be absent from the list of running containers?

**Answer.** The command has already finished and automatic removal was enabled.

[Previous · Network protocols](../network-protocols/index.md) · [Course directory](../index.md) · [Next · System design](../system-design/index.md)
