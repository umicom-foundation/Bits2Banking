<!--
Umicom Bits2Banking
File: content/start/computer-to-c/bookmarks/31-new-direction.md

PURPOSE:
Trace how a new visit replaces the remaining forward entries.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
