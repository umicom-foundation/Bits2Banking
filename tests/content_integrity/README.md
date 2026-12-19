# Read-only C23 course inventory smoke test

![Umicom](../../content/assets/branding/umicom-wordmark.svg) · [Umicom icon](../../content/assets/branding/umicom-icon.svg) · [Windows icon](../../content/assets/branding/umicom.ico)

**Owner:** Umicom Foundation · **Author:** Sammy Hegab · **Licence:** MIT.

This is a test-only validator for Bits2Banking repository layout. Production
Knowledge Centre validation remains a responsibility of the C23 Umicom
Framework; this does not create another production RAG/indexing implementation.

## Windows PowerShell (from `C:\umicom\Umicom-Bits2Banking`)

```powershell
$env:Path = 'C:\msys64\ucrt64\bin;' + $env:Path
cmake -S '.\tests\content_integrity' -B '.\build\content-integrity' -G Ninja -DCMAKE_BUILD_TYPE=Debug -DBUILD_TESTING=ON
cmake --build '.\build\content-integrity' --parallel 2
ctest --test-dir '.\build\content-integrity' --output-on-failure --no-tests=error
```

Expected registration: `btb.education.inventory` and
`btb.education.rejections`. The inventory test checks all 114 published-format
HTML source paths **in your local checkout**, four relocated Markdown lessons,
four existing scripts and absence of the four old duplicate paths.

The test does **not** follow every link in the HTML pages; it does not audit
publication workflows, content semantics, rights, signatures or AI training.
Inspect the complete browser catalogue and run the existing website tests as
separate review gates. The test creates or modifies no course files.

## Batch 03 — full-file course navigation and source coverage

The existing instructions above are preserved. Batch 03 adds the read-only
`btb.education.navigation.selftest` and `btb.education.navigation` tests and
the native staging executable `btb-lesson-navigation`.

**Important:** run the full four-test CTest suite **after** staging and merging
the complete generated `index.html`, `course-map.html` and relationship TSV.
Before that merge, the full navigation test correctly reports missing links.
The standalone self-test can be run before merging.

### Recheck the LLM course navigation

CTest runs the checker already in the build directory. After changing the
checker, rebuild it before running either navigation test. If the build fails,
stop and fix that error before interpreting CTest's output.

```powershell
cmake --build '.\build\content-integrity' --target btb-lesson-navigation
ctest --test-dir '.\build\content-integrity' --output-on-failure --no-tests=error -R '^btb[.]education[.]navigation([.]selftest)?$'
```

The self-test checks how the checker reads links. The navigation test checks the
course pages. A link kept in an HTML comment for source history does not appear
on the page and does not count toward the one link expected for each numbered
lesson. Before running the full suite, run the full build from the Windows
PowerShell instructions to refresh the other test executables as well.

Use the exact merge workflow in `docs/BITS2BANKING_BATCH03.md`. The staging
executable never modifies original course pages: it reads from the current
repository and creates complete proposed copies in an explicit external folder.

### Check the full LLM sequence

The full course map links the existing topic guides in lesson order.
`btb.education.navigation.full-series` reads the ranges from that map and
checks that each guide links to every lesson in its range, in order. It also
checks that the local lesson files exist. Run it after configuring and
rebuilding the same native checker.

```powershell
ctest --test-dir '.\build\content-integrity' --output-on-failure --no-tests=error -R '^btb[.]education[.]navigation[.]full-series$'
```

## Connected beginner and systems learning

The additional test `btb.education.learning_paths` checks the learning-path registry, manuscript destinations, published URL spelling, reciprocal chapter links and the foundation course order. It performs source checks only. It does not rate teaching quality or prove browser accessibility.

After separately building the learning website, check that the mapped destinations were emitted:

```powershell
cmake -DREPOSITORY_ROOT="C:/umicom/Umicom-Bits2Banking" -DSITE_ROOT="C:/umicom/Umicom-Bits2Banking/site" -P "./tests/content_integrity/check_learning_paths.cmake"
```

A missing site destination is an error, not skipped coverage. Preview the website after this check: follow a foundation lesson into the written chapters, return to the map, and open the OS and Kernel courses. Check keyboard navigation, zoom and the explained answers. No successful execution of these checks is implied by their presence here.

## Introductory C course

The first_c_course structural check verifies lesson navigation and complete displayed examples against the source files in labs/native/first-c-programs. It does not compile those files. Build and run the separate laboratory to check its outputs and count contract. Keyboard, zoom, screen-reader and first-time-learner review remain distinct activities.

## Check the course files before a full build

Each file in `learning-packs` lists the resources for one course. The recorded SHA-256 value identifies the exact bytes of each resource. A browser can show the latest HTML lesson while the offline reader still has an older Markdown file.

1. Open PowerShell in the Bits2Banking repository.
2. Run this read-only check. It needs CMake 3.22 or later. It works before compilation.

   ~~~powershell
   cmake -P tests/content_integrity/check_learning_pack_resources.cmake
   ~~~

3. Look for the number of verified resources and packs. If the check reports **Changed resource**, compare that file with the reviewed lesson. For example, a missing section in the Markdown edition can explain a mismatch even when the HTML edition passes.
4. Bring in the missing edition. If the content was intentionally revised, review both editions and update their pack together. Never replace a checksum just to silence the error.
5. Run the same command again. After configuring the content project, the same check runs as `btb.education.learning_pack_resources`. Keep the separate Studio and full catalogue checks.

## Check the learning collection selected by Studio

Studio bundles `content/courses/framework-and-finance/learning-pack.json`. This is a separate manifest from the course catalogues under `learning-packs/`. Updating one catalogue does not refresh the other.

1. Review any changed collection pages before accepting their new identities. Keep the collection metadata and manifest revision together.
2. Reconfigure the content-integrity project using the commands above to register `btb.education.studio_learning_collection`.
3. Run `ctest --test-dir build/content-integrity -R "^btb[.]education[.]studio_learning_collection$" --output-on-failure --no-tests=error`. It compares collection metadata and every declared file digest without changing the sources.
4. If the check reports changed files, compare their exact bytes with the reviewed edition and prepare the matching manifest. Do not bypass Framework admission. Then configure Applications again.

This check establishes content identity only. Website rendering, offline navigation and the Studio reader each require their own qualification. The Learning C chapter [Read diagnostics at the stage that produced them](../../content/courses/learning-c/lessons/31-read-diagnostics-by-stage.html) explains why later commands cannot repair a failed earlier stage.
