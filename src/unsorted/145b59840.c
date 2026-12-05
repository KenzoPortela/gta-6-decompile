#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b59840.h"
#include "unsorted/140bbf5f0.h"
#include "unsorted/141cd3390.h"
#include "unsorted/1425e38f0.h"
#include "unsorted/144f97130.h"

void sub_145b59840(struct class_146520fd0 *a1)
{
    uint32_t v1;
    int32_t v2, v3;
    uint64_t v4;
    struct s_145b598c0_0 *v5;

    v1 = a1->f0x20_32;
    v2 = *(uint32_u *)&g_147651378;
    *(uint32_u *)&g_147651378 = v2 + 1;
    *(uint32_u *)(g_147651338 + ((int64_t)v2 << 2)) = v1;
    v3 = *(uint32_u *)&g_1476514c0;
    v4 = (int64_t)v3 << 4;
    *(uint32_u *)&g_1476514c0 = v3 + 1;
    *(uint32_u *)(g_1476513c8 + v4) = a1->f0x20_32;
    *(uint16_u *)(g_1476513cc + v4) = 257;
    v5 = (struct s_145b598c0_0 *)sub_144f97130(24);
    if (v5 != NULL) {
        sub_145b598c0(v5, a1);
    }
    *(ptr_u *)(g_1476513c0 + v4) = v5;
    return;
}

struct s_145b598c0_0 *sub_145b598c0(struct s_145b598c0_0 *a1, struct class_146520fd0 *a2)
{
    a1->f0x0_32 = a2->f0x20_32;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_16 = 0;
    return a1;
}
