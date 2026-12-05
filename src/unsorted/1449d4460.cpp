#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449d4460.h"
#include "unsorted/140001000.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1405426d0.h"
#include "unsorted/1406492d0.h"
#include "unsorted/140bca140.h"
#include "unsorted/140e50f00.h"
#include "unsorted/140e7d7f0.h"
#include "unsorted/14187f410.h"
#include "unsorted/141a7c910.h"
#include "unsorted/142e529b0.h"
#include "unsorted/1449d4940.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"

void sub_1449d4460(struct class_1466a8e70 *a1, struct s_1449d4460_1 *a2)
{
    struct s_1449d4460_32 *v1;
    uint32_t v2, v3, v13, v15, v16, v24, v27;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v17, v18, v19, v20, v21, v22;
    uint64_t v5, v14, v26, v29, v30;
    int32_t v6;
    struct s_1449d4460_33 *v23;
    struct s_1449d4460_34 *v25;
    void *v28;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[305];

    sub_141a7e470(a1, a2->f0x9c_32, a2->f0xfa_8, 1);
    v1 = (struct s_1449d4460_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_140e51440(((struct s_14000e2a0_36 *)(((char *)((void *)v1)) + 1488)));
        v2 = v1->f0x14_32;
        if (!((v2 >> 29) & 1)) {
            v1->f0x14_32 = v2 | 0x20000000;
            if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 61);
            }
        }
    }
    sub_140177fa0(a1->f0x1f0_32);
    local_198 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_142e529b0(((struct s_141880730_0 *)(((char *)((void *)a1)) + 592)), &local_198);
    a1->f0x8fd_8 = a1->f0x8fd_8 | 1;
    if (a1->f0x638_32 != 0) {
        v3 = a1->f0x634_32;
        v4 = *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(v3 != 29 ? v3 + 1 : 0) << 5) + 624);
        v5 = ((uint64_t)(sub_140177fa0(a1->f0x1f0_32)));
        v6 = a1->f0x638_32;
        if (v6 < 2) {
            v7 = *(uint128_t *)(v5 + 64);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = rsqrtps(v10);
            v12 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), 0, 0, 1, 6, 3);
        } else {
            v13 = a1->f0x634_32;
            v14 = v6 + v13;
            v15 = ((uint64_t)((int64_t)(int32_t)((uint32_t)v6 + (uint64_t)v13 - 1) * -2004318071) >> 32) + v14 - 1;
            v16 = ((int32_t)v15 >> 4) + (v15 >> 31);
            v17 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 624 + ((int64_t)(int32_t)((v16 << 1) - (v16 << 5) + v14 - 1) << 5)), v4);
            v11 = v_shuffle32x4(v17, v17, 1, 1, 3, 3);
            v18 = v_shuffle32x4(v_shuffle32x4(v11, v17 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v17, 0, 1, -1, 5);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v12 = v_fmul32x4(v18, rsqrtps(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))));
        }
        VCALL(a2, 138)(a2, &local_188, 0, v11);
        v21 = v_fmul32x4(v_fsub32x4(local_188, v4), v12);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        a1->f0x8fc_16 = ((uint32_t)(0.5f > f32_max_x86(as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v22))) << 8) | (a1->f0x8fc_32 & 0xfffffeff);
    }
    v23 = (struct s_1449d4460_33 *)sub_144e24670(a2->f0x9c_32);
    if (v23 != NULL) {
        sub_1449d7ae0(a1, a2, ((void *)(v23->f0x700_64)), 1);
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
    *(ptr_u *)local_178 = (void *)&g_146714218;
    *(uint128_t *)&local_178[48] = 0;
    v24 = a1->f0x140_32;
    *(uint32_u *)&local_178[64] = v24;
    *(uint32_u *)&local_178[88] = 0;
    *(uint128_u *)&local_178[72] = 0;
    *(uint32_u *)&local_178[92] = a1->f0x15c_32;
    *(uint32_u *)&local_178[96] = 0;
    *(uint8_t *)&local_178[100] = 0;
    *(uint128_t *)&local_178[112] = 0;
    *(uint128_t *)&local_178[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_178[144] = 0;
    *(uint8_t *)&local_178[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_178[168] = 0;
    *(uint8_t *)&local_178[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_178[208] = 0;
    *(uint128_t *)&local_178[192] = 0;
    *(uint32_u *)&local_178[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_178[216] = 0;
    *(uint8_t *)&local_178[220] = 0;
    *(uint128_t *)&local_178[224] = 0;
    *(uint32_u *)&local_178[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_178[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_178[256] = 0;
    *(uint128_t *)&local_178[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_178[288] = 0;
    *(uint8_t *)&local_178[304] = a1->f0x230_8;
    if ((!((v24 >> 18) & 1) | ((a1->f0x90e_8 & 2) == 0)) == 0) {
        *(uint32_u *)&local_178[64] = v24 & 0xfffbffff;
    }
    *(uint32_u *)&local_178[92] = 0;
    v25 = (struct s_1449d4460_34 *)sub_1402fa380(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_178)), 0);
    v26 = sub_141a817f0(a1->f0x1f0_32, a1->f0x90e_16, a2);
    v27 = v25->f0x140_32;
    if ((uint8_t)v26 != (uint8_t)!((v27 >> 27) & 1)) {
        v25->f0x140_32 = ((uint32_t)((uint8_t)v26 ^ 1) << 27) | (v27 & 0xf7ffffff);
    }
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), v25, 0);
    if ((a1->f0xd0_32 & 0xfe000000) != 0xc000000) {
        v28 = ((char *)((void *)a1)) + 1600;
        sub_14064c4e0(((struct s_1406492d0_0 *)(v28)));
        sub_1406492d0(((struct s_1406492d0_0 *)(v28)), 0, 0);
    }
    v29 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
    if (v29 != 0) {
        v30 = v29 + 0x3d38;
        sub_140bca730(((void *)(v30)), 4, 5, 0);
        sub_140bca730(((void *)(v30)), 5, 5, 0);
        sub_140bca730(((void *)(v30)), 3, 5, 0);
        sub_140bca730(((void *)(v30)), 0, 5, 0);
        sub_140bca730(((void *)(v30)), 1, 5, 0);
        if ((a1->f0x8fd_8 & 0x20) != 0) {
            sub_140bca730(((void *)(v30)), 7, 5, 0);
            sub_140bca730(((void *)(v30)), 1, 5, 0);
        }
    }
    return;
}
