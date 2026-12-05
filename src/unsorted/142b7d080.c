#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b7d080.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1403e1f70.h"
#include "unsorted/140d36b70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_142b7d080(struct s_142b7d080_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v16, *v17, *v22, *v26, *v28;
    uint32_t v2, v19, v20, v24, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v18, v21, v27;
    uint128_t v23;
    v256_t v29, v30, v31;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 4624;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 4624;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v14 = v1;
    do {
        v15 = 0;
        do {
            v16 = v14 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b18;
            v17 = (void *)a1->f0x8_64;
            v18 = (uint64_t)v14 + 16 + v15 * 288;
            v19 = *(uint32_u *)v18;
            v20 = a1->f0x0_32 - 1;
            v21 = (v19 >> 7) & v20;
            for (;;) {
                v22 = v17 + v21 * 4624;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v24 != 0) break;
                v21 = ((uint32_t)v21 + 1) & v20;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v22 + v25) = (uint8_t)v19 & 0x7f;
            v26 = v22 + v25 * 288;
            *(uint32_u *)(v26 + 16) = *(uint32_u *)v18;
            sub_1403e1f70(v26 + 32, v18 + 16);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v27 = *(uint64_u *)v13;
            v28 = v26 + 96;
            if (v27 == 0) {
                *(v256_u *)(v26 + 192) = v256(0, 0, 0, 0);
                *(v256_u *)(v26 + 160) = v256(0, 0, 0, 0);
                *(v256_u *)(v26 + 128) = v256(0, 0, 0, 0);
                *(v256_u *)v28 = v256(0, 0, 0, 0);
            }
            v29 = *(v256_u *)(v18 + 80);
            v30 = *(v256_u *)(v18 + 112);
            v31 = *(v256_u *)(v18 + 144);
            *(v256_u *)(v26 + 192) = *(v256_u *)(v18 + 176);
            *(v256_u *)(v26 + 160) = v31;
            *(v256_u *)(v26 + 128) = v30;
            *(v256_u *)v28 = v29;
            *(uint128_t *)(v26 + 224) = *(uint128_t *)(v18 + 208);
            *(uint128_t *)(v26 + 240) = *(uint128_t *)(v18 + 224);
            *(uint128_u *)(v26 + 269) = *(uint128_u *)(v18 + 253);
            *(uint128_t *)(v26 + 256) = *(uint128_t *)(v18 + 240);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v27 = *(uint64_u *)v13;
            }
            if (v27 == 0) {
                *(uint32_u *)(v26 + 288) = 0;
            }
            *(uint32_u *)(v26 + 288) = *(uint32_u *)(v18 + 272);
            *(uint8_t *)v16 = 128;
        continue_b18:
            v15 = v15 + 1;
        } while (v15 != 16);
        v14 = v14 + 4624;
    } while ((uint64_t)v14 != (uint64_t)v2 * 4624 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
