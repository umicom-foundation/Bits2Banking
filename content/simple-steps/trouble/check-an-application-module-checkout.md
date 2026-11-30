<!--
Umicom Bits2Banking
File: content/simple-steps/trouble/check-an-application-module-checkout.md

PURPOSE:
Explain how to recognise an incomplete application checkout before building.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check an application module checkout

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="215" }

![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="215" }

An application module is a project kept in its own repository. The Umicom Applications checkout lists these repositories in `.gitmodules`. When CMake configures the suite, it reads the module's manifest to find its identity and its build file to find the build rules.

## Check the Studio module

1. Open a terminal in your local Umicom Applications folder. That is the folder containing `.gitmodules`. If you are new to build stages, read [Read each stage of a build](../../lessons/06-umicom/framework-studies/builds-and-diagnostics/build-evidence.md) first.
2. Look for the following two files. They belong in the same module folder.

    ```text
    applications/
      studio/
        application.umicom.yaml   describes the application
        CMakeLists.txt            defines its build
    ```

    In PowerShell:

    ```powershell
    Get-Item -LiteralPath 'applications/studio/application.umicom.yaml', 'applications/studio/CMakeLists.txt'
    ```

    In Bash:

    ```bash
    ls applications/studio/application.umicom.yaml applications/studio/CMakeLists.txt
    ```

3. Expect the terminal to list both files. If configure reported `Application module lacks CMakeLists.txt`, compare the module named in the message with the module in your terminal. A manifest by itself cannot supply the build rules.
4. Save any local work and check the registered checkout with the project maintainer before restoring missing files. Configure again once both files are in place. If CMake then reports an identity collision, compare the two modules' `id` values. A new build directory will still report a collision until the metadata is corrected.

## Check your understanding

Suppose a registered module contains `CMakeLists.txt` and has lost its manifest. Configure should report that `application.umicom.yaml` is missing. Look at the configure log before reading compiler output. The module was refused before it could build.

Continue with [Learning Build and Runtime Diagnostics](../../courses/framework-and-finance/builds-and-diagnostics/index.html).
