#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431bb470.h"
#include "unsorted/1400056a0.h"
#include "unsorted/1410be900.h"
#include "unsorted/144d9a260.h"

void sub_1431bb470(struct s_1431bb470_0 *a1, uint32_t a2)
{
    uint32_t v1, v19, v22, v26;
    void *v2, *v11, *v13, *v15, *v16, *v24, *v28;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v14, v17, v18, v20, v21, v23, v27;
    uint128_t v25;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x10_64;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = v8 + 1;
    v10 = v9 >> 4;
    if (v8 < 271) {
        v11 = (void *)a1 + 32;
    } else {
        v11 = (void *)sub_144d9c140(16, v10 * 208);
    }
    a1->f0x10_64 = (uint64_t)v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(v11 + v12 + 8) = 0x8080808080808080;
        v12 = v12 + 208;
    } while (v10 * 208 != v12);
    if (v1 == 0) {
        if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
            sub_144d9c130(v2); return;
        }
        return;
    }
    v13 = v2;
    do {
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b13;
            v16 = (void *)a1->f0x10_64;
            v17 = (uint64_t)v13 + 16 + v14 * 12;
            v18 = *(uint32_u *)(v17 + 4);
            v19 = a1->f0x0_32 - 1;
            v20 = (((uint64_t)*(uint32_u *)v17 + 0x651e95c4d06fbfb1) ^ v18) * 0x9ddfea08eb382d69;
            v21 = ((v20 >> 47) ^ (v18 ^ v20)) * 0x9ddfea08eb382d69;
            v22 = ((v21 >> 47) ^ v21) * 0xeb382d69;
            v23 = (v22 >> 7) & v19;
            for (;;) {
                v24 = v16 + v23 * 208;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 != 0) break;
                v23 = ((uint32_t)v23 + 1) & v19;
            }
            v27 = ctz32(v26);
            *(uint8_t *)(v24 + v27) = (uint8_t)v22 & 0x7f;
            v28 = v24 + v27 * 12;
            *(uint32_u *)(v28 + 24) = *(uint32_u *)(v17 + 8);
            *(uint64_u *)(v28 + 16) = *(uint64_u *)v17;
            *(uint8_t *)v15 = 128;
        continue_b13:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = v13 + 208;
    } while ((uint64_t)v13 != (uint64_t)v1 * 208 + (uint64_t)v2);
    if (((v2 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v2)) == 0) {
        sub_144d9c130(v2); return;
    }
    return;
}
