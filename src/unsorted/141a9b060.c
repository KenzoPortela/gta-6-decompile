#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a9b060.h"
#include "unsorted/140001000.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140253860.h"
#include "unsorted/140983660.h"
#include "unsorted/1419f0ba0.h"
#include "unsorted/14516b7d0.h"

int32_t sub_141a9b060(struct s_141a9b070_0 *a1)
{
    return sub_141a9b070(a1);
}

int32_t sub_141a9b070(struct s_141a9b070_0 *a1)
{
    struct class_1465266e0 *v1;
    uint32_t v2, v3, v4;
    struct s_141a9b070_32 *v5;
    uint128_t v6;
    uint8_t v7;
    uint64_t local_30;

    v1 = *(ptr_u *)&g_1491f9050;
    if ((uint8_t)v1->vt->vf5(v1)   == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x18_32;
        v4 = *(uint32_u *)&g_1491ccf40 + 1;
        *(uint32_u *)&g_1491ccf40 = v4;
        v5 = (struct s_141a9b070_32 *)v1->vt->vf4(v1);
        if (v5 == NULL) {
            v2 = 0;
        } else {
            v5->f0x8_32 = v4;
            v5->f0x28_32 = v3;
            v5->f0x1c_32 = *(uint32_u *)&g_14abbef40;
            *(uint128_t *)((void *)v5 + 224) = *(uint128_t *)a1;
            v6 = a1->f0x10_64;
            v5->f0xf0_64 = v_shuffle32x4(v6, v6, 1, 0, 6, 7);
            v5->f0xf8_32 = a1->f0x1c_32;
            v5->f0xc0_32 = *(uint32_u *)&g_14abbef44;
            v5->f0xc8_32 = 0;
            v5->f0x20_32 = 0;
            v7 = v5->f0xcd_8;
            v5->f0xcd_8 = v7 == 1 ? 2 : v7;
            sub_14516b880(&local_30);
            sub_140256540(*(uint64_u *)local_30, v5);
            sub_14516b870();
            sub_1402564f0();
            v2 = v4;
        }
    }
    return v2;
}
