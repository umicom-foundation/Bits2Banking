<!--
Umicom Bits2Banking
File: content/simple-steps/boot-media/read-an-os-edition-plan.md

PURPOSE:
Teach how to compare planned Umicom OS editions using an exact saved configuration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="215" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="215" }

# Read an Umicom OS edition plan

Use the prepared workspace from [Build and verify an OS Foundation bundle](os-foundation-bundle.md). You can do this exercise as soon as the `configure` step finishes. A configuration says what the build should include. The edition plan checks whether those saved choices fit the job you want the image to do.

After the build finishes, [match the build to that configuration](read-a-foundation-build-receipt.md).

## Check the same configuration in two ways

1. Start with an x86-64 stock Foundation configuration. Open Bash in Linux or WSL. Use the build directory that contains the native image tools and the prepared workspace you just configured. Set `BUILD` and `PREPARED` to those absolute paths.
2. Use the source SHA-256 and Framework revision recorded when the workspace was prepared. Enter them as prompted, then ask for the minimal plan.

   ~~~bash
   read -r -p 'Prepared source SHA-256: ' SOURCE
   read -r -p 'Recorded Framework revision: ' FRAMEWORK_REVISION
   "$BUILD/bin/umicom-os-release-boundary" --edition-plan minimal x86_64 \
       "$PREPARED" "$SOURCE" "$FRAMEWORK_REVISION"
   ~~~

   Look for these lines in the report.

   ~~~text
   configuration-variant=stock
   required-configured-umicom-packages=umicom-os-init,umicom-framework-probe
   boot-mode=normal
   maturity=validation
   plan=compatible
   executed=false
   ~~~

3. Repeat the command with `recovery` in place of `minimal`. The source and configuration digests stay the same. `boot-mode` changes to `forced-recovery`. Recovery can use the same configured image and skip normal services when you boot it.

## Explain a withheld plan

Try the developer and desktop plans with that same stock configuration.

| Request | What to find in the report |
| --- | --- |
| Developer | The stock configuration lacks the CVM probe. The optional CVM image has its own experimental plan. |
| Desktop | The graphics stack, desktop session and desktop package set are unresolved. |

A withheld plan reports its reason and exits with code 3. An invalid input reports a diagnostic. If a configuration has changed, compare the file with your retained record and return to the preparation and configuration steps.

Keep the source and configuration digests with your plan. Then [boot the bundle directly](os-direct-boot.md) and save the normal and recovery transcripts separately. The boot results tell you what the guest actually did.

[Boot media guide](index.md) · [Check what an OS image is ready for](read-a-foundation-release-boundary.md)
