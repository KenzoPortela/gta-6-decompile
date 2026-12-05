#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14557a190.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14011e390.h"
#include "unsorted/140168500.h"
#include "unsorted/1401d73b0.h"
#include "unsorted/144e51210.h"
#include "unsorted/145092e60.h"

void sub_14557a190(struct class_14646d210 *a1, struct s_145093240_2 *a2, void *a3, void *a4, uint32_t a5, uint8_t a6, uint8_t a7, uint64_t a8)
{
    struct s_14557a190_32 *v1;
    uint128_t v2, v3, v5;
    uint32_t v4, v11, v23, v24;
    v256_t v6;
    struct s_144e51960_0 *v7;
    int16_t v8;
    uint64_t v9, v10, v13, v22;
    void *v12;
    uint16_t v14, v18;
    uint8_t v15, v16, v17, v19, v20, v21, v25;
    uint8_t local_f9;
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    v1 = (struct s_14557a190_32 *)a8;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint128_t *)(a3 + 16);
    v3 = *(uint128_t *)(a3 + 32);
    v4 = a5;
    v5 = v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v3, v2, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)local_f8 = v_fmul32x4(v5, *(uint128_u *)a3);
    *(uint128_t *)&local_f8[16] = v_shuffle32x4(v_fmul32x4(v5, v2), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_f8[32] = v_shuffle32x4(v_fmul32x4(v5, v3), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_f8[48] = *(uint128_t *)(a3 + 48);
    v6 = *(v256_u *)a4;
    *(v256_u *)&local_b8[32] = *(v256_u *)(a4 + 32);
    *(v256_u *)local_b8 = v6;
    v7 = (struct s_144e51960_0 *)v1->f0x18_64;
    if ((uint8_t)sub_144e51960(v7) == 0) {
        v8 = v1->f0x34_16;
        if (v8 < 1) {
            return;
        }
        v9 = 0;
        v10 = 34;
        do {
            v11 = (uint32_t)v9 & 0x1f;
            v12 = (void *)a1 + ((uint64_t)((uint32_t)v9 >> 5) << 2);
            if (lshr32(*(uint32_u *)(v12 + 672), v11) & 1) goto continue_b12;
            v13 = v1->f0x18_64;
            v14 = *(uint16_u *)(v10 + (((uint64_t)(lshr32(*(uint32_u *)(v12 + 544), (uint8_t)v11) & 1) << 1) + v1->f0x20_64));
            if (((v13 == 0) | (v14 == 0xffff)) == 0) {
                v15 = a1->f0x37c_8;
                local_f9 = a1->f0x338_8;
                v16 = (uint8_t)sub_144e51b80(a1);
                sub_145093240(a1, v13 + (uint64_t)v14 * 272, a2, local_f8, local_b8, 1, v4, a1->f0x218_32, a1->f0x21c_32, v16, local_f9, v15 & 1, 1);
            }
        continue_b12:
            v9 = v9 + 1;
            v10 = v10 + 112;
        } while ((uint64_t)v8 != v9);
    } else {
        v17 = a7;
        if (a6 != 0) {
            v18 = v1->f0xd8_16;
            if (v18 == 0xffff || v7 == NULL) {
                v19 = 0;
            } else {
                v7 = (void *)v7 + (uint64_t)v18 * 272;
                v19 = 1;
            }
        } else {
            v19 = 0;
        }
        v20 = a1->f0x338_8;
        v21 = a1->f0x37c_8 & 1;
        v22 = sub_144e51b80(a1);
        v23 = a1->f0x21c_32;
        v24 = a1->f0x218_32;
        v25 = (uint8_t)sub_1450931d0(a1->f0x8_64, v17) ^ 1;
        sub_145093240(a1, v7, a2, local_f8, local_b8, v25, v4, v24, v23, (uint8_t)v22, v20, v21, v19);
    }
    return;
}
