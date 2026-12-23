<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/31-new-direction.md

PURPOSE:
Replace the forward branch only when the user chooses a new line.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose a new line after going back

Select 9, 10 and 11. Go back once. The cursor now points to 10, and Forward can still take you to 11. Instead choose the input check on line 7.

## 1. Rebuild the end of the history

This viewer keeps the entries up to and including the current position. It then appends the new line. With cursor 1 the retained count is 2. Line 7 goes at index 2.

![Choose another destination. Add 7            9   10    7](../../../assets/illustrations/c-workshop/score-series/mark-31-trace.svg)

## 2. Read `replace-forward.c`

Save these supporting files in the same folder. [jump-list.h](../../../labs/native/score-series/jump-list.h) and [jump-list.c](../../../labs/native/score-series/jump-list.c)

Save [replace-forward.c](../../../labs/native/score-series/replace-forward.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "jump-list.h"
#include <stdio.h>

int main(void)
{
    struct history h = {0};
    for (size_t n = 9; n <= 11; ++n)
        jump_to(&h, 13, n);
    go_back(&h);
    printf("Before: %zu  Forward %d\n", selected(&h), can_next(&h));
    jump_to(&h, 13, 7);
    printf("After: %zu  Forward %d\n", selected(&h), can_next(&h));
    return selected(&h) != 7 || can_next(&h);
}
```

In the revised history 7 follows 10. Forward is unavailable at the end. The program changes only the history array. The output statement on line 11 remains in the source.

## 3. Build and check the result

Choose one terminal in the folder containing `replace-forward.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra replace-forward.c jump-list.c -o replace-forward.exe
.\replace-forward.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra replace-forward.c jump-list.c -o replace-forward
./replace-forward
echo $?
```

![Check Forward availability. After: 7  Forward 0](../../../assets/illustrations/c-workshop/score-series/mark-31-result.svg)

In a practice copy request 10 instead of 7. The cursor is already at 10, so this request should leave Forward available. The final check expects the original choice of 7 and should now fail. Restore the request.

[Practice guide](../../../simple-steps/try-the-viewer.md) · [File and compiler reference](../../../wiki/photo-bookmarks.md)

[Previous](30-same-again.md) · [Episode 301](../../../videos/scripts/meet-umicom/301-new-direction.md) · [Next](32-recent-four.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Trace how a new visit replaces the remaining forward entries.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Make a new choice after going back

You return to the west door, then decide to open the side ramp. Should Forward still take you to the old lift? Here the viewer follows the latest choice.

## 1. Fold the paper after the clip

Start with 12, 30 and 17. Go back twice until the clip reaches 12. You could still return to 30 at this point. Now fold the paper after 12 and place 21 beside it.

![Back alone leaves both forward visits available.](../../../assets/illustrations/office-video/trail-new-direction-desk.png)

## 2. Save `new-direction.c`

Use the [practice folder and support files](00-files.md). Open [the viewer files](26-viewer-files.md).

```c
#include "photo-trail.h"
#include <stdio.h>

int main(void)
{
    struct Trail t = {0};
    visit(&t, 12);
    visit(&t, 30);
    visit(&t, 17);
    go_back(&t);
    go_back(&t);
    printf("At %d  Visits %zu\n", on_screen(&t), t.count);
    visit(&t, 21);
    printf("At %d  Visits %zu\n", on_screen(&t), t.count);
    if (!go_forward(&t)) puts("End of history");
    if (go_back(&t)) printf("Back to %d\n", on_screen(&t));
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra new-direction.c photo-trail.c -o new-direction.exe
.\new-direction.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra new-direction.c photo-trail.c -o new-direction
./new-direction
```

## 4. Check the result

Compare your terminal with this example.

```text
At 12  Visits 3
At 21  Visits 2
End of history
Back to 12
```

After Back the count is still three. The new choice goes immediately after the current visit. `visit` sets the count to two. An old number can still be present in unused storage. Only entries before `count` are visits. The photographs in the guide are unchanged.

![Only the first two places now count as visits.](../../../assets/illustrations/office-video/trail-new-direction-result.png)

## 5. Try one change

Keep just one of the two calls to `go_back` before choosing 21. Predict the count after the new choice and the photograph reached by the final Back.

[Previous](30-same-again.md) · [Next](32-recent-four.md) · [Course contents](index.md) · [Office conversation 301](../../../videos/scripts/meet-umicom/301-new-direction.md)

-->
