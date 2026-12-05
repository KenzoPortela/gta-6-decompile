#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea6880.h"
#include "unsorted/142210390.h"

void sub_145ea6880(struct s_142211830_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2;

    if (a2 != 0) {
        v1 = a2;
        v2 = (v1 << 3) + (v1 << 6);
        for (;;) {
            sub_142211830(a1, a3);
            if (v2 == 72) break;
            a3 = a3 + 72;
            v2 = v2 - 72;
        }
    }
    return;
}
