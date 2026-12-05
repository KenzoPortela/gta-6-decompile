#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d2dc80.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1412129f0.h"
#include "unsorted/141246980.h"
#include "unsorted/1418532d0.h"
#include "unsorted/141b7e470.h"
#include "unsorted/141ce59e0.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1452340d0.h"

uint64_t sub_142d2dc80(uint64_t a1, uint64_t a2, struct s_142d2dc80_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14)
{
    struct s_142d2dc80_32 *v1;
    float v2, v4, v5, v6, v25, v27;
    uint32_t v3, v7, v8, v9, v10, v12, v13, v14, v15, v17, v18, v21, v22, v23, v24, v26, v28;
    void *v11, *v19, *v35, *v36;
    uint128_t v16, v20;
    struct s_142d2dc80_35 *v29;
    uint64_t v30, v31, v32, v34;
    bool v33;
    uint64_t local_1c0;
    uint8_t local_1b8[48];
    uint8_t local_188[228];

    if (((uint64_t)(sub_145234970(a3, 0, 0))) != a2) {
        return 0;
    }
    v1 = (struct s_142d2dc80_32 *)sub_144fe37f0(a3->f0x9c_32);
    if (v1 != NULL) {
        v2 = as_f32(a9);
        v3 = a7;
        v4 = as_f32(a8);
        v5 = as_f32(a11);
        v6 = as_f32(a6);
        v7 = a5;
        v8 = a10 == 0 ? v3 : v3 | 0x200;
        if (v6 == -1.0f) {
            v9 = v1->f0x30_32;
            if (v9 == 0) {
                v10 = 0xffffffff;
                v11 = (void *)v1->f0x38_64;
            } else {
                v12 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
                v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
                v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
                v15 = (v14 >> 16) ^ v14;
                v11 = (void *)v1->f0x38_64;
                v16 = (uint8_t)v15 & 0x7f;
                v17 = v15 >> 7;
                for (;;) {
                    v18 = v17 & (v9 - 1);
                    v19 = ((char *)(v11)) + (uint64_t)v18 * 144;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = (uint16_t)v21;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(((char *)(v19)) + ((uint64_t)v23 << 3) + 16) == v12) {
                                v10 = v23 | (v18 << 4);
                                goto break_b13;
                            }
                            v24 = (v22 - 1) & v22;
                            v22 = v24;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                        v10 = 0xffffffff;
                        break;
                    }
                    v17 = v18 + 1;
                }
            }
        break_b13:
            v25 = *(float_u *)(*(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v11)) + (uint64_t)(v10 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 20) << 3)) + 168);
            v6 = v25 * 0.9f;
        }
        v26 = a13;
        sub_141246b10(((struct s_141246b10_0 *)(local_1b8)));
        *(ptr_u *)local_1b8 = a3;
        *(uint32_u *)&local_1b8[8] = v7;
        *(uint64_u *)&local_1b8[16] = a2;
        *(float_u *)&local_1b8[44] = v6;
        *(uint64_u *)&local_1b8[24] = a4;
        *(uint32_u *)&local_188[224] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(v5 + 1.5707964f));
        *(uint32_u *)&local_188[156] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f), u128(0x4080000040800000, 0x4080000040800000), (uint128_t)as_u32(v4));
        *(float_u *)&local_188[92] = f32_min_x86(255.0f, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f), u128(0x41a0000041a00000, 0x41a0000041a00000), (uint128_t)as_u32(v2))));
        if (v8 != -1) {
            *(uint32_u *)&local_1b8[40] = v8;
        }
        v27 = as_f32(a12);
        if (v26 != -1) {
            *(uint32_u *)&local_188[216] = v26;
        }
        v28 = a14;
        if (v27 != -1.0f) {
            *(float_u *)&local_188[220] = v27;
        }
        if (v28 != -1) {
            sub_141b7e470(((struct class_146714220 *)(local_188)), v28);
        }
        local_1c0 = sub_141ce59e0(((struct s_141ce59e0_0 *)(local_1b8)));
        sub_1412129f0(a3, &local_1c0);
        v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v30 = v29->f0x20_64;
        for (;;) {
            if ((uint32_t)v30 == 0x1fffe) break;
            v31 = (uint64_t)(uint32_t)v30 << 2;
            v32 = v29->f0x20_64;
            v33 = v30 == v32;
            v29->f0x20_64 = v33 ? (*(uint32_u *)(v29->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000) : v32;
            if (v30 == v32) {
                v29->f0x10_32 = v29->f0x10_32 + 1;
                v34 = v29->f0x28_64 + v31;
                *(uint32_u *)v34 = *(uint32_u *)v34 | v29->f0x30_32;
                v35 = (void *)v29->f0x0_64;
                if (v35 == NULL) break;
                v36 = ((char *)(v35)) + v29->f0x8_32 * (uint32_t)v30;
                if (v29->f0x18_64 != 0) {
                    sub_14004c030(v29, v36);
                }
                ((struct class_14666b350 *)((struct class_14666b350 *)v36))->ctor(a3, 2, 0);
                return (uint64_t)v36;
            }
            v30 = v33 ? v30 : v32;
        }
        __trap("bp");
    }
    return 0;
}
