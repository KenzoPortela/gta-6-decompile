#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413e1e80.h"
#include "unsorted/1413e1ed0.h"

void sub_1413e1e80(void)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_14a922d1c;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            sub_1413e1ed0(*(uint64_u *)(g_14a922d20 + v2), 2);
            v2 = v2 + 8;
            if ((uint64_t)v1 << 3 == v2) break;
        }
    }
    *(uint32_u *)&g_14a922d1c = 0;
    return;
}
