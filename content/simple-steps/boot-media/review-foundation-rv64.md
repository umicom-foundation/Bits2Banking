<!--
Umicom Bits2Banking
File: content/simple-steps/boot-media/review-foundation-rv64.md

PURPOSE:
Practise reading normal and recovery evidence from one RV64 Foundation image.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Review two RV64 Foundation boots

<p class="umicom-course-artwork"><span class="umicom-brand-mark"><img src="../../assets/branding/umicom-wordmark.svg" alt="Umicom" width="180"></span> <a href="../../assets/branding/umicom.ico"><img src="../../assets/branding/umicom-icon.svg" alt="Umicom icon" width="30"></a></p>

[Boot media guide](index.md) · [Boot an OS bundle directly](os-direct-boot.md)

RV64 is 64-bit RISC-V. QEMU can simulate a board that uses it. For this Umicom OS exercise, OpenSBI is the firmware that passes control to the Linux kernel on the simulated board. The workflow checks two ways to start the same image.

Use a saved **os-foundation-rv64-evidence** archive from Umicom OS Actions if you have one. You can also follow the sample rows below on paper.

## Check the image first

1. Find **stages.txt**. Write down what happened in **verify**. If it failed or was skipped, stop the boot review and write **image verification pending**.
2. Open **bundle.sha256**. Find the row for **input-manifest.umi**. The row starts with a SHA-256, a long value calculated from the recorded inputs. Copy the value onto your worksheet.
3. Find the **source** row in each saved **result.umi**. Check that both source values match the input-manifest digest. The comparison helps you keep evidence from different images apart.

## Record the two outcomes

Read **normal**, **recovery** and **pair** in **stages.txt**. Look at the console beside each saved result when a run failed. Here are two sample worksheets.

| Normal | Recovery | Pair | What you can record |
| --- | --- | --- | --- |
| Success | Success | Success | Both boot modes passed the checks on the reviewed image. |
| Failure | Success | Skipped | Recovery passed its check. Normal boot and the pair are still open. |

Try the second row. Draw two boxes for the normal and recovery results and write **same image** above them if their source values match. Circle the next console you need to read. In this example, the normal console is the one to inspect. The recovery result still belongs in the record.

[Continue to the hardware evidence checklist](physical-readiness.md)
