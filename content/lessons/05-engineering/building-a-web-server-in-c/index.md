# Building a Web Server in C

Start with the first module and follow its lessons in order. Later project modules build on the earlier ideas. Each exercise identifies the source files, setup, expected result and recovery steps; keep your practice work in a separate folder.

## Requests, routes and server lifetime

Trace one request through a handler and identify who owns the service.

1. [Follow a browser request into C](01-follow-a-request.md)
1. [Connect routes to ordinary C functions](02-routes-and-handlers.md)
1. [Start and stop a local service safely](03-own-the-server-lifetime.md)
1. [Recognise complete requests and honest results](04-framing-errors-and-exercises.md)

## Framing and configuration

Bound incomplete input and validate a port before launching a Framework service.

1. [Requests are bytes, not packets](05-requests-are-bytes-not-packets.md)
1. [Buffer capacity and partial input](06-buffer-capacity-and-partial-input.md)
1. [Run and explain a Framework service](07-run-and-explain-a-framework-service.md)
1. [Reject an invalid port before starting a server](08-reject-an-invalid-port-before-launch.md)

## Project: a request and response contract

Parse into owned storage, reject ambiguous framing and distinguish dispatch from actual delivery.

1. [Observe a complete HTTP message](09-observe-a-complete-http-message.md)
1. [Parse into owned storage](10-parse-into-owned-storage.md)
1. [Reject ambiguous request framing](11-reject-ambiguous-framing.md)
1. [Format GET and HEAD responses](12-format-get-and-head-responses.md)
1. [Preserve output when a buffer is too small](13-preserve-output-on-small-buffers.md)
1. [Register a route and its context](14-register-a-route-and-context.md)
1. [Handle short reads and writes](15-handle-short-transfers.md)
1. [Distinguish dispatch from delivery](16-distinguish-dispatch-from-delivery.md)

## Project: own and admit fragmented input

Trace copied bytes, shared header policy, terminal refusals, explicit reset and transport ownership.

1. [Own an incomplete request across reads](17-own-an-incomplete-request.md)
1. [Scan new header bytes and reuse strict rules](18-scan-only-new-header-bytes.md)
1. [Keep binary body length explicit](19-keep-binary-body-length-explicit.md)
1. [Bound input and keep terminal errors visible](20-bound-input-and-terminal-errors.md)
1. [Reset parser state without claiming keep-alive](21-reset-state-without-keeping-a-connection.md)
1. [Test message decisions across fragment boundaries](22-test-every-fragment-boundary.md)
1. [Connect parser state to the transport owner](23-connect-stream-state-to-transport-ownership.md)
1. [Qualify the parser, exchange and local host separately](24-qualify-a-local-c-web-workflow.md)

<!-- The module guide above owns the reading order. Earlier explanations and reference links remain available for readers following existing material. -->

<details markdown="1">
<summary>Additional explanations and reference links</summary>

# Building a Web Server from Scratch in C

Continue the existing web-server course with byte framing, bounded input and a real Framework service walkthrough. Build reusable server behaviour in Framework and keep application handlers small.

## Before you begin

- [Learning C](../../../courses/learning-c/index.html)
- [Umicom Framework Development](../../../courses/umicom-development/index.html)

The first prerequisite supplies the subject background. Additional language courses prepare you for the code examples; read their first-program, values, functions and data lessons before attempting the labs.

## Lessons available now

1. [Follow a browser request into C](01-follow-a-request.md)
2. [Connect routes to ordinary C functions](02-routes-and-handlers.md)
3. [Start and stop a local service safely](03-own-the-server-lifetime.md)
4. [Recognise complete requests and honest results](04-framing-errors-and-exercises.md)
5. [Requests are bytes, not packets](05-requests-are-bytes-not-packets.md)
6. [Buffer capacity and partial input](06-buffer-capacity-and-partial-input.md)
7. [Run and explain a Framework service](07-run-and-explain-a-framework-service.md)

## How to study

Read one lesson, predict the example result, then attempt the exercise before opening its explained answer. Save optional practice programs in a folder you choose. Expected outputs describe what to check; they are not a record that a command has run on your computer.

## Planned continuation

<!-- The new module replaces the earlier incremental-parser continuation plan. The previous wording is retained for engineering review.
Next modules: a bounded incremental parser; partial writes; connection timeouts; routing and methods; static-file containment; concurrency; graceful shutdown; TLS through a reviewed library; authentication boundaries; request limits and fault-injection coverage.
-->
The incremental input module above is now available. Further work covers static-file delivery, application input policy, concurrency, host shutdown and reviewed deployment. Runtime outcomes still need target-environment execution.

These opening lessons do not claim a complete pricing engine, Bitcoin node, blockchain network, Linux distribution or production web server. Each course develops the relevant part in order.

[Finance and systems learning routes](../../../courses/finance-and-systems.html)

[Browser contents](../../../courses/building-a-web-server-in-c/index.html)

## Continue with a practical source study

Before a server opens a socket, it needs a valid port number. The Framework example parses a chosen port without trusting the input text. We will trace its arithmetic and publish-on-success behaviour.

- [Reject an invalid port before starting a server](08-reject-an-invalid-port-before-launch.md)

- [Observe a complete HTTP message](09-observe-a-complete-http-message.md)

- [Parse into owned storage](10-parse-into-owned-storage.md)

- [Reject ambiguous request framing](11-reject-ambiguous-framing.md)

- [Format GET and HEAD responses](12-format-get-and-head-responses.md)

- [Preserve output when a buffer is too small](13-preserve-output-on-small-buffers.md)

- [Register a route and its context](14-register-a-route-and-context.md)

- [Handle short reads and writes](15-handle-short-transfers.md)

- [Distinguish dispatch from delivery](16-distinguish-dispatch-from-delivery.md)

</details>

## Project: preview selected static files

Own one root and routing context; distinguish path admission, HTTP responses, listening and browser observations.

- [Select a root for static files](25-select-a-static-document-root.md)
- [Decode a URL path once and retain containment](26-decode-url-paths-once.md)
- [Own the preview session and its borrowed contexts](27-own-the-preview-session.md)
- [Separate an HTTP refusal from an operation failure](28-separate-http-status-from-operation-status.md)
- [Check complete file bytes and HEAD responses](29-check-complete-file-bytes-and-head.md)
- [Review loopback binding and browser admission](30-review-loopback-and-browser-admission.md)
- [Run and stop the native preview command](31-run-and-stop-the-native-preview.md)
- [Qualify a static preview in separate layers](32-qualify-static-preview-in-layers.md)

## Project: deliver approved assets with owned response bodies

Preserve the public C layout, own immutable bytes, finish partial writes and qualify real asset delivery.

- [Separate body capacity from public C layout](33-separate-body-capacity-from-public-layout.md)
- [Own static response bytes until they are consumed](34-own-static-response-bytes-until-consumed.md)
- [Finish headers and partial body writes](35-finish-headers-and-partial-body-writes.md)
- [Qualify approved assets through each delivery layer](36-qualify-approved-assets-through-each-layer.md)

## Transfer ownership and measure memory

- [Transfer static-file buffer ownership](37-transfer-static-file-buffer-ownership.md)
- [Release response bodies on every exit](38-release-response-bodies-on-every-exit.md)
- [Measure memory without confusing ownership](39-measure-memory-without-confusing-ownership.md)

## Project: exchange FastCGI records with a worker

Encode bounded requests, retain one worker reply and examine completion before choosing an HTTP response.

- [Encode a FastCGI request with bounded bytes](40-encode-a-fastcgi-request-with-bounded-bytes.md)
- [Read a FastCGI reply before forwarding](41-read-a-fastcgi-reply-before-forwarding.md)

- [Turn a worker document into HTTP](42-turn-a-worker-document-into-http.md)

1. [Check native routes before listening](43-check-native-routes-before-listening.md).

1. [Request a single byte range](44-request-a-single-byte-range.md).

1. [Read response status and body length](45-read-response-status-and-body.md).
1. [Understand capped request counters](46-understand-capped-request-counters.md).
1. [Read media types from filename extensions](47-read-media-types-from-filename-extensions.md).
1. [Check export and download headers](48-check-export-and-download-headers.md).
1. [Read status codes before deciding what to do](49-read-status-codes-before-deciding.md).
1. [Count every response body byte](50-count-every-response-body-byte.md).

## Follow HTTP response decisions in memory

Trace a HEAD route, read a cache response and check what the formatter can publish.

1. [Follow a HEAD request through the in-memory router](51-follow-head-through-the-in-memory-router.md).
1. [Keep a saved representation after a 304 response](52-keep-a-saved-representation-after-304.md).
1. [Validate an empty response before publishing it](53-validate-an-empty-response-before-publishing.md).
1. [Add metadata to a counted response](54-add-metadata-to-a-counted-response.md).
1. [Keep the exact name of a web event](55-keep-the-exact-name-of-a-web-event.md).

## Own managed FastCGI connections

Keep the backend connector available and return each accepted connection to its owner.

1. [Keep a FastCGI connector and its backend separate](56-keep-a-fastcgi-connector-and-its-backend-separate.md).

## Embed a compiled application

Count the bytes actually read before turning a selected artifact into C.

1. [Limit compiled bytes before embedding](57-limit-compiled-bytes-before-embedding.md).

## Review HEAD through a FastCGI worker

Track the reported representation length and check the exact response bytes.

1. [Keep HEAD metadata separate from content](58-keep-head-metadata-separate-from-content.md).
1. [Check HEAD responses byte by byte](59-check-head-responses-byte-by-byte.md).

## Read server diagnostics

Follow the result of a quiet wait, a request or a failed listener.

1. [Read a native listener diagnostic](60-read-a-native-listener-diagnostic.md).
