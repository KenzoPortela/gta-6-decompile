#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420295d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14006a130.h"
#include "unsorted/14019bd30.h"
#include "unsorted/140624d20.h"
#include "unsorted/14089ba40.h"
#include "unsorted/141039a20.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e92640.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f47580.h"
#include "unsorted/1452dd690.h"

int32_t sub_1420295d0(void *a1, uint32_t a2)
{
    struct s_1420295d0_32 *v1;
    int32_t v2, v5;
    void *v3;
    uint64_t v4, v7, v14;
    uint32_t v6, v9, v10;
    struct s_1420295d0_33 *v8;
    struct s_144f3ea40_0 *v11;
    struct s_1420295d0_34 *v12;
    struct s_1420295d0_35 *v13;
    bool v15;

    v1 = (struct s_1420295d0_32 *)sub_144da10f0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x1a4_32;
    if (v2 <= 0) {
        return 0;
    }
    v3 = (void *)v1 + 424;
    v4 = (uint32_t)v2;
    for (;;) {
        v5 = *(uint32_u *)(v3 + 4);
        if (((uint32_t)v5 & 0x7fffffff) == 0x6f175677) break;
        if (v4 == 1) {
            return 0;
        }
        v3 = v3 + 16;
        v4 = v4 - 1;
    }
    if (v5 < 0) {
        return 0;
    }
    v6 = *(uint32_u *)(v3 + 8);
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return 0;
    }
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
    if (v8 == NULL) {
        return 0;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) != v6 >> 22 || (v10 = v8->f0x30_32, (v9 & v10) != v10) || (uint32_t)v7 * v8->f0x8_32 + v8->f0x0_64 != (uint64_t)a1) {
        return 0;
    }
    if ((uint8_t)sub_141039e80(a2, 1) != 0) {
        return 1;
    }
    if ((uint8_t)sub_144e72530(a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144f47580(a2, 1, 0) == 0) {
        return 0;
    }
    if ((uint32_t)sub_144e92640((void *)v1 + 848, 398) == -1) {
        return 0;
    }
    v11 = (struct s_144f3ea40_0 *)v1->f0x650_64;
    v12 = (struct s_1420295d0_34 *)sub_1452dd690(v11);
    if (v12 == NULL) {
        v13 = (struct s_1420295d0_35 *)sub_144f3ea40(v11, 427);
        if (v13 == NULL) {
            return 1;
        }
        v14 = 1;
    } else {
        v15 = ((uint32_t)(((int32_t)(v12->f0xd0_32 << 7) >> 25) - 5) & 0xfffffffd) != 0;
        v13 = (struct s_1420295d0_35 *)sub_144f3ea40(v11, 427);
        if (v13 == NULL) {
            if (v15) {
                return 1;
            }
            return 0;
        }
        v14 = v15;
    }
    if (((uint32_t)v13->f0xd2_16 & 0x1fc) != 0) {
        if ((uint8_t)v14 != 0) {
            return (v14 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
