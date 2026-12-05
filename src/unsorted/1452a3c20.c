#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452a3c20.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14010fb80.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1455db8cc.h"

void sub_1452a3c20(void *a1, struct s_14048cb70_1 *a2)
{
    struct s_14048ab40_0 *v1;
    struct s_1452a3c20_36 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8, v11, v12, v13, v15;
    bool v9, v14;
    struct s_1452a3c20_33 *v10;
    void *v16, *v17;

    v1 = *(ptr_u *)a1;
    if (a2 == NULL) {
        if (v1 == NULL) {
            *(uint64_u *)a1 = 0;
            return;
        }
        sub_14048aae0(v1);
        v2 = *(ptr_u *)&g_14a02df88;
        v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
        v6 = v2->f0x20_64;
        v2->f0x10_32 = v2->f0x10_32 - 1;
        v7 = v5 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
            v8 = v2->f0x20_64;
            v9 = v6 == v8;
            v2->f0x20_64 = v9 ? (v6 & 0xffffffff00000000) + v7 + 0x100000000 : v8;
            if (v6 != v8) {
                v6 = v9 ? v6 : v8;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
        *(uint64_u *)a1 = 0;
        return;
    }
    if (v1 != NULL) {
        sub_14048cb70(v1, a2); return;
    }
    v10 = *(ptr_u *)&g_14a02df88;
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = v10->f0x20_64;
        v14 = v11 == v13;
        v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
        if (v11 == v13) {
            v10->f0x10_32 = v10->f0x10_32 + 1;
            v15 = v10->f0x28_64 + v12;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
            v16 = (void *)v10->f0x0_64;
            if (v16 == NULL) break;
            v1 = v16 + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v1);
            }
            *(uint64_u *)v1 = 0xffffffffffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)((void *)v1 + 8) = 0;
            }
            *(uint64_u *)((void *)v1 + 12) = 0x1ffff0001ffff;
            *(uint32_u *)((void *)v1 + 20) = 0x1ffff;
            v17 = (void *)v1 + 24;
            *(uint8_t *)v17 = *(uint8_t *)v17 & 0xfc;
            *(ptr_u *)a1 = v1;
            sub_14048cb70(v1, a2); return;
        }
        v11 = v14 ? v11 : v13;
    }
    __trap("bp");
}
