#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efb0e0.h"
#include "unsorted/1401611e0.h"
#include "unsorted/141e0b8c0.h"
#include "unsorted/142be8a60.h"
#include "unsorted/144d9a260.h"

void sub_145efb0e0(void)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;
    struct s_142be8a60_0 *v5;

    v1 = *(uint32_u *)&g_1492ab2d4;
    if (v1 == 0) {
        *(uint32_u *)&g_1492ab2d4 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1492ab2d8;
    v3 = 0;
    for (;;) {
        v4 = v2 + v3;
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            sub_142be8a60(v5);
            sub_144d9c130(v5);
        }
        *(uint64_u *)v4 = 0;
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) break;
    }
    *(uint32_u *)&g_1492ab2d4 = 0;
    return;
}
