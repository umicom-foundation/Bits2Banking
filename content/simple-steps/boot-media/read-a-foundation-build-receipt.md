<!--
Umicom Bits2Banking
File: content/simple-steps/boot-media/read-a-foundation-build-receipt.md

PURPOSE:
Compare the saved Foundation build with the Buildroot configuration used to produce it.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Match an OS build to its configuration

In [Read an Umicom OS edition plan](read-an-os-edition-plan.md), you checked the build settings before making an image. After a successful build, the native tool saves `built.umi`. This receipt records file digests. A digest is a short value calculated from a file’s bytes. Comparing digests can show whether the files still match the build record.

## Review the saved build

1. Finish the native `build` step in [Build and verify an OS Foundation bundle](os-foundation-bundle.md). Keep the same Bash terminal, prepared workspace and recorded identities from the edition plan.
2. Run the built-edition review. This example uses the minimal x86-64 edition. Use the same edition and architecture you entered in the previous lesson.

   ```bash
   "$BUILD/bin/umicom-os-release-boundary" --edition-built minimal x86_64 \
       "$PREPARED" "$SOURCE" "$FRAMEWORK_REVISION"
   ```

3. Find `configuration-sha256` in both reports. The values should agree. The built-edition report also includes `build-receipt-sha256`, which identifies the exact `built.umi` file it checked.

```text
Buildroot settings → configured.umi → built.umi → built-edition review
```

## Read a refusal

If the tool reports a missing or changed file, check that you selected the workspace used for the build. An older version 1 build receipt can still be used for ordinary packing. Use a fresh prepared workspace to produce the newer receipt for this exercise. Keep your earlier files and logs for comparison.

The report says `executed=false` because the review reads saved files. Continue to [the bundle and boot checks](os-foundation-bundle.md) to record what the guest actually does.

Once the bundle is packed, [check which programs it contains](read-a-foundation-bundle-inventory.md) before starting the guest.

[Previous · Read an Umicom OS edition plan](read-an-os-edition-plan.md) · [Boot media guides](index.md)
