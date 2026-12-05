#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14471e8b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140013a90.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14034f950.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1405b6930.h"
#include "unsorted/1405de930.h"
#include "unsorted/140669640.h"
#include "unsorted/14067b880.h"
#include "unsorted/1407fb110.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/14176bba0.h"
#include "unsorted/141af30b0.h"
#include "unsorted/141cc17b0.h"
#include "unsorted/142f567f0.h"
#include "unsorted/14471ec70.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144fcdfb0.h"
#include "unsorted/14546c910.h"
#include "unsorted/1459fcd30.h"

void sub_14471e8b0(struct class_14666e300 *a1)
{
    struct s_14471e8b0_32 *v1;
    struct s_14471e8b0_33 *v2;
    uint32_t v3, v9, v11, v13;
    struct s_14471e8b0_34 *v4;
    struct s_1403e5eb0_0 *v5;
    void *v6, *v10;
    struct s_14471e8b0_35 *v7;
    struct s_14471e8b0_36 *v8;
    uint64_t v12;
    struct s_1405bd470_0 *v14;
    uint128_t local_38;

    v1 = (struct s_14471e8b0_32 *)sub_141cc1a20(a1);
    if (v1 == NULL) {
        sub_14546c910(a1, 12); return;
    }
    v2 = (struct s_14471e8b0_33 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_14471e8b0_34 *)sub_144dd7540(v3);
    if (v4 != NULL && (v4->f0x10_8 & 0x20) != 0 && v4->f0x898_64 != 0) {
        sub_14546c910(a1, 1); return;
    }
    v5 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v3);
    if (v5 != NULL) {
        v6 = (void *)a1 + 312;
        if ((uint8_t)sub_1407fb410(v5, v6) != 0) {
            sub_141772a00(v1);
            v7 = (struct s_14471e8b0_35 *)sub_144fcdfb0(v1->f0x88_32);
            if (v7 == NULL || v7->f0x2b58_32 != 2) {
                sub_14546c910(a1, 12); return;
            }
            if ((a1->f0x1f8_8 & 4) != 0) {
                sub_14546c910(a1, 13); return;
            }
            sub_14546c910(a1, 7); return;
        }
        if ((uint8_t)sub_1403e5eb0(v5, v6) != 0) {
            sub_141772a00(v1);
            sub_141af30b0(v1);
            v8 = *(ptr_u *)&g_149e44dc8;
            v9 = (uint32_t)(((uint64_t)v1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            a1->f0x1cc_32 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
            sub_14546c910(a1, 12); return;
        }
    }
    v10 = (void *)sub_1459fcf60(v1->f0x88_32, v2);
    if (v10 == NULL) {
        return;
    }
    if (sub_142f567f0(v1->f0x88_32, v10) != 0) {
        return;
    }
    v11 = ((int64_t)((uint64_t)v10 - *(uint64_u *)&g_14ab83ed0) >> 4) * 1495681951922396077;
    if (((v11 == -1) | (v11 >= *(uint64_u *)&g_14ab83ef0)) == 0) {
        v12 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83ee8 + ((uint64_t)v11 << 1)) << 16) | (v11 & 0x3fff);
    } else {
        v13 = ((int64_t)((uint64_t)v10 - *(uint64_u *)&g_14ab83f00) >> 4) * -8737931403336103397;
        if (((v13 == -1) | (v13 >= *(uint64_u *)&g_14ab83f20)) != 0) {
            v12 = 0x3fff;
        } else {
            v12 = ((uint32_t)*(uint16_u *)(*(uint64_u *)&g_14ab83f18 + ((uint64_t)v13 << 1)) << 16) + (uint64_t)(v13 & 0x3fff) + 0x4000;
        }
    }
    sub_1447203a0(a1, v12);
    v14 = (struct s_1405bd470_0 *)sub_144dd79f0(v2->f0x9c_32);
    if (v14 != NULL) {
        local_38 = *(uint128_t *)(v10 + 32);
        sub_1405bd470(v14, &local_38, 0, (void *)a1 + 312);
    }
    return;
}
