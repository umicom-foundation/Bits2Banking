<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/docker/script.md

PURPOSE:
  Record a demonstration for Docker. Watch a container finish.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Watch a container finish · Docker

**Continue this course** · [Next script · Pass a setting into a container](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Use a practice machine with Docker running in Linux container mode and permission to pull the official Alpine image. In PowerShell or Bash enter the lines separately. Stop if the server section is missing.

```bash
docker version
docker run --rm alpine:3.21 printf 'ready\n'
```

## 0:00–0:28 · Check the engine

*Show the question on @image1. Keep the answer out of view.*

**Islam.** Why does a container disappear as soon as its command finishes?

**Sammy.** An image supplies files and defaults for a container. A container is a running or stopped instance with its own writable layer. Let’s give one a single short job and follow its lifetime.

## 0:28–1:20 · Choose the image

![Check the engine · docker version. Choose the image · alpine:3.21. Read the result · printf → exit](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Find both the client and server sections. The client accepts the command. The engine starts the container.

**Sammy.** Read the image name and tag. If the image is absent, Docker may download it. The command after the tag runs inside this container.

**Sammy.** The command prints a line and exits. With the main process finished, the container stops. The removal option then removes that container.

**Islam.** Do I lose the image as well?

**Sammy.** The local image remains available for another run. Each new run creates another container. There is no volume in this exercise, so we haven’t asked Docker to keep any files from the container’s writable layer.

## 1:20–1:58 · Read the result

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
ready
```

**Islam.** Can we reuse the image to display a different line?

**Sammy.** Change `ready` to `complete` and enter the second command again.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
complete
```

**Sammy.** The new container starts the same utility with a different argument. The last line changes. A first run can also show image download progress.

**Islam.** Why might the container be absent from the list of running containers?

**Sammy.** The command has already finished and automatic removal was enabled.

**Sammy.** If the client cannot contact the daemon, open your approved Docker installation and wait for the engine to start. Check `docker version` again.

[Return to the lesson](index.md)
