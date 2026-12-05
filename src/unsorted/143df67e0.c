#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143df67e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/140040870.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140977140.h"
#include "unsorted/1455db8cc.h"

void sub_143df67e0(struct s_143df67e0_0 *a1, uint64_t a2)
{
    uint32_t v1, v8, v14, v19, v20, v22;
    uint64_t v2, v3, v4, v5, v9, v11, v16, v17, v18, v23, v24;
    struct s_143df67e0_35 *v6;
    void *v7, *v10;
    bool v12, v21;
    uint16_t v13;
    uint8_t v15;
    uint64_t local_30;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = *(uint64_u *)&g_14abce178;
        local_30 = a2;
        if (((v2 + 0x1fffff >= a2) & (v2 <= a2)) == 1) {
            v3 = *(uint64_u *)&g_14abce1e8;
            v4 = (uint64_t)&local_30 - v3;
            if (((v4 > 0xffffff) | ((uint64_t)&local_30 < v3)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = local_30;
        v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232);
        v7 = (void *)v6->f0x1590_64;
        v8 = v6->f0x159c_32;
        v9 = v6->f0x1588_64;
        if ((~v9 & 0xffff00000000) == 0) {
            __trap("bp");
        }
        for (;;) {
            v10 = v7 + (uint16_t)(v9 >> 32) * v8;
            v11 = v6->f0x1588_64;
            v12 = v9 == v11;
            v6->f0x1588_64 = v12 ? (uint32_t)(v9 + 1) | ((v9 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)v10 << 32) : v11;
            v9 = v12 ? v9 : v11;
            if (v12) break;
            if ((~v9 & 0xffff00000000) == 0) {
                __trap("bp");
            }
        }
        v13 = ((uint32_t)(uint64_t)v10 - v6->f0x1590_32) / v6->f0x159c_32;
        *(uint64_u *)v10 = (v5 & 0xffffffffffffff) + 0x100000000000000;
        v14 = v13;
        v15 = (uint8_t)v13 & 0x1f;
        v16 = v14 >> 5 << 2;
        v17 = v6->f0x15a0_64 + v16;
        *(uint32_u *)v17 = *(uint32_u *)v17 | shl32(1, v15);
        v18 = v6->f0x15b0_64 + v16;
        *(uint32_u *)v18 = *(uint32_u *)v18 & rol32(0xfffffffe, v15);
        v19 = v6->f0x15c0_32;
        for (;;) {
            if (v19 > v14) break;
            v20 = v6->f0x15c0_32;
            v21 = v19 == v20;
            v6->f0x15c0_32 = v21 ? (uint32_t)((uint64_t)v13 + 1) : v20;
            v22 = v21 ? (uint64_t)v19 : (uint64_t)v20;
            if (v19 != v22) {
                v19 = v22;
            } else {
                break;
            }
        }
        if (v14 != v6->f0x1598_32) {
            a1->f0x8_32 = (v14 << 4) | (v6->f0x17d0_32 << 28) | 0x80000000;
            return;
        }
        __trap("bp");
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((int32_t)v1 <= -1) {
        v23 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v1 & 0xf) << 6);
        v24 = *(uint64_u *)(v23 + 5520) + ((v1 >> 4) & 0xffff) * *(uint32_u *)(v23 + 5532);
        *(uint64_u *)v24 = ((uint64_t)*(uint8_t *)(v24 + 7) << 56) | a2;
    }
    return;
}

void sub_143df6a40(void *a1)
{
    struct s_143df6a40_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = local_8;
        }
    }
    sub_143df67e0(v3 + 8, v1->f0x8_64);
    return;
}
