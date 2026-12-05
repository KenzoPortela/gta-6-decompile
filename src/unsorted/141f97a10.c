#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f97a10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144d9a260.h"

void sub_141f97a10(struct s_141f97a10_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v15, *v23;
    uint32_t v2, v18, v21, v25, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v17, v19, v20, v22;
    uint128_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 272;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 272;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v12 = v1;
    for (;;) {
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b12;
            v15 = (void *)a1->f0x8_64;
            v16 = (uint64_t)v12 + 16 + (v13 << 4);
            v17 = *(uint64_u *)v16;
            v18 = a1->f0x0_32 - 1;
            v19 = ((v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
            v20 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
            v21 = (v20 >> 33) ^ v20;
            v22 = (v21 >> 7) & v18;
            for (;;) {
                v23 = v15 + v22 * 272;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v18;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(v23 + v26) = (uint8_t)v21 & 0x7f;
            *(uint128_u *)(v23 + (v26 << 4) + 16) = *(uint128_u *)v16;
            *(uint8_t *)v14 = 128;
        continue_b12:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 272;
        if ((uint64_t)v12 == (uint64_t)v2 * 272 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
