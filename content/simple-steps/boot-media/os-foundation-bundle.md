<!--
Umicom Bits2Banking
File: content/simple-steps/boot-media/os-foundation-bundle.md

PURPOSE:
Prepare and verify the x64 Linux-based Umicom OS Foundation bundle.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="215" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="215" }

# 5. Build and verify an OS Foundation bundle

Use a Linux or WSL terminal with the prerequisites in the [OS development guide](https://github.com/umicom-foundation/umicom-os/blob/main/docs/foundation/installation-and-development.md). Keep the build outputs on a Linux filesystem you own. The OS host application installed on Windows has a different launch path.

1. Select the reviewed OS and primary Framework checkouts. Build the native image tool in a fresh directory. The PowerShell tool paths from the earlier Kernel exercises belong to the Windows host.

   ~~~bash
   set -eu
   OS=/mnt/c/umicom/umicomOS
   FW=/mnt/c/umicom/Umicom-Applications/framework
   STAMP=$(date -u +%Y%m%dT%H%M%SZ)
   mkdir -p "$HOME/umicom-builds"
   BUILD="$HOME/umicom-builds/image-tool-$STAMP"
   cmake -S "$OS/tools/os-image" -B "$BUILD" -G Ninja \
     -DCMAKE_BUILD_TYPE=Release -DUMICOM_OS_FRAMEWORK_SOURCE="$FW"
   cmake --build "$BUILD" --parallel 2
   ctest --test-dir "$BUILD" --output-on-failure --no-tests=error
   TOOL="$BUILD/bin/umicom-os-image"
   "$TOOL" profile --file "$OS/image/native/profile.umi"
   ~~~

   Save the Buildroot commit, kernel version and archive digest printed by the selected profile. A profile describes the inputs you must use.

   Save the value after `profile-sha256=` with your review notes. When you return, enter that saved fingerprint at the prompt below. The command compares the recipe with your earlier decision before collecting any files. If it stops, review the changed list before continuing. The kernel digest identifies a different file.

   ~~~bash
   read -r -p 'Reviewed profile SHA-256: ' REVIEWED_PROFILE
   "$TOOL" profile --file "$OS/image/native/profile.umi" --sha256 "$REVIEWED_PROFILE"
   ~~~

2. Read the [pinned Buildroot preparation instructions](https://github.com/umicom-foundation/umicom-os/blob/main/docs/foundation/native-image-workflow.md). Enter your dedicated clean Buildroot checkout. Compare its commit to the profile and confirm that `git status --short` prints nothing. Prepare the x64 recipe in a new workspace only after those checks agree.

   ~~~bash
   read -r -p 'Absolute path to your reviewed Buildroot checkout: ' BR
   git -C "$BR" rev-parse HEAD
   git -C "$BR" status --short
   ~~~

   ~~~bash
   RUN="$HOME/umicom-builds/os-x64-$STAMP"
   # The earlier command checked only the current profile. Keep the same build inputs
   # and repeat the saved identity check during capture in case the file changed.
   # "$TOOL" prepare --os "$OS" --framework "$FW" --buildroot "$BR" \
   # --output "$RUN" --arch x86_64 --git /usr/bin/git
   "$TOOL" prepare --os "$OS" --framework "$FW" --buildroot "$BR" \
     --sha256 "$REVIEWED_PROFILE" \
     --output "$RUN" --arch x86_64 --git /usr/bin/git
   "$TOOL" configure --output "$RUN" --make /usr/bin/make
   "$TOOL" build --output "$RUN" --make /usr/bin/make --jobs 2
   "$TOOL" pack --output "$RUN" --bundle "$RUN/bundle"
   "$TOOL" verify --bundle "$RUN/bundle"
   ~~~

3. Review the four produced files. Save digests of `bzImage`, the initial filesystem, and both manifests. Keep these inputs together for the direct, optical and disk-image lessons.

   ~~~bash
   sha256sum "$RUN/bundle/bzImage" "$RUN/bundle/umicom-rootfs.cpio.gz" \
     "$RUN/bundle/input-manifest.umi" "$RUN/bundle/image.umi"
   ~~~

If preparation reports a changed input or an occupied destination, leave the attempted workspace available for review. Confirm the checkout identity and use a new workspace. A tool build or bundle verification can succeed before you attempt any guest boot.

**Check yourself.** The x64 kernel is named `bzImage` and its matching initial filesystem is `umicom-rootfs.cpio.gz`. A separate RISC-V run uses `--arch riscv64`, a fresh output directory and produces `Image` in place of `bzImage`.

[Previous · Kernel diagnostic ISO](kernel-diagnostic-iso.md) · [Next · Direct VM boot](os-direct-boot.md) · [Buildroot host requirements](https://buildroot.org/downloads/manual/manual.html#requirement)

## Find which build documents you are comparing

1. When someone shares a prepared Foundation workspace, ask for the source digest recorded for that build. A digest is a short, fixed-length identifier calculated from bytes.
2. In a shell with the Umicom OS image tool, enter **umicom-os-image legal-info-inventory --output "/path/to/prepared" --source YOUR_DIGEST**. Replace the quoted path and the digest with the values for your build.
3. Read the **manifest.csv** entry. Write down its byte count and SHA-256. Repeat the command for another prepared workspace using that workspace’s own source digest.
4. If the two file digests differ, the target package documents differ. Open the two documents to see which rows changed. Use the **host-manifest.csv** entries when comparing the tools used to produce the images.

## Find the software that goes into an image

1. In the prepared workspace example above, change the command name from **legal-info-inventory** to **legal-info-packages**. Keep the same output directory and source digest. The tool reads the two package lists for that build.
2. Look under **target**, then **packages**. Pick a name and read the version on the same row. These are the packages recorded for the guest computer.
3. Look under **host**, then **packages**. This list describes the tools on the computer used to make the image. The same name can appear in both lists. Its place tells you which job it had.
4. Look at **sourceArchive** and **sourceSite** for one entry. If the entry says **not saved**, write that down. A package name by itself does not identify a file you can hand to someone else.

[Step by step · Read the target and host package lists](../../courses/umicom-os-from-scratch/lessons/74-read-the-target-and-host-package-lists.html)

To pick one package to follow up, repeat the same command with **legal-info-package-review** in place of **legal-info-packages**. Find a package with a name in its **unrecorded** list. For example, **license** asks you to look up the actual licence for that package and version. An exit code of **3** means the report is available and contains a gap or an empty list.
