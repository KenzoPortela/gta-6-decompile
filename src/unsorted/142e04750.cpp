#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e04750.h"
#include "unsorted/140001000.h"
#include "unsorted/141266aa0.h"
#include "unsorted/1419694b0.h"
#include "unsorted/141969580.h"
#include "unsorted/141aad000.h"
#include "unsorted/142dd2d60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450caf90.h"

struct s_142e04750_0 *sub_142e04750(struct s_142e04750_0 *a1, struct s_1450caf90_0 *a2)
{
    ((struct class_1463b8190 *)((struct class_1463b8190 *)a1))->ctor_2(0);
    a1->f0xf68_64 = (uint64_t)a2;
    if (a2 != NULL) {
        a1->f0xf60_16 = (uint16_t)sub_1450caf90(a2, ((char *)((void *)a1)) + 3944);
    }
    a1->f0xf70_8 = 0;
    a1->f0xf50_8 = 1;
    return a1;
}

void sub_142e047a0(struct s_1450caf90_0 *a1)
{
    uint64_t v1, v6;
    struct s_142e04750_0 *v2;
    void *v3;
    uint32_t v4, v5;

    if ((uint32_t)sub_141969580(a1) != -1) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab76d0c;
    v2 = (struct s_142e04750_0 *)sub_144f97130(3968);
    if (v2 != NULL) {
        sub_142e04750(v2, a1);
        v1 = *(uint32_u *)&g_14ab76d0c;
    }
    if ((uint32_t)v1 != *(uint32_u *)&g_14ab76d08) {
        v3 = *(ptr_u *)&g_14ab76d10;
    } else {
        v4 = ((uint32_t)v1 > 1 ? (uint32_t)v1 >> 1 : 1) + (uint32_t)v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = *(uint32_u *)&g_14ab76d0c;
        if (v5 != 0) {
            memcpy(v3, ((void *)(*(uint64_u *)&g_14ab76d10)), (uint64_t)v5 << 3);
        }
        v6 = *(uint64_u *)&g_14ab76d10;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(ptr_u *)&g_14ab76d10 = v3;
        *(uint32_u *)&g_14ab76d08 = v4;
        v1 = *(uint32_u *)&g_14ab76d0c;
    }
    *(uint32_u *)&g_14ab76d0c = v1 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v1 << 3)) = v2;
    return;
}
