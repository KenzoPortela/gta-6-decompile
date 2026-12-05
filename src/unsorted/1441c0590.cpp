#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441c0590.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140955e40.h"
#include "unsorted/1410432e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ea6770.h"
#include "unsorted/144f136d0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b66870.h"

void sub_1441c0590(void *a1, void *a2)
{
    struct s_1441c0590_33 *v1;
    void *v2, *v10, *v11;
    uint32_t v3;
    struct s_1441c0590_35 *v4;
    uint64_t v5, v6, v7, v9;
    bool v8;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[48];

    v1 = ((struct s_1401af390_1 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL || *(uint32_u *)a1 != -1) {
        return;
    }
    v2 = (void *)sub_144e63cf0(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (uint32_t)VCALL(v2, 8)(v2);
    } else {
        v3 = 0x3e800000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab7f680));
    local_7c = 7;
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0xfffffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = v4->f0x20_64;
        v8 = v5 == v7;
        v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000) : v7;
        if (v5 == v7) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v9 = v4->f0x28_64 + v6;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
            v10 = (void *)v4->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v11);
            }
            ((struct class_1465283f0 *)((struct class_1465283f0 *)v11))->ctor_5();
            *(uint32_u *)(((char *)(v11)) + 32) = 1;
            *(uint64_u *)(((char *)(v11)) + 40) = 0;
            *(uint32_u *)(((char *)(v11)) + 48) = 0;
            *(uint8_t *)(((char *)(v11)) + 36) = 1;
            *(ptr_u *)v11 = (void *)&g_146719470;
            local_68 = v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0);
            *(uint64_u *)local_58 = 0x3f800000;
            *(uint64_u *)&local_58[8] = 0;
            *(uint64_u *)&local_58[16] = 0x3f80000000000000;
            *(uint64_u *)&local_58[24] = 0;
            *(uint64_u *)&local_58[32] = 0;
            *(uint64_u *)&local_58[40] = 0x3f800000;
            local_78 = *(uint128_t *)a2;
            sub_144ea6fe0(((struct class_1466d3c90 *)(v11)), &local_78, local_58, &local_68);
            *(uint32_u *)a1 = (uint32_t)sub_145b66870(((struct s_1400016d0_33 *)(v11)), 1, &local_7c);
            return;
        }
        v5 = v8 ? v5 : v7;
    }
    __trap("bp");
}
