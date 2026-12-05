#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420314b0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/14088c220.h"
#include "unsorted/144f97130.h"
#include "unsorted/1456c1ff0.h"

void sub_1420314b0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    void *v5;

    v1 = *(uint32_u *)&g_148d7ab5c;
    if (v1 != 0) {
        *(uint32_u *)&g_148d7ab5c = v1 - 1;
    } else {
        v2 = sub_144f97130(480);
        v3 = *(uint32_u *)&g_148d51b5c;
        if (v3 == *(uint32_u *)&g_148d51b58) {
            sub_1456c1ff0(&g_148d51b58, (v3 > 1 ? v3 >> 1 : 1) + v3);
            v4 = *(uint32_u *)&g_148d51b5c;
        } else {
            v4 = v3;
        }
        v5 = *(ptr_u *)&g_148d51b60;
        *(uint32_u *)&g_148d51b5c = v4 + 1;
        *(uint64_u *)(v5 + ((uint64_t)(uint32_t)v4 << 3)) = v2;
    }
    return;
}
