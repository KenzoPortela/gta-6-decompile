#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412d41b0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144d9a260.h"

void sub_1412d41b0(struct s_1412d41b0_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v21, *v23;
    uint32_t v2, v17, v20, v25, v27, v28;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v16, v18, v19, v22, v29;
    uint128_t v24, v26;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 & 0xfffffffffffffff0) * 9;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 144;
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
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b9;
            v15 = (uint64_t)v12 + (v13 << 3) + 16;
            v16 = *(uint64_u *)v15;
            v17 = a1->f0x0_32 - 1;
            v18 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
            v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
            v20 = (v19 >> 33) ^ v19;
            v21 = (void *)a1->f0x8_64;
            v22 = (v20 >> 7) & v17;
            v23 = v21 + v22 * 144;
            v24 = *(uint128_t *)v23;
            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
            if (v25 == 0) {
                for (;;) {
                    v22 = ((uint32_t)v22 + 1) & v17;
                    v23 = v21 + v22 * 144;
                    v26 = *(uint128_t *)v23;
                    v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                    if (v27 != 0) {
                        v28 = v27;
                        break;
                    }
                }
            } else {
                v28 = v25;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(v23 + v29) = (uint8_t)v20 & 0x7f;
            *(uint64_u *)(v23 + (v29 << 3) + 16) = *(uint64_u *)v15;
            *(uint8_t *)v14 = 128;
        continue_b9:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 144;
    } while ((uint64_t)v12 != (uint64_t)v2 * 144 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
