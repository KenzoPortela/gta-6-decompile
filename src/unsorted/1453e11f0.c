#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453e11f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140253860.h"
#include "unsorted/14036e160.h"
#include "unsorted/1406d9590.h"
#include "unsorted/1407e5c60.h"
#include "unsorted/1407e69a0.h"
#include "unsorted/14269be90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_1453e11f0(struct s_1453e11f0_0 *a1)
{
    struct s_1453e11f0_35 *v1, *v7;
    struct s_1453e11f0_33 *v2;
    struct s_1453e11f0_34 *v3, *v8;
    int16_t v4;
    uint64_t v5, v10, v11;
    void *v6, *v9;

    if (a1->f0x40_64 == 0) {
        v1 = (struct s_1453e11f0_35 *)sub_144f97130(16);
        if (v1 != NULL) {
            v1->f0x0_64 = 0;
            v1->f0x8_8 = 0;
        }
        a1->f0x40_64 = (uint64_t)v1;
    }
    if (a1->f0x10_64 == 0) {
        return;
    }
    v2 = (struct s_1453e11f0_33 *)a1->f0x18_64;
    if (v2 == NULL || v2->f0x18_64 == 0) {
        return;
    }
    sub_144ec6720();
    v3 = (struct s_1453e11f0_34 *)sub_144f97130(32);
    *(uint128_u *)v3 = 0;
    v4 = a1->f0x34_16;
    if (v4 != 0) {
        v5 = (uint64_t)(uint32_t)v4 << 3;
        v6 = (void *)sub_144d9c140(8, v5);
        v3->f0x8_64 = (uint64_t)v6;
        v3->f0x0_32 = v4;
        do {
            if (v6 != NULL) {
                *(uint64_u *)v6 = 0;
            }
            v6 = v6 + 8;
            v5 = v5 - 8;
        } while (v5 != 0);
    }
    v3->f0x4_32 = v4;
    sub_144ec6670();
    v7 = (struct s_1453e11f0_35 *)a1->f0x40_64;
    v8 = (struct s_1453e11f0_34 *)v7->f0x0_64;
    v7->f0x0_64 = (uint64_t)v3;
    if (v8 != NULL) {
        sub_1453e1660(v8);
        sub_144d9c130(v8);
    }
    sub_144ec6720();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        v10 = *(uint64_u *)v9 + 5192;
        v11 = *(uint64_u *)v10;
        if (*(uint8_t *)(*(uint64_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v11 = *(uint64_u *)v10;
    }
    *(uint64_u *)v10 = 0;
    sub_1453e13a0(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v10 = v11;
    sub_144ec6670(); return;
}

void sub_1453e13a0(struct s_1453e13a0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    int16_t v1;
    uint64_t v2, v4, v6, v8, v9, v10, v12, v13, v14, v18, v21, v22, v23, v25, v26, v28, v30, v32, v33;
    bool v3;
    uint16_t v5, v11;
    void *v7, *v15, *v24;
    struct s_1453e13a0_32 *v16;
    uint8_t v17;
    int64_t v19, v27;
    struct s_1453e13a0_33 *v20, *v29;
    struct s_1407e5c60_2 *v31;
    uint8_t local_b8[8];
    uint8_t local_b0[12];
    uint8_t local_a0[68];
    uint8_t local_58[24];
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
    v1 = a1->f0x34_16;
    v2 = (uint32_t)v1;
    v3 = v1 == 0;
    if (v3) {
        *(uint64_u *)&local_58[16] = 0;
        v4 = (uint64_t)local_b8;
    } else {
        __chkstk();
        v4 = (uint64_t)local_b8 - (v2 << 6);
        *(uint64_u *)&local_58[16] = v4;
    }
    if (a1->f0x48_64 != 0) {
        v5 = a1->f0x36_16;
        if (v5 == 0) {
            v6 = 0;
        } else {
            __chkstk();
            v4 = v4 - ((uint32_t)(((uint64_t)v5 << 1) + 15) & 0xfffffff0);
            v7 = (void *)(a1->f0x28_64 + 72);
            v8 = 0;
            do {
                *(uint16_u *)(v4 + (v8 << 1)) = *(uint16_u *)v7;
                v8 = v8 + 1;
                v7 = v7 + 80;
            } while (v5 != v8);
            v6 = v4;
        }
        if (v3) {
            v9 = 0;
            v10 = 0;
            v2 = 0;
            v11 = 0;
        } else {
            __chkstk();
            v9 = v4 - (((v2 << 2) + 15) & 0xfffffffffffffff0);
            __chkstk();
            v10 = v9 - (v2 << 4);
            v11 = v2;
            v4 = v10;
        }
        *(uint64_u *)local_a0 = v9;
        v12 = *(uint64_u *)&local_58[16];
        *(uint32_u *)&local_a0[8] = v1;
        *(uint64_u *)&local_a0[16] = v10;
        *(uint32_u *)&local_a0[24] = v2;
        *(uint64_u *)&local_a0[32] = v12;
        *(uint32_u *)&local_a0[40] = v1;
        *(uint16_u *)&local_a0[48] = v11;
        *(uint64_u *)&local_a0[56] = v6;
        *(uint32_u *)&local_a0[64] = v5;
        if ((int16_t)v11 >= 1) {
            v13 = *(uint64_u *)&local_58[16] + 44;
            v14 = 0;
            do {
                v15 = (void *)(v13 + v14);
                *(uint32_u *)(v15 - 44) = 0x3f800000;
                *(uint128_u *)(v15 - 40) = 0;
                *(uint32_u *)(v15 - 24) = 0x3f800000;
                *(uint128_u *)(v15 - 20) = 0;
                *(uint32_u *)(v15 - 4) = 0x3f800000;
                *(uint128_u *)v15 = 0;
                *(uint32_u *)(v15 + 16) = 0;
                v14 = v14 + 64;
            } while ((uint32_t)v11 << 6 != v14);
        }
        sub_14269bff0(a1, local_a0);
        v2 = a1->f0x34_16;
    }
    v16 = *(ptr_u *)a1->f0x40_64;
    v16->f0x19_8 = 0;
    if ((int16_t)v2 < 1) {
        v17 = 0;
    } else {
        v18 = 0;
        v19 = 0;
        do {
            v20 = (struct s_1453e13a0_33 *)a1->f0x18_64;
            v21 = a1->f0x48_64;
            v22 = v20->f0x18_64;
            v23 = v20->f0x90_64;
            v24 = (void *)(a1->f0x20_64 + v18);
            *(uint64_u *)local_58 = *(uint64_u *)&local_58[16];
            *(uint32_u *)&local_58[8] = v1;
            *(uint64_u *)(v4 - 16) = v22;
            *(uint64_u *)(v4 - 24) = v21;
            *(uint64_u *)(v4 - 32) = v23;
            *(uint8_t *)(v4 - 8) = 0;
            v25 = sub_1407e5c60(a1, local_58, v24, (uint32_t)v19, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
            v16 = *(ptr_u *)a1->f0x40_64;
            if (v25 != 0) {
                v16->f0x19_8 = v16->f0x19_8 + 1;
                v26 = 0x8000;
            } else {
                v26 = 0;
            }
            *(uint64_u *)(v16->f0x8_64 + (v19 << 3)) = v25;
            v19 = v19 + 1;
            *(uint64_u *)v24 = (*(uint64_u *)v24 & 0xffffffffffff7fff) | v26;
            v27 = (int16_t)a1->f0x34_16;
            v18 = v18 + 112;
        } while (v19 < v27);
        v17 = v16->f0x19_8 != 0;
    }
    v16->f0x18_8 = v17;
    if ((a1->f0xba_8 & 4) != 0) {
        v28 = 0;
    } else {
        v29 = (struct s_1453e13a0_33 *)a1->f0x18_64;
        v30 = a1->f0x48_64;
        v31 = (struct s_1407e5c60_2 *)a1->f0x20_64;
        v32 = v29->f0x18_64;
        v33 = v29->f0x90_64;
        *(uint64_u *)local_b0 = *(uint64_u *)&local_58[16];
        *(uint32_u *)&local_b0[8] = v1;
        *(uint64_u *)(v4 - 16) = v32;
        *(uint64_u *)(v4 - 32) = v33;
        *(uint64_u *)(v4 - 24) = v30;
        *(uint8_t *)(v4 - 8) = 0;
        v28 = sub_1407e5c60(a1, local_b0, v31, 0, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        v16 = *(ptr_u *)a1->f0x40_64;
    }
    v16->f0x10_64 = v28;
    return;
}

void sub_1453e1660(struct s_1453e1660_0 *a1)
{
    void *v1, *v2, *v5;
    uint32_t v3;
    uint64_t v4;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_1407e69a0(*(uint64_u *)v1);
        sub_144d9c130(v1);
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 != NULL) {
                sub_1407e69a0(*(uint64_u *)v5);
                sub_144d9c130(v5);
            }
            v4 = v4 + 8;
        } while ((uint64_t)v3 << 3 != v4);
        v2 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
