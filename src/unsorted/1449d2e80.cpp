#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449d2e80.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000a670.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1405426d0.h"
#include "unsorted/1406492d0.h"
#include "unsorted/141713c10.h"
#include "unsorted/14187f410.h"
#include "unsorted/141a7c910.h"
#include "unsorted/142e529b0.h"
#include "unsorted/1449d4940.h"
#include "unsorted/1449e12b0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/145819e30.h"

void sub_1449d2e80(struct class_1466a8e70 *a1, struct s_1449d2e80_1 *a2)
{
    struct s_1449d2e80_32 *v1;
    uint64_t v2, v3, v4, v6, v9, v14, v23, v36, v37;
    bool v5;
    void *v7, *v8, *v10, *v33, *v35;
    uint32_t v11, v12, v22, v24, v25, v34;
    uint128_t v13, v16, v17, v18, v19, v20, v21, v26, v27, v28, v29, v30, v31;
    int32_t v15;
    struct s_1449d2e80_33 *v32;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[305];

    sub_14581a180(a1);
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_188))->ctor();
    *(ptr_u *)local_188 = (void *)&g_146714218;
    *(uint128_t *)&local_188[48] = 0;
    *(uint32_u *)&local_188[64] = a1->f0x140_32;
    *(uint128_u *)&local_188[72] = 0;
    *(uint32_u *)&local_188[88] = 0;
    *(uint32_u *)&local_188[92] = a1->f0x15c_32;
    *(uint32_u *)&local_188[96] = 0;
    *(uint8_t *)&local_188[100] = 0;
    *(uint128_t *)&local_188[112] = 0;
    *(uint128_t *)&local_188[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_188[144] = 0;
    *(uint8_t *)&local_188[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_188[168] = 0;
    *(uint8_t *)&local_188[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_188[208] = 0;
    *(uint128_t *)&local_188[192] = 0;
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_188[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_188[216] = 0;
    *(uint8_t *)&local_188[220] = 0;
    *(uint128_t *)&local_188[224] = 0;
    *(uint32_u *)&local_188[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_188[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_188[256] = 0;
    *(uint128_t *)&local_188[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_188[288] = 0;
    *(uint8_t *)&local_188[304] = a1->f0x230_8;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466bf8f0 *)((struct class_1466bf8f0 *)v8))->ctor(((struct s_140fdecc0_1 *)(local_188)), 0, 0);
            v9 = sub_141a817f0(a1->f0x1f0_32, a1->f0x90e_16, a2);
            v10 = ((char *)(v8)) + 320;
            v11 = *(uint32_u *)v10;
            if ((uint8_t)v9 != (uint8_t)!((v11 >> 27) & 1)) {
                *(uint32_u *)v10 = ((uint32_t)((uint8_t)v9 ^ 1) << 27) | (v11 & 0xf7ffffff);
            }
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v8)), 0);
            sub_1449e12b0(((struct class_1466bf8f0 *)(v8)));
            sub_141a7e470(a1, a2->f0x9c_32, a2->f0xfa_8, 1);
            sub_140177fa0(a1->f0x1f0_32);
            local_1a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_142e529b0(((struct s_141880730_0 *)(((char *)((void *)a1)) + 592)), &local_1a8);
            a1->f0x8fd_8 = a1->f0x8fd_8 | 1;
            if (a1->f0x638_32 != 0) {
                v12 = a1->f0x634_32;
                v13 = *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(v12 == 29 ? 0 : v12 + 1) << 5) + 624);
                v14 = ((uint64_t)(sub_140177fa0(a1->f0x1f0_32)));
                v15 = a1->f0x638_32;
                if (v15 < 2) {
                    v16 = *(uint128_t *)(v14 + 64);
                    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = rsqrtps(v19);
                    v21 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16), 0, 0, 1, 6, 3);
                } else {
                    v22 = a1->f0x634_32;
                    v23 = v15 + v22;
                    v24 = ((uint64_t)((int64_t)(int32_t)((uint32_t)v15 + (uint64_t)v22 - 1) * -2004318071) >> 32) + v23 - 1;
                    v25 = ((int32_t)v24 >> 4) + (v24 >> 31);
                    v26 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 624 + ((int64_t)(int32_t)((v25 << 1) - (v25 << 5) + v23 - 1) << 5)), v13);
                    v20 = v_shuffle32x4(v26, v26, 1, 1, 3, 3);
                    v27 = v_shuffle32x4(v_shuffle32x4(v20, v26 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v26, 0, 1, -1, 5);
                    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v21 = v_fmul32x4(v27, rsqrtps(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))));
                }
                VCALL(a2, 138)(a2, &local_198, 0, v20);
                v30 = v_fmul32x4(v_fsub32x4(local_198, v13), v21);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                a1->f0x8fc_16 = ((uint32_t)(0.5f > f32_max_x86(as_f32((uint32_t)(v31 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v31))) << 8) | (a1->f0x8fc_32 & 0xfffffeff);
            }
            v32 = (struct s_1449d2e80_33 *)sub_144e24670(a2->f0x9c_32);
            v33 = *(ptr_u *)(((char *)(v8)) + 1288);
            if (v33 == NULL) {
                if (v32 == NULL) goto L_b24;
                v33 = (void *)v32->f0x700_64;
            } else if (v32 == NULL) {
                sub_1449d7ae0(a1, a2, v33, 1);
                goto L_b24;
            }
            v34 = v32->f0x14_32;
            if (!((v34 >> 29) & 1)) {
                v32->f0x14_32 = v34 | 0x20000000;
                if ((v32->f0x30_64 | v32->f0x20_64) != 0) {
                    ((fn_t)v32->f0x38_64)(((char *)((void *)v32)) + 32, 61, v33);
                }
            }
            if (v33 != NULL) {
                sub_1449d7ae0(a1, a2, v33, 1);
            }
        L_b24:
            v35 = ((char *)((void *)a1)) + 1600;
            sub_14064c4e0(((struct s_1406492d0_0 *)(v35)));
            sub_1406492d0(((struct s_1406492d0_0 *)(v35)), 0, 0);
            v36 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
            if (v36 != 0) {
                v37 = v36 + 0x3d38;
                sub_14000a670(((void *)(v37)), 3, 3);
                sub_14000a670(((void *)(v37)), 2, 3);
                sub_14000a670(((void *)(v37)), 5, 3);
                sub_14000a670(((void *)(v37)), 7, 5);
            }
            a1->f0x8b0_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
