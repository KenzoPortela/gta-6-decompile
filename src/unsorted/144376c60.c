#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144376c60.h"
#include "unsorted/1401a0620.h"
#include "unsorted/144d9a260.h"

void sub_144376c60(struct s_144376c60_0 *a1, uint32_t a2)
{
    uint32_t v1, v12, v18, v19, v20, v21, v22, v27;
    void *v2, *v11, *v14, *v16, *v23, *v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v13, v15, v17, v24, v28;
    uint128_t v26;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = (v8 >> 32) | v8;
    v10 = v9 + 1;
    if (v9 < 31) {
        v11 = (void *)a1 + 32;
        v12 = 1;
    } else {
        v11 = (void *)sub_144d9c140(16, (v10 & 0xfffffffffffffff0) * 9);
        v12 = (uint32_t)(v10 >> 4);
    }
    a1->f0x10_64 = (uint64_t)v11;
    a1->f0x0_32 = v12;
    v13 = 0;
    do {
        *(uint64_u *)(v11 + v13) = 0x8080808080808080;
        *(uint64_u *)(v11 + v13 + 8) = 0x8080808080808080;
        v13 = v13 + 144;
    } while ((v10 & 0xfffffffffffffff0) * 9 != v13);
    if (v1 == 0) {
        if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
            sub_144d9c130(v2); return;
        }
        return;
    }
    v14 = v2;
    do {
        v15 = 0;
        do {
            v16 = v14 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b13;
            v17 = (uint64_t)v14 + (v15 << 3) + 16;
            v18 = *(uint32_u *)v17;
            v19 = a1->f0x0_32 - 1;
            v20 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
            v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
            v22 = (v21 >> 16) ^ v21;
            v23 = (void *)a1->f0x10_64;
            v24 = (v22 >> 7) & v19;
            for (;;) {
                v25 = v23 + v24 * 144;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v24 = ((uint32_t)v24 + 1) & v19;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(v25 + v28) = (uint8_t)v22 & 0x7f;
            *(uint64_u *)(v25 + (v28 << 3) + 16) = *(uint64_u *)v17;
            *(uint8_t *)v16 = 128;
        continue_b13:
            v15 = v15 + 1;
        } while (v15 != 16);
        v14 = v14 + 144;
    } while ((uint64_t)v14 != (uint64_t)v1 * 144 + (uint64_t)v2);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
