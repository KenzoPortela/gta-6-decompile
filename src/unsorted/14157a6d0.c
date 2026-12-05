#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14157a6d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008d40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14026bb10.h"
#include "unsorted/1406f0740.h"
#include "unsorted/1411c8e60.h"
#include "unsorted/14156a060.h"
#include "unsorted/1415ad1e0.h"
#include "unsorted/1416d4220.h"
#include "unsorted/14206cb20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450f85a0.h"

void sub_14157a6d0(struct s_14157a6d0_0 *a1, struct s_14157a6d0_1 *a2)
{
    uint8_t v1, v15;
    uint32_t v2, v5, v6, v8, v17;
    uint64_t v3, v10, v26;
    struct s_14157a6d0_32 *v4;
    void *v7, *v9, *v12, *v25;
    int16_t v11;
    struct s_14157a6d0_33 *v13;
    struct s_14157a6d0_34 *v14;
    struct s_14157a6d0_35 *v16;
    uint128_t v18, v19, v20, v21, v22, v23, v24;
    uint128_t local_f8;
    uint8_t local_e8[32];
    uint8_t local_c0[72];

    a1->f0x58_8 = a1->f0x58_8 | 1;
    v1 = 1;
    v2 = a2->f0x44_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v1 = (v4->f0x0_64 == 0) | ((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) != 0);
        }
    }
    sub_14157a950(local_c0, a2);
    v7 = (void *)a1 + 56;
    sub_140004b40(v7);
    v8 = a1->f0x2c_32;
    if (v8 != 0) {
        v9 = (void *)a1->f0x30_64;
        v10 = 0;
        do {
            v11 = *(uint16_u *)(v9 + v10);
            if (v11 > -1) {
                v12 = (void *)(*(uint64_u *)&g_14ab4e820 + ((uint32_t)((uint64_t)(uint16_t)v11 * 9) << 5));
                v13 = *(ptr_u *)(v12 + 192);
                if (v13 == NULL) goto continue_b6;
                v14 = (struct s_14157a6d0_34 *)sub_1450fb340(v13->f0x270_32);
                if (v14 == NULL) goto continue_b6;
                v15 = v14->f0x30_8;
                v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3));
                v17 = (uint32_t)(((uint64_t)v14 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_c0[68] = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
                sub_14156a060(v12, local_c0);
                *(uint64_u *)local_e8 = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_e8[8] = 0x7f7fffff7f7fffff;
                *(uint64_u *)&local_e8[16] = 0xff7fffffff7fffff;
                *(uint64_u *)&local_e8[24] = 0xff7fffffff7fffff;
                sub_144f412b0(v14, local_e8);
                sub_1411c8f10(v12, &local_f8, 1, 1);
                v18 = local_f8;
                v19 = *(uint128_t *)local_e8;
                v20 = *(uint128_t *)&local_e8[16];
                v21 = v_fmul32x4(v18, v18);
                v22 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v19, v20), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v20, v19), v18) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v_shuffle32x4(v21, v21, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v25 = v12 + 180;
                    *(uint8_t *)v25 = *(uint8_t *)v25 & 0xbf;
                }
            } else {
                if (v1 == 0) {
                    *(uint32_u *)&local_c0[68] = 0x1ffff;
                }
                sub_14157aa20(((uint32_t)(uint16_t)v11 & 0x7fff) * 288 + *(uint64_u *)&g_14ab4e8a0, local_c0);
            }
        continue_b6:
            v10 = v10 + 2;
        } while ((uint64_t)v8 << 1 != v10);
    }
    sub_144d9dab0(v7);
    v26 = *(uint64_u *)&local_c0[16];
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    return;
}

struct s_14157a950_0 *sub_14157a950(struct s_14157a950_0 *a1, struct s_14157a950_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x40_32 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x20_64 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    if ((void *)a1 != a2) {
        v1 = a2->f0x18_64;
        a1->f0x18_32 = v1;
        if ((uint16_t)v1 != 0) {
            v2 = (uint32_t)(uint16_t)v1 << 2;
            v3 = (void *)sub_144f97130(v2);
            a1->f0x10_64 = (uint64_t)v3;
            memcpy(v3, a2->f0x10_64, v2);
        }
    }
    a1->f0x20_64 = a2->f0x20_64;
    a1->f0x28_64 = a2->f0x28_64;
    a1->f0x30_64 = a2->f0x30_64;
    a1->f0x38_64 = a2->f0x38_64;
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x44_32 = a2->f0x44_32;
    *(v256_u *)((void *)a1 + 72) = *(v256_u *)((void *)a2 + 72);
    *(uint128_u *)((void *)a1 + 104) = *(uint128_u *)((void *)a2 + 104);
    a1->f0x78_64 = a2->f0x78_64;
    return a1;
}

void sub_14157aa20(struct s_14157aa20_0 *a1, struct s_14157aa20_1 *a2)
{
    void *v1, *v3, *v5;
    uint128_t v2, v4, v6;

    v1 = (void *)a1 + 16;
    v2 = *(uint128_t *)v1;
    v3 = (void *)a1 + 32;
    v4 = *(uint128_t *)v3;
    v5 = (void *)a1 + 48;
    v6 = *(uint128_t *)v5;
    sub_14156a170(v1, a2);
    if ((a2->f0x7c_8 & 0xc) == 0 && (v_fcmp_une32x4(v2, *(uint128_u *)v1) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, *(uint128_u *)v3)) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, *(uint128_u *)v5)) & 7) == 0) goto L_b5;
        }
    }
    sub_1415ad280(a1);
    sub_1416d4220(a1);
L_b5:
    a1->f0xb4_8 = a1->f0xb4_8 | 0x40;
    a1->f0x110_8 = a1->f0x110_8 | 1;
    sub_14206cb20(a1); return;
}
