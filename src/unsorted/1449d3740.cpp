#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449d3740.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1405426d0.h"
#include "unsorted/141269f80.h"
#include "unsorted/14187f410.h"
#include "unsorted/14198d5d0.h"
#include "unsorted/141a7c910.h"
#include "unsorted/141b36290.h"
#include "unsorted/142e2eac0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144fe15b0.h"
#include "unsorted/145748ca0.h"
#include "unsorted/145819e30.h"

void sub_1449d3740(struct class_1466a8e70 *a1, struct s_1449d3740_1 *a2)
{
    uint32_t v1, v3, v4, v18, v27, v28;
    int32_t v2;
    uint8_t v5;
    struct s_1449d3740_32 *v6;
    uint64_t v7, v8, v9, v11, v15, v16, v24, v25;
    bool v10;
    void *v12, *v13, *v14, *v17, *v21;
    struct s_1449d3740_33 *v19;
    float v20;
    uint128_t v22, v23;
    struct s_1449d3740_34 *v26;
    uint32_t local_190;
    uint32_t local_18c;
    uint8_t local_188[305];

    sub_14581a180(a1);
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_188))->ctor();
    *(ptr_u *)local_188 = (void *)&g_146714218;
    *(uint128_t *)&local_188[48] = 0;
    v1 = a1->f0x140_32;
    *(uint32_u *)&local_188[64] = v1;
    *(uint32_u *)&local_188[88] = 0;
    *(uint128_u *)&local_188[72] = 0;
    *(uint8_t *)&local_188[100] = 0;
    *(uint128_t *)&local_188[112] = 0;
    *(uint128_t *)&local_188[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_188[144] = 0;
    *(uint8_t *)&local_188[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_188[168] = 0;
    *(uint8_t *)&local_188[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_188[208] = 0;
    *(uint128_t *)&local_188[192] = 0;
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
    *(uint64_u *)&local_188[92] = 0x40200000;
    if ((a1->f0x8fd_8 & 0x20) != 0) {
        v2 = a1->f0x8cc_32;
        if (v2 >= 3) {
            if (((uint8_t)v1 & 1) == 0) {
                v3 = v1;
            } else {
                v4 = v1 & 0xfffffffe;
                *(uint32_u *)&local_188[64] = v4;
                v3 = v4;
            }
            v5 = (uint8_t)((v3 & 0x10) >> 4) & (v2 != 3);
            if (((((uint8_t)v3 & 2) == 0) & (v5 ^ 1)) == 0) {
                *(uint32_u *)&local_188[64] = v3 & (((uint32_t)(uint8_t)~v5 << 4) | 0xffffffed);
            }
        }
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = v6->f0x20_64;
        v10 = v7 == v9;
        v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
        if (v7 == v9) {
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v11 = v6->f0x28_64 + v8;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
            v12 = (void *)v6->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v13);
            }
            ((struct class_1466bf460 *)((struct class_1466bf460 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_188)), ((struct s_14003d350_38 *)(sub_140177fa0(a1->f0x1f0_32))), 0);
            v14 = ((char *)(v13)) + 724;
            *(uint8_t *)v14 = *(uint8_t *)v14 | 3;
            v15 = sub_141a817f0(a1->f0x1f0_32, a1->f0x90e_16, a2);
            *(uint16_u *)v14 = ((uint32_t)*(uint16_u *)v14 & 0xffffdfd7) + ((uint64_t)((uint8_t)v15 ^ 1) << 3) + 8224;
            v16 = sub_141a817f0(a1->f0x1f0_32, a1->f0x90e_16, a2);
            v17 = ((char *)(v13)) + 320;
            v18 = *(uint32_u *)v17;
            if ((uint8_t)v16 != (uint8_t)!((v18 >> 27) & 1)) {
                *(uint32_u *)v17 = ((uint32_t)((uint8_t)v16 ^ 1) << 27) | (v18 & 0xf7ffffff);
            }
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v13)), 0);
            v19 = (struct s_1449d3740_33 *)sub_140177fa0(a1->f0x1f0_32);
            if (v19 == NULL) {
                a1->f0x92c_32 = 0;
            } else {
                if ((uint8_t)sub_141a80810(a1) == 0) {
                    if (v19->f0x30_8 != 2) {
                        a1->f0x92c_32 = 0;
                        goto L_1449d3ac2;
                    }
                    sub_144fe3300(v19, &local_18c, &local_190);
                    v20 = f32_min_x86(as_f32(local_18c) + 0.2f, 2.0f);
                } else {
                    v21 = ((char *)(v13)) + 732;
                    v22 = *(uint64_u *)v21;
                    sub_144fe3300(v19, &local_18c, &local_190);
                    v23 = (uint128_t)as_u32(as_f32(local_18c) + as_f32(local_190));
                    *(uint64_u *)v21 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v22);
                    *(uint8_t *)v14 = *(uint8_t *)v14 | 0x10;
                    v20 = f32_min_x86(as_f32((uint32_t)sub_142e302d0(((struct s_1400016d0_33 *)(sub_14198efc0(a1->f0x1f0_32))))), 8.5f);
                }
                v24 = *(uint64_u *)&g_146df5b88;
                v25 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
                *(uint64_u *)&g_146df5b88 = v25;
                a1->f0x92c_f32 = f32_fma((float)(int32_t)((uint32_t)v25 & 0x7fff), v20 * 6.103702e-5f, -v20);
            }
        L_1449d3ac2:
            sub_141a7e470(a1, a2->f0x9c_32, a2->f0xfa_8, 1);
            v26 = (struct s_1449d3740_34 *)sub_144e24670(a2->f0x9c_32);
            if (v26 == NULL) {
                return;
            }
            v27 = v26->f0x14_32;
            if (!((v27 >> 29) & 1)) {
                v26->f0x14_32 = v27 | 0x20000000;
                if ((v26->f0x30_64 | v26->f0x20_64) != 0) {
                    ((fn_t)v26->f0x38_64)(((char *)((void *)v26)) + 32, 61);
                }
            }
            if ((a1->f0x8fd_8 & 0x20) != 0 && (int32_t)a1->f0x8cc_32 >= 3) {
                v28 = v26->f0x10_32;
                if (((uint8_t)v28 & 0x10) == 0) {
                    v26->f0x10_32 = v28 | 0x10;
                    if ((v26->f0x30_64 | v26->f0x20_64) != 0) {
                        ((fn_t)v26->f0x38_64)(((char *)((void *)v26)) + 32, 4);
                    }
                }
            }
            return;
        }
        v7 = v10 ? v7 : v9;
    }
    __trap("bp");
}
