<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/244-choose-a-stream-for-audio-playback.md

PURPOSE:
   Find a suitable playback stream and follow its ID through the sound driver.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose a stream for audio playback

When you record a voice and play it back, audio travels in two directions. Capture takes samples from the microphone. Playback sends samples to speakers or headphones. A sample is a number that records the signal at a particular instant. A stream is a route for those numbers.

## 1. Decide what the tone needs

The Umicom Kernel sound exercise plays the same tone in the left and right channels. That takes two samples for every instant. The driver calls the pair a frame. It asks the virtual sound device for 48,000 frames per second and signed 16-bit samples. In code, **S16** is the name for that sample format.

## 2. Read the stream list

In the hosted sound exercise, the device advertises two streams. Their IDs tell the device which stream a command refers to. Read this diagram from top to bottom.

~~~text
ID 0  Capture                       Keep looking.
ID 1  Playback, 2 channels, S16     Matches the tone at 48,000 frames per second.

Prepare 1 → start 1 → send samples to 1 → stop 1 → release 1
~~~

Open PowerShell in your local Umicom Kernel checkout and find `ReadStream` and `SetParameters` in the driver.

~~~powershell
Get-Content .\kernel\virtio_sound_pcm.c
~~~

If you use Bash, open the same file with this command.

~~~bash
cat kernel/virtio_sound_pcm.c
~~~

Notice where the ID goes. The capability request asks about one ID at a time. After the device accepts the selected stream's settings, the driver keeps that ID for the remaining commands and writes it into the sample request.

## 3. Check the choice without speakers

From the same folder, use a C23 compiler, CMake and Ninja to build the hosted model. These commands work in PowerShell and Bash. The model answers the driver's requests in ordinary memory, so it works without QEMU or an audio device.

~~~text
cmake -S tests/virtio_sound -B build/host-virtio-sound -G Ninja -DBUILD_TESTING=ON
cmake --build build/host-virtio-sound --target umicom-virtio-sound-tests
ctest --test-dir build/host-virtio-sound -R capture-then-output --output-on-failure --no-tests=error
~~~

Look for `kernel.virtio_sound.capture-then-output` in the result. A pass means the model saw the two queries in order and received the remaining controls and sample bytes for stream 1. If no case runs, check that the build completed and that you opened the Kernel checkout.

The boot diagnostic checks up to four advertised streams. If two of them support the same playback settings, it chooses the lower ID. Try `-R first-of-two` in the same CTest command to see that rule checked.

[Previous · Find the first missing TCP byte](243-find-the-first-missing-tcp-byte.md) · [Course contents](index.md) · [Next · Trace a VirtIO audio underrun](245-trace-a-virtio-audio-underrun.md)
