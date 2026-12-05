#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459d40f0.h"
#include "unsorted/140034db0.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/14037bcb0.h"
#include "unsorted/140f9e740.h"
#include "unsorted/141cb7700.h"
#include "unsorted/144f626a0.h"
#include "unsorted/145647140.h"

struct s_1459d4110_1 *sub_1459d40f0(struct s_1459d4110_1 *a1, struct s_1459d40f0_1 *a2)
{
    struct s_1459d4110_0 *v1;

    v1 = (struct s_1459d4110_0 *)a2->f0x50_64;
    if (v1 == NULL) {
        return a1;
    }
    return sub_1459d4110(v1, a1);
}

uint64_t sub_1459d4110(struct s_1459d4110_0 *a1, struct s_1459d4110_1 *a2)
{
    struct s_1459d4110_1 *v1;
    uint32_t v2;
    struct s_144f62a80_2 *v3;
    void *v4, *v5;
    uint8_t local_3b78[15192];

    __chkstk();
    if (a1->f0x20_64 == 0) {
        return 0x3b88;
    }
    if (a2 != NULL) {
        a2->f0x10_32 = a2->f0x10_32 + 1;
    }
    v1 = (struct s_1459d4110_1 *)a1->f0x208_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            v1 = (struct s_1459d4110_1 *)VCALL(v1, 0)(v1, 1);
        }
    }
    if (a1->f0x208_64 != (uint64_t)a2) {
        a1->f0x208_64 = (uint64_t)a2;
        *(uint64_u *)&local_3b78[15184] = 0;
        v3 = (struct s_144f62a80_2 *)sub_14037bcb0(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152));
        v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(local_3b78, *(uint64_u *)(v4 + ((uint64_t)*(uint8_t *)(v4 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32, v3, 0);
        v1 = (struct s_1459d4110_1 *)sub_141cb7700(a1, local_3b78);
        v5 = *(ptr_u *)&local_3b78[15184];
        if (v5 != NULL) {
            v1 = (struct s_1459d4110_1 *)VCALL(v5, 0)(v5, 0);
        }
    }
    return (uint64_t)v1;
}
