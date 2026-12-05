<!--
Umicom Bits2Banking
File: content/lessons/ai/native-local-ai-and-media/09-plan-video-jobs-and-exports.md

PURPOSE:
Teach plan video generation jobs and exports.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original material; cited sources retain their own terms.
-->
![Umicom](../../../assets/branding/umicom-wordmark.svg)

# Plan video generation jobs and exports

## What you will learn
Represent long-running generation and distinguish a job receipt, decoded frames and a playable exported video.

## Video has several stages
A video model may accept text, an input image or earlier frames. Its supported resolution, frame count, frame rate and conditioning differ from an image model. Generation can produce frames or a provider-owned job, while encoding turns frames and audio into a container. These are separate operations.

The inspected PixVerse contract prepares create/status requests and retains job identity. A confirmed creation is not a completed video. The remote adapter's behavior is useful source material for receipt handling, but it does not supply local video inference.

## Specify the job states
Use an explicit sequence such as reviewed → queued → running → completed, with failed, cancelled and interrupted outcomes. These names describe a proposed local media adapter, not a new API already provided by this course.

1. Capture prompt, model/weight identity, seed and dimensions before submission.
2. Assign a stable local operation ID; keep any provider job ID separately.
3. Display progress only from actual backend observations.
4. Bound queued work so one application cannot exhaust memory.
5. Check output frames or returned asset identity.
6. Encode and export through shared creative-workspace services.
7. Decode or play the resulting file as a separate qualification step.

A 1920×1080 RGB frame occupies 6,220,800 bytes before padding. One hundred twenty such frames occupy 746,496,000 bytes, about 712 MiB. This simple calculation excludes model weights, tensors, audio and encoder memory; it is not a total VRAM estimate. Stream frames through bounded storage where the backend permits it.

## Follow two shots through a cut

A short repair video opens with a wide shot of a computer and cuts to a close-up of the network connector. A second is 1,000 milliseconds. The wide shot uses seconds 1 to 4 of one recording, so it fills the first 3 seconds of the edit. The close-up starts at second 8 in another recording. It plays immediately after the wide shot.

1. [Download the two-shot recipe](../../../courses/native-local-ai-and-media/examples/two-shot-repair.json). Save the two-shot recipe as two-shot-repair.json. A recipe is a small text file that lists the clips, their order and their start and end times. You can follow the example by opening it in a text editor. The two video files are optional for this timing exercise.
2. For the command-line steps, use an installation of Umicom Media that lists recipes locate in its console help. Open PowerShell 7 in the folder where you saved the recipe. On Linux, first change the two paths inside the recipe from C:/Media/ to /media/. Keep the rest of each filename.
3. Read both timeline ranges, then look up the last millisecond of the wide shot and the first millisecond of the close-up.

```powershell
umicom-media-studio-console --help
$recipe = (Resolve-Path -LiteralPath ./two-shot-repair.json).Path
umicom-media-studio-console recipes inspect "$recipe"
umicom-media-studio-console recipes locate "$recipe" 2999
umicom-media-studio-console recipes locate "$recipe" 3000
```

The last two commands should print these lines.

```text
Timeline 2999 ms: clip 1, source 3999 ms
Timeline 3000 ms: clip 2, source 8000 ms
```

At 2,999 milliseconds, the wide shot is still playing. Add 2,999 to its source start of 1,000 to get 3,999. At 3,000 milliseconds, the close-up begins. Its offset is zero, so the correct source position is 8,000. The two shots together last 5,000 milliseconds. The last playable millisecond is 4,999.

If PowerShell cannot find the console, use its installed full path with the call operator, for example & "C:/umicom/installed/applications/bin/umicom-media-studio-console.exe" --help. If help lists only recipes inspect, you can read the clip ranges in that report and do the same calculation.

## Preserve branding and provenance
Framework's video-render contract has UmiVideoRenderApplyWatermark for a trusted SVG. It describes required rendering support and rejects a missing supported branded render instead of silently using an unbranded fallback. General SDK preparation remains compatible with unbranded callers, so application wiring matters.

Retain model identity, prompt, source asset rights, settings and operation ID beside the output. A generated clip and an edited clip should not lose their origin simply because both are MP4 files.

## Exercise and answer
A request times out after a server accepted it. Should the application submit the same prompt again? No automatic resubmission: the first job may still exist. Preserve its receipt or uncertainty and query status when the protocol supports it.

## Recovery
After a crash, inspect recorded operation identity and partial files before resuming. A successful encoder exit is useful evidence but does not prove correct duration, audio, visual content or playback. Validate those properties independently.

[Course contents](index.md) · [Next lesson](10-manage-personas-and-conversations.md) · [Previous lesson](08-design-local-image-generation.md)
