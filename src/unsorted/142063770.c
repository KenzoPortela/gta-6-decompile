#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142063770.h"
#include "unsorted/144dd1900.h"

int32_t sub_142063770(uint32_t a1, void *a2, struct s_142063770_2 *a3)
{
    uint64_t v1, v3, v4, v12, v15;
    uint32_t v2, v5, v7, v8, v11, v13, v14, v22, v23;
    uint128_t v6, v10;
    void *v9;
    float v16, v17, v18, v19, v20, v21;
    uint8_t local_48[24];

    if (a1 == 0) {
        return 0xffffffff;
    }
    *(uint64_u *)&local_48[16] = a3->f0x10_64;
    *(uint128_t *)local_48 = *(uint128_u *)a3;
    v1 = sub_144dd1900(&local_48[8], 12, 0);
    v2 = *(uint32_u *)&local_48[20];
    v3 = ((v2 >> 1) ^ (((uint64_t)v2 << 32) | (uint32_t)v1)) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ *(uint64_u *)local_48 ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (a1 - 1);
        v9 = a2 + (uint64_t)v8 * 528;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = a3->f0x0_64;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                v15 = (uint64_t)v9 + 16 + (v14 << 5);
                if (*(uint64_u *)v15 != v12) goto continue_14206389e;
                v16 = *(float_u *)(v15 + 8);
                v17 = a3->f0x8_f32;
                if (v16 != v17) goto continue_14206389e;
                v18 = *(float_u *)(v15 + 12);
                v19 = a3->f0xc_f32;
                if (v18 != v19) goto continue_14206389e;
                v20 = *(float_u *)(v15 + 16);
                v21 = a3->f0x10_f32;
                if (!f32_lessgreater(v20, v21) && !f32_unordered(v20, v21) && *(uint32_u *)(v15 + 20) == a3->f0x14_32) {
                    return v14 | (v8 << 4);
                }
            continue_14206389e:
                v22 = (v13 - 1) & v13;
                v13 = v22;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v23 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    return v23;
}
