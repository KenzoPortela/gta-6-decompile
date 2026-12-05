#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423fd060.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1410a9b90.h"
#include "unsorted/144d9a260.h"

void sub_1423fd060(struct s_1423fd060_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v21, *v23, *v27, *v29, *v30;
    uint32_t v2, v16, v17, v18, v19, v20, v25, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v22;
    uint128_t v24, v28;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 1040;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 1040;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v12 = v1;
    do {
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b10;
            v15 = (uint64_t)v12 + 16 + (v13 << 6);
            v16 = *(uint32_u *)v15;
            v17 = a1->f0x0_32 - 1;
            v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = (void *)a1->f0x8_64;
            v22 = (v20 >> 7) & v17;
            for (;;) {
                v23 = v21 + v22 * 1040;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v17;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v23 + v26) = (uint8_t)v20 & 0x7f;
            v27 = v23 + (v26 << 6);
            *(uint32_u *)(v27 + 16) = *(uint32_u *)v15;
            v28 = *(uint128_u *)(v15 + 20);
            *(uint128_u *)(v27 + 24) = *(uint128_u *)(v15 + 8);
            *(uint128_u *)(v27 + 36) = v28;
            *(uint32_u *)(v27 + 52) = *(uint32_u *)(v15 + 36);
            *(uint32_u *)(v27 + 56) = *(uint32_u *)(v15 + 40);
            *(uint32_u *)(v27 + 60) = *(uint32_u *)(v15 + 44);
            v29 = (void *)(v15 + 48);
            *(uint64_u *)(v27 + 64) = *(uint64_u *)v29;
            v30 = (void *)(v15 + 56);
            *(uint32_u *)(v27 + 72) = *(uint32_u *)v30;
            *(uint64_u *)v29 = 0;
            *(uint32_u *)v30 = 0;
            *(uint8_t *)v14 = 128;
        continue_b10:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 1040;
    } while ((uint64_t)v12 != (uint64_t)v2 * 1040 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
