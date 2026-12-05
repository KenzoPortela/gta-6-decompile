#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14540f4b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140031d50.h"
#include "unsorted/140057c80.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1404a98e0.h"
#include "unsorted/1420aa900.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/14540f740.h"
#include "unsorted/14540f790.h"

void sub_14540f4b0(struct s_14540f4b0_0 *a1)
{
    struct s_14540f4b0_32 *v1;
    struct s_14540f4b0_33 *v2;
    uint64_t v3, v13, v14, v15;
    struct s_14540f4b0_34 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11;
    uint32_t v12, v16, v17;
    uint8_t local_140[17];
    uint8_t local_128[76];
    uint8_t local_d8[64];

    v1 = (struct s_14540f4b0_32 *)a1->f0x20_64;
    if ((v1->f0x84_8 & 8) == 0) {
        return;
    }
    v2 = (struct s_14540f4b0_33 *)sub_144e8f430((void *)v1 + 16, *(uint32_u *)&g_14999eeac);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e8f2f0(a1, &g_14999eee0) != 0) {
        return;
    }
    if (v2->f0x10_16 == 0) {
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2->f0x8_64 + (v3 << 3));
        v5 = *(uint128_t *)v4;
        sub_140057c80(local_d8, a1, v4->f0x24_32, 0, 0);
        v6 = *(uint128_t *)local_d8;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
            v7 = (uint32_t)v5;
            v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6)), *(uint128_u *)&local_d8[32], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)&local_d8[16], v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v6, *(uint128_u *)&local_d8[48]))));
            sub_144e75fe0(local_128);
            v9 = v_fadd32x4(v8, *(uint128_u *)local_128);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 4096.0f)) {
                sub_14540f740(local_128);
                *(uint32_u *)&local_128[4] = v4->f0x24_32;
                *(uint128_t *)&local_128[16] = *(uint128_u *)((void *)v4 + 16);
                *(uint128_t *)&local_128[32] = *(uint128_t *)v4;
                *(uint64_u *)&local_128[48] = v4->f0x28_64;
                *(uint32_u *)&local_128[56] = v4->f0x38_32;
                *(uint64_u *)&local_128[60] = 0x3f800000447a0000;
                v12 = v4->f0x30_32;
                *(uint8_t *)&local_140[16] = 3;
                *(uint32_u *)&local_128[68] = v12;
                *(uint32_u *)&local_128[72] = 0;
                *(uint64_u *)local_140 = ((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1 ? (uint64_t)a1 : 0;
                v13 = (uint64_t)v2 + v3;
                v14 = (v13 ^ ((uint64_t)a1 + 0x651e95c4d06fbfb1)) * 0x9ddfea08eb382d69;
                v15 = ((v14 >> 47) ^ (v13 ^ v14)) * 0x9ddfea08eb382d69;
                *(uint64_u *)&local_140[8] = ((v15 >> 47) ^ v15) * 0x9ddfea08eb382d69;
                v16 = v4->f0x20_32;
                if (v16 != 0) {
                    if (v16 != 1) goto L_b9;
                    v17 = 3;
                } else {
                    v17 = 4;
                }
                *(uint32_u *)local_128 = v17;
                sub_14540f790(local_128, local_140, 0);
            }
        }
    L_b9:
        v3 = v3 + 1;
        if (v3 >= v2->f0x10_16) break;
    }
    return;
}
