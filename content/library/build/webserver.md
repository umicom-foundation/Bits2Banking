<!--
Umicom Bits2Banking
File: content/library/build/webserver.md

PURPOSE:
Build an HTTP server in C.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Build an HTTP server in C

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Map a request path to a response. A plain text file and a missing file are enough to test two different outcomes.

<!-- The paper exercise is retained for comparison. The two practical lessons below
use the same request and missing-file distinction with the local C service.
## Start with a small working model

Write two request cards for /notes and /missing. Give only /notes an entry in your small route table. Predict each status.

The first returns the example content with status 200 and the missing path returns 404. Growing the route table should preserve those two cases.
-->

## Lesson 1. Serve a file from your computer

Use PowerShell 7 on Windows. You need the Framework example `umicom-web-local-service-example.exe`. If you build Framework from source, enable `UMICOM_BUILD_LEARNING_EXAMPLES` when configuring it. Put the installed Framework `bin` directory on your path. Open a new PowerShell window and run the first command. If the command cannot find the example, check the installation before continuing.

~~~powershell
Get-Command umicom-web-local-service-example -ErrorAction Stop
$Lab = New-Item -ItemType Directory -Path (Join-Path $PWD 'local-web-lesson') -ErrorAction Stop
$Site = New-Item -ItemType Directory -Path (Join-Path $Lab.FullName 'public')
Set-Content -LiteralPath "$Site/index.html" -Value '<!doctype html><title>Release notes</title><h1>Release notes</h1>'
Set-Content -LiteralPath "$Site/notes.txt" -Value 'Captions are available for the installation recording.'
umicom-web-local-service-example --port 8080 --root $Site.FullName
~~~

The first two folders separate your working files from the files the browser can request. If `local-web-lesson` already exists, use a new name. The server stays in this window until you press **Ctrl+C**. If port 8080 is busy, choose another free port and use that number throughout.

Open a second PowerShell window. Keep the first one running.

~~~powershell
$Base = 'http://127.0.0.1:8080'
$Notes = Invoke-WebRequest "$Base/notes.txt"
$Notes.StatusCode
$Notes.Content
$Missing = Invoke-WebRequest "$Base/missing.txt" -SkipHttpErrorCheck
$Missing.StatusCode
~~~

`127.0.0.1` sends the request to this computer. The number after it selects the listening service. The first request returns `200` and the sentence you saved. The second returns `404` because the file is absent. `-SkipHttpErrorCheck` lets you read that response. If the connection fails before you see a status, check the port and the first window.

## Lesson 2. Add timed captions to a recording

A caption cue contains a start time, an end time and the words displayed between them. Use the Media console with the `captions webvtt` command. In the first window press **Ctrl+C** once. Keep both windows open so the paths from lesson 1 remain available.

~~~powershell
Get-Command umicom-media-studio-console -ErrorAction Stop
$Source = Join-Path $Lab.FullName 'installation.srt'
$Track = Join-Path $Site.FullName 'installation.vtt'
@(
    '1'
    '00:00:00,000 --> 00:00:02,000'
    'Open the project folder.'
    ''
    '2'
    '00:00:02,000 --> 00:00:05,000'
    'Select the installation guide.'
    ''
) | Set-Content -LiteralPath $Source -Encoding utf8NoBOM
umicom-media-studio-console captions webvtt $Source $Track
if ($LASTEXITCODE -ne 0) { throw 'Check the input and choose an unused track name.' }
Get-Content -LiteralPath $Track
umicom-web-local-service-example --port 8080 --root $Site.FullName
~~~

The source uses commas before milliseconds. The new file starts with `WEBVTT` and uses decimal points. The second cue replaces the first at two seconds. The exporter keeps the original file outside the public folder and refuses to overwrite a track.

In the second window, request the exported file.

~~~powershell
$Response = Invoke-WebRequest "$Base/installation.vtt"
$Response.StatusCode
$Response.Headers['Content-Type']
~~~

Expect `200` and `text/vtt`. The first value says the transfer succeeded. The second tells the browser how to interpret the bytes. If the type is wrong, check the final extension and the running service version.

### Play the captions with your own short video

Stop the server in the first window. Put a short recording you own in the `public` folder as `installation.mp4`. Save the following text in that folder as `watch.html`. The `track` line connects the caption file to the player. The transcript stays readable even when the browser cannot play the video.

~~~html
<!doctype html>
<html lang="en">
<title>Installation guide</title>
<h1>Installation guide</h1>
<video controls src="installation.mp4">
  <track kind="captions" src="installation.vtt" srclang="en" label="English" default>
</video>
<h2>Transcript</h2>
<p>Open the project folder. Select the installation guide.</p>
</html>
~~~

Start the same server command again. Open `http://127.0.0.1:8080/watch.html` and select English captions in the player. A video can fail independently of a successful caption request. Use a small clip in a format the browser can play. This local preview is intended for small files. Press **Ctrl+C** in the first window when finished.

[How the browser selects a caption track](https://developer.mozilla.org/en-US/docs/Web/HTML/Reference/Elements/track) · [Audio and video formats](https://developer.mozilla.org/en-US/docs/Web/Media/Guides/Formats/Containers)

[Open the first lesson](../../lessons/05-engineering/building-a-web-server-in-c/01-follow-a-request.md) · [Full project course](../../courses/building-a-web-server-in-c/index.html)

[Build from scratch](index.md) · [Library](../index.md)
