---
title: Match a reply to its request
---

<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-erlang/foundations/05-match-a-review-reply.md

PURPOSE:
Teach one local worker, a tagged reply, a timeout and selective receive.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Match a reply to its request

The [close review function](04-classify-a-close-report.md) can run in a worker process. The caller waits for one reply tagged with a reference. Other messages can still arrive in the caller's mailbox.

## 1. Add a worker

Keep `close_review.erl` and its compiled file. Save the next module as `close_inbox.erl` in the same folder.

~~~erlang
-module(close_inbox).
-export([review/1, await/2]).

review(Report) ->
    Caller = self(),
    Ref = make_ref(),
    spawn(fun() -> Caller ! {Ref, close_review:classify(Report)} end),
    await(Ref, 5000).

await(Ref, Milliseconds) ->
    receive
        {Ref, Decision} -> Decision
    after Milliseconds ->
        {error, timeout}
    end.
~~~

`self()` gets the caller's process identifier. `make_ref()` creates a reference, and `spawn` starts a process that evaluates the anonymous function. The worker sends a tuple containing the reference and the review result. The caller's `receive` matches the already bound reference. The wait returns an error if no matching reply arrives in time.

## 2. Run a review

Enter these commands in Bash.

~~~bash
erlc -Werror close_review.erl close_inbox.erl
erl -pa .
~~~

In the Erlang shell, enter `close_inbox:review({close, completed, 12}).`. Expect `{review,12}`. The worker ends after sending its reply.

## 3. Check timeout without making the worker race

Enter the following as one expression in the Erlang shell. The caller puts a separate message into its own mailbox, checks for a reply with a fresh reference, then reads the separate message.

~~~erlang
self() ! {notice, arrived},
Timeout = close_inbox:await(make_ref(), 0),
Notice = receive {notice, arrived} -> kept after 0 -> missing end,
{Timeout, Notice}.
~~~

Expect `{{error,timeout},kept}`. A zero timeout returns immediately if no matching message is available. The notice stayed in the mailbox because it did not match the reference. Type `q().` to leave the shell. If you repeat the example in the same session, start with a fresh shell so the variable names are unbound.

The reference helps identify the reply while the caller waits. It does not cancel the worker. A late reply can still arrive after the timeout. A longer-lived request service needs a plan for that message and for a worker that fails.

[Previous · Classify a close report](04-classify-a-close-report.md) · [Next · Find Erlang reserved words](06-find-erlang-reserved-words.md)
