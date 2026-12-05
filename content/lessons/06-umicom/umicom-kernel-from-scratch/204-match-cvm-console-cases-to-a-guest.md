<!--
Umicom Bits2Banking
File: content/lessons/06-umicom/umicom-kernel-from-scratch/204-match-cvm-console-cases-to-a-guest.md

PURPOSE:
Choose the host console fixture that matches the optional CVM features in a normal guest.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Match CVM console cases to a guest

When you start the normal Kernel image, the console can run a built-in CVM program. A number after the program name chooses a check. Some checks are present only when the image includes a particular feature. We will compare two builds that handle the same command differently.

## 1. Look up the check

Open `programs/cvm/main.c` in the Kernel checkout. Find the line with `CheckHostArtifact`. It is inside a conditional section. The build includes that section when a hosted Umicom C compiler supplies the bytecode. The compiled bytecode is called a hosted artifact here.

~~~text
Command on either guest           run /bin/umicom-cvm.elf 73

Guest built without hosted code   state=exited exit=49156
Guest built with hosted code      state=exited exit=49225
~~~

The two exit values are deliberate. The first says that the guest refused the unavailable selector. The second says the guest checked the hosted bytecode.

## 2. Select the matching fixture

In the Windows PowerShell configure command in `docs/CVM_CONSOLE_EVIDENCE.md`, keep the normal system image path and enable the CVM tests. For a guest built with hosted bytecode and signed input, add these options.

~~~text
-DUMICOM_CONSOLE_CVM_TESTS=ON
-DUMICOM_CONSOLE_CVM_HOST_ARTIFACT_TESTS=ON
-DUMICOM_CONSOLE_CVM_INT_INPUT_TESTS=ON
~~~

Each line is one CMake argument. Add the native options only if the guest has the matching linked object. Create a fresh host build directory when comparing different images so an old option does not carry over.

## 3. Read the console test result

Use the exact image and the host fixture you configured in the guide. In PowerShell, run the fixture from the Kernel checkout.

~~~text
cmake --build build/host-cvm-session --target umicom-console-cvm-session-tests
ctest --test-dir build/host-cvm-session --verbose --no-tests=error -R "^kernel[.]console_session[.]cvm-program$"
~~~

Expect the guest to return to its prompt after every command. After the final power-off, expect `UMICOM_KERNEL_SERIAL_SESSION_PASS`. If selector 73 returns 49156 when the fixture expects 49225, start by comparing the guest build options with the host test options.

**Recap.** Match the host fixture to the features compiled into the normal guest, then check the full console session.

[Previous · Find the first unset CVM case bit](203-find-the-first-unset-cvm-case-bit.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-kernel-from-scratch/lessons/204-match-cvm-console-cases-to-a-guest.html) · [Next · Check which firmware ran the CVM cases](205-check-which-firmware-ran-the-cvm-cases.md)
