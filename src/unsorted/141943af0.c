#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141943af0.h"
#include "unsorted/14171f5c0.h"
#include "unsorted/144d9a260.h"

void sub_141943af0(uint32_t a1)
{
    void *v1, *v13, *v14, *v16, *v17, *v22, *v26, *v27, *v30, *v32;
    uint32_t v2, v19, v20, v21, v24;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v18, v25, v29;
    uint128_t v23;
    int32_t v28;
    v256_t v31;

    v1 = *(ptr_u *)&g_1476611b0;
    v2 = *(uint32_u *)&g_1476611a8;
    v3 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = v8 >> 4;
    v10 = v9 * 3856;
    v11 = sub_144d9c140(16, v10);
    *(uint64_u *)&g_1476611b0 = v11;
    *(uint32_u *)&g_1476611a8 = (uint32_t)(v8 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 3856;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v13 = v1;
    v14 = v1 + 24;
    do {
        v15 = 0;
        v16 = v14;
        do {
            v17 = v13 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b13;
            v18 = (uint64_t)v13 + 16 + v15 * 240;
            v19 = *(uint64_u *)v18;
            v20 = v9 - 1;
            v21 = (v19 >> 7) & v20;
            do {
                v22 = (void *)(v11 + (uint64_t)v21 * 3856);
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 == 0) goto continue_b12;
                v25 = ctz32(v24);
                *(uint8_t *)(v22 + v25) = (uint8_t)v19 & 0x7f;
                v26 = v22 + v25 * 240;
                *(uint64_u *)(v26 + 16) = *(uint64_u *)v18;
                v27 = v26 + 24;
                *(uint64_u *)v27 = 0;
                *(uint32_u *)(v26 + 32) = 0;
                *(uint64_u *)(v26 + 40) = 0;
                *(uint64_u *)(v26 + 48) = 0x1c0000001c;
                *(uint64_u *)(v26 + 56) = 0x10000000100;
                *(uint64_u *)(v26 + 64) = 0xffff000000000000;
                *(uint64_u *)(v26 + 80) = 0;
                *(uint32_u *)(v26 + 88) = 0;
                *(uint64_u *)(v26 + 96) = 0;
                *(uint64_u *)(v26 + 104) = 0x1c0000001c;
                *(uint64_u *)(v26 + 112) = 0x10000000100;
                *(uint64_u *)(v26 + 120) = 0xffff000000000000;
                *(uint64_u *)(v26 + 136) = 0;
                *(uint32_u *)(v26 + 144) = 0;
                *(uint64_u *)(v26 + 152) = 0;
                *(uint64_u *)(v26 + 160) = 0x1c0000001c;
                *(uint64_u *)(v26 + 168) = 0x10000000100;
                *(uint64_u *)(v26 + 176) = 0xffff000000000000;
                *(uint64_u *)(v26 + 192) = 0;
                *(uint32_u *)(v26 + 200) = 0;
                *(uint64_u *)(v26 + 208) = 0;
                *(uint64_u *)(v26 + 216) = 0x1c0000001c;
                *(uint64_u *)(v26 + 224) = 0x10000000100;
                *(uint64_u *)(v26 + 232) = 0xffff000000000000;
                v28 = *(uint32_u *)(v18 + 232);
                *(uint32_u *)(v26 + 248) = v28;
                if (v28 != 0) {
                    v29 = 0;
                    do {
                        v30 = v16 + v29;
                        v31 = *(v256_u *)v30;
                        v32 = v27 + v29;
                        *(v256_u *)(v32 + 24) = *(v256_u *)(v30 + 24);
                        *(v256_u *)v32 = v31;
                        v29 = v29 + 56;
                    } while ((uint64_t)((int64_t)v28 * 56) != v29);
                }
                *(uint8_t *)v17 = 128;
            continue_b12:
                v21 = (v21 + 1) & v20;
            } while ((uint16_t)v24 == 0);
        continue_b13:
            v15 = v15 + 1;
            v16 = v16 + 240;
        } while (v15 != 16);
        v13 = v13 + 3856;
        v14 = v14 + 3856;
    } while ((uint64_t)v13 != (uint64_t)v2 * 3856 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
