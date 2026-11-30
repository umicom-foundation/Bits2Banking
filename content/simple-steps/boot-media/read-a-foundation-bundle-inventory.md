<!--
Umicom Bits2Banking
File: content/simple-steps/boot-media/read-a-foundation-bundle-inventory.md

PURPOSE:
Read the program inventory recorded inside a locally verified Foundation bundle.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check which programs are in a Foundation bundle

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="215" }

![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="215" }

A Foundation bundle contains a kernel and a small archive of the files it
needs at startup. The archive also contains a list of its programs and their
digests. A digest is a value calculated from a file’s bytes.

## Read the inventory locally

1. Follow [Build and verify an OS Foundation bundle](os-foundation-bundle.md)
   to pack your bundle. Keep the same Bash terminal. Use the `SOURCE` you
   recorded in [Match an OS build to its configuration](read-a-foundation-build-receipt.md).
2. Run the inventory command. It checks the archive and its embedded
   list before printing JSON.

   ```bash
   "$TOOL" bundle-inventory --bundle "$RUN/bundle" --source "$SOURCE"
   ```

3. In a stock bundle, `programCount` is 3. Under `inventory` and then
   `programs`, look for `init`, `usr/libexec/umicom-platform-check` and
   `usr/libexec/umicom-framework-probe`. Read the size and SHA-256 next to
   one program. A CVM bundle has a fourth program, `umicom-cvm-probe`.
4. Compare `rootfsSha256` with the digest you saved for
   `umicom-rootfs.cpio.gz`. The values should match.

   ```text
   image.umi → root archive → packages.json → installed program digests
   ```

## When the review stops

If the tool reports a different source, check that the folder and saved
source ID came from the same preparation. If the archive has changed, compare
it with your copy of the original bundle. Keep both sets of digests.

**Check your result.** The report names the programs present in the packed
archive. The separate [target and host package lists](../../lessons/06-umicom/umicom-os-from-scratch/74-read-the-target-and-host-package-lists.md)
describe packages involved in the build. Continue to [Direct VM boot](os-direct-boot.md)
to see which programs actually start.

## Compare the bundle with the guest

1. Boot a newly built bundle using the direct VM guide. Keep the result
   directory and read the `mode` and `exit` rows in `result.umi`.
2. Open `console.log` locally. Look for `FOUNDATION_INVENTORY` before the
   first service message. For example, `init=37760/<digest>` would mean
   that PID 1 read 37,760 bytes from `/init`. Your byte count can differ
   between builds. The digest identifies the bytes it read.
3. Set `RESULT` to the absolute path of that directory and `QEMU_EXIT` to
   the saved exit value. For a normal boot, run the command below. For a
   forced recovery boot, use `--mode recovery`.

   ```bash
   "$TOOL" assess-inventory --bundle "$RUN/bundle" --source "$SOURCE" \
     --file "$RESULT/console.log" --mode normal --exit "$QEMU_EXIT"
   ```

4. Look for `completed=1`. The saved inventory matches the packed program
   files, and the ordered report agrees with the selected boot mode. When
   the command reports a missing inventory, check whether you used an older
   bundle. When the bytes differ, start by matching the result directory to
   the source digest and bundle you recorded.

### Check the saved files together

Leave `result.umi` and `console.log` in the result folder. With the same
`TOOL`, `RUN`, `SOURCE` and `RESULT` values, run this check for a
normal boot without copying the exit number.

```bash
"$TOOL" boot-review-inventory --bundle "$RUN/bundle" --source "$SOURCE" \
  --result "$RESULT" --mode normal
```

Use `--mode recovery` if you forced recovery. If you supplied pinned
firmware for the boot, give the reviewer the same `--sha256` and
`--bytes` values and keep `firmware.bin` in `RESULT`.

Look for `completed=1`. The tool reads the console, checks its digest
against `result.umi`, and uses those same console bytes to compare the
guest with the bundle. If you accidentally open the result from a
different boot, check its source digest and mode before trying again.

**Recap.** The bundle inventory shows what was packed. The guest inventory
shows which bytes PID 1 read. The boot report shows which services finished.
