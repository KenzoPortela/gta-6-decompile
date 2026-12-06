#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b05f0.h"
#include "unsorted/141702e30.h"
#include "unsorted/141ca3b50.h"

void *sub_1459b05f0(void)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4, *v5;

    v1 = *(uint32_u *)&g_1476d50b4;
    if (v1 != *(uint32_u *)&g_1476d50b0) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        sub_141ca3b50((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_1476d50b4;
    }
    v4 = *(ptr_u *)&g_1476d50b8;
    *(uint32_u *)&g_1476d50b4 = v2 + 1;
    v5 = v4 + (uint64_t)(uint32_t)v2 * 24;
    if (v4 != NULL) {
        *(uint64_u *)(v5 + 8) = 0;
        *(uint64_u *)v5 = 0xffffffff;
        *(uint32_u *)(v5 + 16) = 0;
    }
    return v5;
}
