#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141646c10.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14048dba0.h"
#include "unsorted/1404dfaa0.h"
#include "unsorted/1404e0270.h"
#include "unsorted/14079e3b0.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140e7b640.h"
#include "unsorted/141285b90.h"
#include "unsorted/1412c4d70.h"
#include "unsorted/14156b2d0.h"
#include "unsorted/1417525e0.h"
#include "unsorted/142e46940.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_141646c10(void *a1, uint8_t a2)
{
    sub_141646c20(a1 + 88, a2); return;
}

void sub_141646c20(struct s_141646c20_0 *a1, uint8_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_141646c20_34 *v1;
    uint32_t v2, v3, v10, v11, v13, v15, v18, v19, v20;
    uint64_t v4, v12, v22;
    void *v5, *v21;
    struct s_141646c20_35 *v6;
    struct s_141646c20_36 *v7;
    struct s_141646c20_33 *v8;
    struct s_141646c20_39 *v9;
    struct s_141646c20_40 *v14;
    struct s_141646c20_41 *v16;
    struct s_141646c20_42 *v17;
    uint8_t local_9c8[2416];
    uint8_t local_58[16];
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    a1->f0x94_16 = 0;
    a1->f0x90_32 = 1;
    *(uint8_t *)&local_48[7] = a2;
    v1 = (struct s_141646c20_34 *)sub_14079e3b0(*(uint32_u *)(a1->f0x30_64 + 156));
    v2 = v1->f0x10_32;
    if (!((v2 >> 8) & 1)) {
        v1->f0x10_32 = v2 | 0x100;
        if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
            ((fn_t)v1->f0x30_64)((void *)v1 + 24, 8);
        }
    }
    sub_14156b2d0(v1);
    v3 = a1->f0x6c_32;
    if (v3 == 0) {
        return;
    }
    v4 = sub_14096c700(a1->f0x30_64);
    if ((int32_t)v4 >= 1) {
        v5 = (void *)a1->f0x70_64;
        v6 = (struct s_141646c20_35 *)sub_142e46e50(v3, v5);
        if (v6 != NULL) {
            v6->f0x78_8 = 0;
            v5 = (void *)a1->f0x70_64;
        }
        v7 = (struct s_141646c20_36 *)sub_140e7b900(v3, v5, (uint32_t)v4);
        if (v7 != NULL) {
            v7->f0x78_8 = 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)local_48 = 0;
    }
    v8 = (struct s_141646c20_33 *)a1->f0x30_64;
    v9 = (struct s_141646c20_39 *)sub_144dc1e60(v8->f0x9c_32);
    v10 = a1->f0x6c_32;
    if (v9->f0x4_32 == 0) {
        sub_1412c4d70(v8, local_48, v10);
        v11 = a1->f0x6c_32;
        v12 = (uint64_t)local_48;
    } else {
        v11 = v10;
        v12 = (uint64_t)&v9->f0x4_32;
    }
    *(uint128_t *)local_58 = 0;
    if ((int32_t)v11 < 1) {
        *(uint64_u *)local_9c8 = 300;
    } else {
        *(ptr_u *)&local_9c8[2408] = v9;
        __chkstk();
        *(ptr_u *)&local_58[8] = (void *)local_9c8 - (((uint64_t)v11 * 152 + 15) & 0xfffffffffffffff0);
        *(uint32_u *)local_58 = v11;
        *(uint64_u *)local_9c8 = 300;
        v13 = 0;
        do {
            v14 = (struct s_141646c20_40 *)sub_140e7b900(a1->f0x6c_32, a1->f0x70_64, v13);
            if (v14 == NULL) goto continue_b34;
            if ((*(uint32_u *)(v12 + ((uint64_t)(v13 >> 5) << 2)) >> (v13 & 0x1f)) & 1 && v14->f0x79_8 == 0 && (v1->f0x11_8 & 4) == 0) {
                sub_140e7b980(v14, 3);
                if (*(uint8_t *)&local_48[7] != 0) {
                    if ((uint8_t)sub_141285b90(v14, *(uint64_u *)&local_9c8[2408]) != 0) goto continue_b34;
                }
                if (((v13 == 0) | ((uint8_t)sub_1404e0270(v14, local_9c8, local_58) ^ 1)) != 0) goto continue_b34;
                v15 = 0;
                do {
                    v16 = (struct s_141646c20_41 *)sub_140e7b900(a1->f0x6c_32, a1->f0x70_64, v15);
                    if ((~v16->f0x74_32 & 0x3fffff) == 0) goto continue_141646f04;
                    v17 = (struct s_141646c20_42 *)v16->f0x80_64;
                    if (v17 != NULL && (uint64_t)v17 == v14->f0x80_64 && v17->f0xc_32 != 0) {
                        sub_140e7b930(v14);
                    }
                continue_141646f04:
                    v18 = v15 + 1;
                    v15 = v18;
                } while (v13 != v15);
            } else {
                sub_140e7b930(v14);
            }
        continue_b34:
            v19 = v13 + 1;
            v13 = v19;
        } while (v13 != v11);
    }
    sub_1417525e0(a1);
    v20 = *(uint32_u *)&local_58[4];
    if (v20 != 0) {
        v21 = *(ptr_u *)&local_58[8];
        v22 = (uint64_t)v20 * 152;
        do {
            VCALL(v21, 0)(v21, 0);
            v21 = v21 + 152;
            v22 = v22 - 152;
        } while (v22 != 0);
    }
    return;
}
