#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ad9590.h"
#include "unsorted/1401a0620.h"
#include "unsorted/144d9a260.h"

void sub_143ad9590(struct s_143ad9590_0 *a1, uint32_t a2)
{
    uint32_t v1, v16, v17, v18, v19, v20, v22, v27;
    void *v2, *v10, *v12, *v14, *v21, *v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v11, v13, v15, v23, v24, v28;
    uint128_t v26;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = v8 + 1;
    if (v8 < 143) {
        v10 = (void *)a1 + 32;
    } else {
        v10 = (void *)sub_144d9c140(16, (v9 & 0xfffffffffffffff0) * 5);
    }
    a1->f0x10_64 = (uint64_t)v10;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(v10 + v11 + 8) = 0x8080808080808080;
        v11 = v11 + 80;
    } while ((v9 & 0xfffffffffffffff0) * 5 != v11);
    if (v1 == 0) {
        if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
            sub_144d9c130(v2); return;
        }
        return;
    }
    v12 = v2;
    do {
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b13;
            v15 = (uint64_t)v12 + (v13 << 2) + 16;
            v16 = *(uint32_u *)v15;
            v17 = a1->f0x0_32 - 1;
            v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = (void *)a1->f0x10_64;
            v22 = (v20 >> 7) & v17;
            v23 = v22 * 80;
            v24 = v22;
            for (;;) {
                v25 = v21 + v23;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v24 = ((uint32_t)v24 + 1) & v17;
                v23 = v24 * 80;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(v25 + v28) = (uint8_t)v20 & 0x7f;
            *(uint32_u *)(v25 + (v28 << 2) + 16) = *(uint32_u *)v15;
            *(uint8_t *)v14 = 128;
        continue_b13:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 80;
    } while ((uint64_t)v12 != (uint64_t)v1 * 80 + (uint64_t)v2);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
