<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/199-check-fat16-publication-after-an-interruption.md

PURPOSE:
Follow the order of writes and flushes in a detached FAT16 recovery store.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check FAT16 publication after an interruption

A write can return while its bytes are still in a device cache. A flush asks the device to make earlier writes durable, so they remain after power is lost. The scratch publisher uses three flushes and keeps its current record in the other slot while preparing the new one.

## 1. Follow one publication

Open `tools/fat16-recovery-audit/fat16_mutation_store.c`. Find `WriteNewSlot` and follow the order from the first write.

~~~text
Step              Write                 After the flush
1. Clear          Zero the old seal     Read back a completely zero seal
2. Prepare        Write the payload     Compare it with the intended bytes
3. Publish        Write the new seal    Compare the whole sealed slot
~~~

In step 2, the publisher checks that the seal is still zero. That helps the reader ignore the unfinished slot if power is lost while the payload is being written.

## 2. Restart an interrupted write in the host fixture

The fixture uses one array for cached bytes and another for durable bytes. To simulate a restart, it throws away the cached changes and reads the durable copy. Find this in `tools/fat16-recovery-audit/tests/mutation_store_publication_tests.c`.

~~~text
Before the cut        Slot 0 holds generation 7
During the cut        Slot 1 may hold part of the next generation
After restart         Read generation 7 until slot 1 has a complete seal and payload
~~~

With the host build from the previous lesson, run these cases in PowerShell or Bash.

~~~text
ctest --test-dir build/fat16-recovery-audit --output-on-failure --no-tests=error -R "^kernel[.]host[.]fat16_mutation_store_publication[.](all-cuts|retry-flush)$"
~~~

## 3. Read the retry result

In `retry-flush`, the new seal is visible in the cache after a failed flush. The publisher compares it with the exact requested record, flushes it again and checks the bytes. The fixture counts writes and expects the retry to add a flush only.

The tests use a detached scratch model. They help you follow the write order without changing the report or any real FAT16 image.

**Recap.** Keep the previous record while the new payload becomes durable. Publish its seal last and compare the bytes after the flush.

[Previous · Read two FAT16 recovery slots](198-read-two-fat16-recovery-slots.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/199-check-fat16-publication-after-an-interruption.html)

[Next · Inspect a FAT16 scratch file](200-inspect-a-fat16-scratch-file.md)
