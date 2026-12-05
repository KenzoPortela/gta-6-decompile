#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142130f80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144d9a260.h"

void sub_142130f80(struct s_142130f80_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v21, *v25;
    uint32_t v2, v17, v18, v19, v20, v22, v27;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v16, v23, v24, v28;
    uint128_t v26;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 & 0xfffffffffffffff0) * 5;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 80;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v13 = v1;
    for (;;) {
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b12;
            v16 = (uint64_t)v13 + (v14 << 2) + 16;
            v17 = (uint32_t)*(uint16_u *)v16 * 0x85ebca6b;
            v18 = a1->f0x0_32 - 1;
            v19 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = (void *)a1->f0x8_64;
            v22 = (v20 >> 7) & v18;
            v23 = v22 * 80;
            v24 = v22;
            for (;;) {
                v25 = v21 + v23;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v24 = ((uint32_t)v24 + 1) & v18;
                v23 = v24 * 80;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(v25 + v28) = (uint8_t)v20 & 0x7f;
            *(uint32_u *)(v25 + (v28 << 2) + 16) = *(uint32_u *)v16;
            *(uint8_t *)v15 = 128;
        continue_b12:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = v13 + 80;
        if ((uint64_t)v13 == (uint64_t)v2 * 80 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
