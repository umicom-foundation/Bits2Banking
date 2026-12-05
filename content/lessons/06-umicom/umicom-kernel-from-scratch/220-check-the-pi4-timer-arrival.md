<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/220-check-the-pi4-timer-arrival.md

PURPOSE:
Compare the timer handler sample with the admitted hardware deadline.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the Pi 4 timer arrival

An interrupt can arrive while the kernel is still in its wait loop, even if its deadline has just passed. Read the counter sample from the interrupt handler to decide whether the Pi 4 timer arrived in time.

## 1. Put the two samples in order

Open `arch/aarch64/rpi4_timer_irq.c` in the Kernel checkout. Use the start count taken before the probe programs the physical timer.

~~~text
Start of wait       Store the start count, delay and deadline.
Timer IRQ           Read the counter before acknowledging the expected source.
Return from wait    Read the counter again after the handler completes.
~~~

The first elapsed sample belongs to the handler. The second includes the work that follows it. Compare the deadline with the handler sample when checking arrival.

## 2. Work through the boundary values

The hosted fixture uses a delay of 10 ticks and a deadline of 25 ticks. Assume the interrupt token and timer signal have already passed their checks.

~~~text
Elapsed ticks     Result
9                 Too early
10                Inside the window
24                Inside the window
25                Deadline reached
~~~

The same calculation works across a counter wrap. If the counter starts five counts before its 56-bit rollover and the handler reads 19 after rollover, 24 ticks have elapsed. A sample of 20 after rollover reaches the deadline.

## 3. Check the local model

Use the hosted build from `docs/RASPBERRY_PI_4_TIMER_IRQ_CONTRACT.md`. Run the command below from the Kernel checkout in PowerShell or Bash.

~~~text
ctest --test-dir build/rpi4-timer-irq-host --output-on-failure --no-tests=error -R "^kernel[.]aarch64[.]rpi4_timer_irq_contract$"
~~~

Expect one hosted test covering several boundaries. If you have the named Pi 4 setup, follow the timer image guide and compare `irqElapsedTicks`, `delayTicks` and `timeoutTicks` in the debugger report. An out-of-window timer leaves `irqStatus = 11`. The handler still finishes the ordinary token it acknowledged.

**Recap.** Compare the deadline with the counter when the handler sees the interrupt. The wait's final sample measures a later point.

[Previous · Return a refused timer to boot](219-return-a-refused-timer-to-boot.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/220-check-the-pi4-timer-arrival.html) · [Next · Check a durable rename before publication](221-check-a-durable-rename-before-publication.md)
