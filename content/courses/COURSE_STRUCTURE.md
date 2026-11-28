# Course and lesson structure

**Owner:** Sammy Hegab · **Organisation:** Umicom Foundation · **Licence:** MIT.

Start from [the learning sequence](../start/learning-sequence.md). [Browser courses](index.html) and [written courses](../start/written-courses.md) use the same subject order. The [format comparison](../start/course-comparison.md) explains the folders and existing lesson pairs.

## Maintain the alphabetical course finder

1. Open [All courses A–Z](../library/course-index/index.md) and [Programming language courses](../library/language-courses/index.md). A full course links to its outline. A worked language course contains an example and a change with its expected result. A project-reading course links to a named section about a language or implementation.
2. When adding a course home, keep its original subject link and add the new title under its initial in `content/library/course-index/letter-*.html` and in `find.html`. Both are ordinary lists of links. The existing course filter uses the visible link text and also works when readers open a saved copy.
3. For a worked language course, add the language to the relevant subject and execution pages. Use both interpreter and compiler lists when both routes are documented. Add a C or assembly route only when the named implementation supports that output or interface.
4. Give separate projects separate addresses even when their printed names look alike. C and Ć refer to different languages. GNU Octave and Octave are names for the same language course; link the former under G as well as the latter under O.
5. Run the site's course-directory tests and strict documentation build. From the homepage open one language, follow a course, and return to the index. Repeat with a narrow viewport and with the search script disabled.
## Current source conventions

- Markdown manuscripts live in `content/lessons/<subject>`. Keep established addresses stable.
- Browser versions live in `content/courses/<course>`; a course may contain several subject modules.
- Where present, `course.json` declares lesson order and each lesson's manuscript path. File numbering alone is not the teaching order.
- `knowledge/registries/curriculum.json` declares the learning routes. `knowledge/registries/lesson-media.json` associates individual HTML and Markdown sources.
- Both formats are maintained sources. Preserve unique material when reconciling versions. Books, PDF, Word and video scripts are derived editions.
- Learn one topic at a time: explain the concept, show an example, trace its result, give an exercise, explain the answer and link the next lesson.
- Use real Umicom examples after introducing their prerequisites. Label advanced source studies clearly.

Follow [Maintaining learning sources](../contributing/learning-sources.md) before editing paired material. A useful course is more than a file count: reading order, explanations and exercises still need learner review.

<details markdown="1">
<summary>Earlier directory guidance, retained as publication history</summary>

The following text records earlier inventories and conventions. The current source conventions above replace its active-course counts and single-format wording; its original text remains available for reference.

# Umicom Bits2Banking — Course directory convention

**Owner:** Sammy Hegab · **Organisation:** Umicom Foundation · **Licence:** MIT.

The parent `content/courses/` holds independently navigable learning courses.
`index.html` is the learner-facing catalogue. `assets/umicom-learning.css` is
shared by all HTML courses, while each course may own explanatory diagrams.

Active:
- `llm-from-scratch/` — 42 interconnected HTML pages and twelve SVG diagrams.

Future courses should adopt stable descriptive paths such as:
- `programming-fundamentals/`
- `c23-programming/`
- `cpp-programming/`
- `assembly-programming/`
- `blockchain/`
- `umicom-framework/`
- `treasury-management/`
- `calypso-development/`

Do not create empty directories or pages for unpublished courses.

## Preservation and ownership

Do not delete or rename the original Markdown lessons under
`content/lessons/`. The Framework remains the authority for native training
mathematics and runnable C23 examples. The visual course contains no alternate
model runtime. All official branding lives in `content/assets/branding/` and
is copied byte-for-byte from `Umicom-Applications/framework/resources/brand/`.
No downloaded fonts, tracking scripts or external frameworks are required.

Before publishing, merge this directory, ensure the approved official SVGs
are installed, check all relative links and inspect the result in a browser.
`mkdocs.yml` and the production publishing workflow are intentionally left
unchanged until the combined site navigation can be reviewed without risking
existing books and published lessons.

## Current course inventory — additive clarification

The older "42 interconnected HTML pages" description above records the initial
course release, not the current page count. At the reviewed revision, the
repository contains 94 numbered LLM HTML lessons and 20 Mathematics for AI
HTML units. The active course folders are `llm-from-scratch/` and
`maths-for-ai/`.

- **Canonical written lessons:** `content/lessons/<subject>/*.md`
- **Browser course:** `content/courses/<course>/lessons/*.html` plus its
  existing assets, style and course navigation.
- **Video production:** `content/videos/scripts/<course>/*.md`
- **Source relations and inventory:** `knowledge/`; administrative metadata
  is allowed, but no copied article text or unrestricted training corpus.

The complete 94-lesson browser catalogue is
[`llm-from-scratch/all-lessons.html`](llm-from-scratch/all-lessons.html).
Course index and map pages are preserved pending a separate full-file review.

## Foundation and systems routes

`learning-computer-architecture/` provides eight introductory lessons with matching manuscripts under `content/lessons/00-getting-started/`. It requires no prior computing knowledge or installation. `umicom-os-from-scratch/` and `umicom-kernel-from-scratch/` provide initial source-reading and hosted labs with stated technical prerequisites.

`learning-paths.html` connects these courses to the existing written chapters. The equivalent written map is `content/start/systems-learning.md`. `knowledge/registries/learning-paths.json` records destinations and reasons for the links. Existing lessons remain in their subject folders.

HTML links to written chapters target MkDocs directory-index output, and carry a `data-lesson-source` attribute identifying the manuscript. They are for the built website; direct repository browsing can use the adjacent source links. Check both source relationships and the built website before publication.

</details>
