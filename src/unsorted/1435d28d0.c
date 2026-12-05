#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435d28d0.h"
#include "unsorted/14001cc30.h"

void sub_1435d28d0(struct s_1435d28d0_0 *a1, uint32_t a2)
{
    void *v1, *v10, *v12, *v19, *v21;
    uint32_t v2, v14, v15, v16, v17, v18, v23;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v11, v13, v20, v24;
    uint128_t v22;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v9 = 0;
    do {
        *(uint64_u *)(v1 + v9) = 0x8080808080808080;
        *(uint64_u *)(v1 + v9 + 8) = 0x8080808080808080;
        v9 = v9 + 144;
    } while ((v8 & 0xfffffffffffffff0) * 9 != v9);
    if (v2 == 0) {
        return;
    }
    v10 = v1;
    do {
        v11 = 0;
        do {
            v12 = v10 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b10;
            v13 = (uint64_t)v10 + (v11 << 3) + 16;
            v14 = *(uint32_u *)v13;
            v15 = a1->f0x0_32 - 1;
            v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
            v18 = (v17 >> 16) ^ v17;
            v19 = (void *)a1->f0x8_64;
            v20 = (v18 >> 7) & v15;
            for (;;) {
                v21 = v19 + v20 * 144;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 != 0) break;
                v20 = ((uint32_t)v20 + 1) & v15;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v21 + v24) = (uint8_t)v18 & 0x7f;
            *(uint64_u *)(v21 + (v24 << 3) + 16) = *(uint64_u *)v13;
            *(uint8_t *)v12 = 128;
        continue_b10:
            v11 = v11 + 1;
        } while (v11 != 16);
        v10 = v10 + 144;
    } while ((uint64_t)v10 != (uint64_t)v2 * 144 + (uint64_t)v1);
    return;
}
