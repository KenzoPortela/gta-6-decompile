#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144118e20.h"
#include "unsorted/1415372d0.h"
#include "unsorted/141892950.h"

int32_t sub_144118e20(struct s_144118e20_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v15, v19;
    void *v2, *v6;
    uint128_t v3, v7, v14, v16, v17, v18;
    uint16_t v12;
    uint8_t local_c8[64];

    if (a3 == 0) {
        return 0;
    }
    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (uint8_t)a3 & 0x7f;
    v4 = a3 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 1808;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 112) != a3) goto continue_144118ec2;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = *(uint16_u *)(v2 + (uint64_t)(v11 >> 4) * 1808 + (uint64_t)(v10 & 0xf) * 112 + 48);
                if (v12 == 0) {
                    return 0;
                }
                *(uint128_t *)a2 = 0;
                v13 = 0;
                do {
                    *(uint64_u *)local_c8 = 0x3f800000;
                    *(uint64_u *)&local_c8[8] = 0;
                    *(uint64_u *)&local_c8[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_c8[24] = 0;
                    *(uint64_u *)&local_c8[32] = 0;
                    *(uint64_u *)&local_c8[40] = 0x3f800000;
                    *(uint128_t *)&local_c8[48] = 0;
                    if ((uint8_t)sub_141892950(a1, local_c8, a3, v13) == 0) {
                        return 0;
                    }
                    v14 = *(uint128_t *)&local_c8[48];
                    v15 = v13 + 1;
                    v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v17 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v14), *(uint128_u *)a2);
                    *(uint128_t *)a2 = v17;
                    v13 = v15;
                } while (v12 != v13);
                v18 = (uint128_t)as_u32(1.0f / (float)(int32_t)(uint32_t)v12);
                *(uint128_t *)a2 = v_fmul32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0));
                return ((uint64_t)v15 & 0xffffffffffffff00) | 1;
            continue_144118ec2:
                v19 = (v9 - 1) & v9;
                v9 = v19;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}
