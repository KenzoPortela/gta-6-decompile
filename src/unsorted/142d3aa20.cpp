#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d3aa20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/14044cb70.h"
#include "unsorted/1414455f0.h"
#include "unsorted/142d3a9c0.h"
#include "unsorted/144b14d70.h"
#include "unsorted/144b38450.h"
#include "unsorted/144f02c90.h"
#include "unsorted/145453850.h"

uint64_t class_146372bf0::vf11(struct s_140001440_32 *a2)
{
    struct s_144f02e30_0 *v1;
    uint64_t v2, v9, v10, v12, v13, v14, v16, v21, v22, v23, v25;
    struct s_142d3aa20_32 *v3;
    int32_t v4;
    uint32_t v5, v7, v8;
    struct s_142d3aa20_33 *v6;
    struct s_142d3aa20_35 *v11;
    bool v15, v24;
    void *v17, *v18, *v26;
    struct s_142d3aa20_34 *v19;
    uint8_t v20;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f02e30(v1, 0);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_142d3aa20_32 *)sub_145453850(a2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x28_32;
    if (v4 >= v3->f0x28_16) {
        return 0;
    }
    v5 = *(uint32_u *)(v3->f0x20_64 + (uint64_t)(uint32_t)v4 * 24 + 16);
    if (v5 == 0x1ffff) {
        return 0;
    }
    v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return 0;
    }
    v9 = v6->f0x0_64;
    if (v9 == 0) {
        return 0;
    }
    v10 = v9 + v7 * v6->f0x8_32;
    if (this->f0x2d_8 != 1) {
        v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v12 = v11->f0x20_64;
        for (;;) {
            if ((uint32_t)v12 == 0x1fffe) {
                __trap("bp");
            }
            v13 = (uint64_t)(uint32_t)v12 << 2;
            v14 = v11->f0x20_64;
            v15 = v12 == v14;
            v11->f0x20_64 = v15 ? (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000) : v14;
            if (v12 != v14) {
                v12 = v15 ? v12 : v14;
            } else {
                break;
            }
        }
        v11->f0x10_32 = v11->f0x10_32 + 1;
        v16 = v11->f0x28_64 + v13;
        *(uint32_u *)v16 = *(uint32_u *)v16 | v11->f0x30_32;
        v17 = (void *)v11->f0x0_64;
        if (v17 == NULL) {
            __trap("bp");
        }
        v18 = ((char *)(v17)) + v11->f0x8_32 * (uint32_t)v12;
        if (v11->f0x18_64 != 0) {
            sub_14004c030(v11, v18);
        }
        ((struct class_1466d8180 *)((struct class_1466d8180 *)v18))->ctor(((void *)(v2)), ((void *)(v10)), 0);
        if (this->f0x2c_8 != 1) {
            return (uint64_t)v18;
        }
        *(uint8_t *)(((char *)(v18)) + 866) = 1;
        return (uint64_t)v18;
    }
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v20 = this->f0x2c_8;
    v21 = v19->f0x20_64;
    for (;;) {
        if ((uint32_t)v21 == 0x1fffe) {
            __trap("bp");
        }
        v22 = (uint64_t)(uint32_t)v21 << 2;
        v23 = v19->f0x20_64;
        v24 = v21 == v23;
        v19->f0x20_64 = v24 ? (*(uint32_u *)(v19->f0x28_64 + v22) & 0x1ffff) | (v21 & 0xffffffff00000000) : v23;
        if (v21 != v23) {
            v21 = v24 ? v21 : v23;
        } else {
            break;
        }
    }
    v19->f0x10_32 = v19->f0x10_32 + 1;
    v25 = v19->f0x28_64 + v22;
    *(uint32_u *)v25 = *(uint32_u *)v25 | v19->f0x30_32;
    v26 = (void *)v19->f0x0_64;
    if (v26 != NULL) {
        v18 = ((char *)(v26)) + v19->f0x8_32 * (uint32_t)v21;
        if (v19->f0x18_64 != 0) {
            sub_14004c030(v19, v18);
        }
        ((struct class_1466d7400 *)((struct class_1466d7400 *)v18))->ctor(((void *)(v10)), (uint64_t)((uint32_t)v20 << 15) | 0x102, 1.5f);
        return (uint64_t)v18;
    }
    __trap("bp");
}
