/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/courses/assets/find-course.js
 *
 * PURPOSE:
 *   Filter the existing static course links by name or subject as the learner types.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
(() => {
    "use strict";
    const controls = document.getElementById("course-filter");
    const query = document.getElementById("course-query");
    const count = document.getElementById("course-count");
    const topics = document.getElementById("subjects");
    if (!controls || !query || !count || !topics) return;

    // Keep the static links as the source of truth. This also works in a saved
    // local copy, where a browser may refuse to fetch a separate JSON catalogue.
    const groups = Array.from(topics.querySelectorAll("a[href^='#']"), jump => {
        const heading = document.getElementById(jump.hash.slice(1));
        const section = heading.closest("section");
        const courses = Array.from(section.querySelectorAll("li"), item => {
            const link = item.querySelector("a");
            const name = link.textContent;
            const initials = name.split(/[^\p{L}\p{N}]+/u).filter(Boolean).map(word => word[0]).join("");
            const words = [name, initials, link.getAttribute("href"), heading.textContent].join(" ").toLowerCase();
            return { item, words };
        });
        return { section, jump: jump.closest("li"), courses };
    });

    function showMatches() {
        // Use every typed word so that "GTK" and "banking applications" can
        // narrow the catalogue without changing a shared or bookmarked URL.
        const words = query.value.trim().toLowerCase().split(/\s+/).filter(Boolean);
        let visible = 0;
        for (const group of groups) {
            let matches = 0;
            for (const course of group.courses) {
                const found = words.every(word => course.words.includes(word));
                course.item.hidden = !found;
                if (found) matches += 1;
            }
            group.section.hidden = matches === 0;
            group.jump.hidden = matches === 0;
            visible += matches;
        }
        count.textContent = visible ? visible + (visible === 1 ? " course" : " courses") : "No courses found. Try a shorter name or clear the search.";
    }

    // Only expose a working control. Without JavaScript all course groups and
    // their original first-lesson links remain directly available to the reader.
    query.addEventListener("input", showMatches);
    showMatches();
    controls.hidden = false;
})();
