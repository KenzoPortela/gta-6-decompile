#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ba5970.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b8a170.h"

void *sub_145ba5970(void *a1)
{
    uint32_t v1, v5;
    uint64_t v2;
    void *v3, *v4;

    v1 = *(uint32_u *)&g_149e25434;
    if (v1 != *(uint32_u *)&g_149e25430) {
        v2 = v1;
    } else {
        sub_145ba59e0((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_149e25434;
    }
    v3 = *(ptr_u *)&g_149e25438;
    *(uint32_u *)&g_149e25434 = v2 + 1;
    v4 = v3 + ((uint64_t)(uint32_t)v2 << 4);
    if (v3 != NULL) {
        v5 = *(uint32_u *)a1;
        *(uint32_u *)(v4 + 8) = 0;
        *(uint32_u *)(v4 + 12) = v5;
    }
    return v4;
}

void sub_145ba59e0(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 4);
    v2 = *(uint32_u *)&g_149e25434;
    if (v2 != 0) {
        memcpy(v1, *(uint64_u *)&g_149e25438, (uint64_t)v2 << 4);
    }
    v3 = *(uint64_u *)&g_149e25438;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_149e25438 = v1;
    *(uint32_u *)&g_149e25430 = a1;
    return;
}
