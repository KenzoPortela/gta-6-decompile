#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420ad210.h"
#include "unsorted/140007d30.h"
#include "unsorted/1408ce2a0.h"
#include "unsorted/144da1090.h"

uint64_t sub_1420ad210(struct s_1420ad210_0 *a1, int32_t a2, void *a3)
{
    int64_t v1, v21;
    uint64_t v2, v6, v14, v15, v16, v18, v28;
    uint32_t v3, v4, v5, v12, v25, v26, v27;
    uint16_t v7, v24;
    struct s_1420ad210_32 *v8;
    struct s_1420ad210_33 *v9;
    int32_t v10, v11, v13, v17, v20, v22;
    void *v19;
    struct s_1420ad210_34 *v23;
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = (uint32_t)a2;
    v2 = a1->f0x0_64 + v1 * 12;
    v3 = *(uint16_u *)(v2 + 34);
    *(uint128_t *)(a1->f0x18_64 + (((v3 & 0x7fff) + ((uint64_t)(v3 >> 15) << 2)) << 2)) = *(uint128_t *)a3;
    v4 = *(uint16_u *)(v2 + 32);
    *(uint128_t *)(a1->f0x18_64 + (((v4 & 0x7fff) + ((uint64_t)(v4 >> 15) << 2)) << 2)) = *(uint128_t *)(a3 + 16);
    v5 = *(uint16_u *)(v2 + 36);
    *(uint128_t *)(a1->f0x18_64 + (((v5 & 0x7fff) + ((uint64_t)(v5 >> 15) << 2)) << 2)) = *(uint128_t *)(a3 + 32);
    v6 = (uint64_t)a1 + (v1 << 1) + 32;
    v7 = *(uint16_u *)v6;
    *(uint16_u *)v6 = v7 & 0x3fff;
    if (!((v7 >> 14) & 1)) {
        return v1;
    }
    v8 = (struct s_1420ad210_32 *)a1->f0x8_64;
    v9 = (struct s_1420ad210_33 *)sub_144da1090(v8, (uint32_t)a2, local_48);
    v10 = v9->f0x4e_16 - (uint32_t)v9->f0x48_16;
    v11 = v10 + a2;
    if (v10 >= 2) {
        v12 = a2 + 1;
        do {
            v13 = v12 + 1;
            v14 = (uint64_t)a1 + ((uint64_t)v12 << 1) + 33;
            *(uint8_t *)v14 = *(uint8_t *)v14 & 0xbf;
            v12 = v13;
        } while ((int32_t)v12 < v11);
    }
    v15 = v8->f0x1b0_64;
    v16 = 4 - ((uint64_t)v8->f0x1ac_32 << 2);
    v17 = 0xffffffff;
    for (;;) {
        v18 = (int64_t)v17 << 2;
        v1 = v16 + v18;
        v19 = (void *)(v15 + v18);
        do {
            if (v1 == 0) {
                return v1;
            }
            v19 = v19 + 4;
            v1 = v1 + 4;
            v20 = *(int16_u *)v19;
        } while (v20 < a2 || v11 <= v20);
        v21 = (uint64_t)v19 - v15;
        v17 = v21 >> 2;
        v1 = (uint32_t)((uint64_t)v21 >> 2);
        if ((uint32_t)((uint64_t)v21 >> 2) == -1) break;
        v22 = *(int16_u *)(v15 + (v1 << 2) + 2);
        v23 = (struct s_1420ad210_34 *)sub_144da1090(v8, (uint32_t)v22, local_44);
        v24 = v23->f0x4e_16;
        v25 = v23->f0x48_16;
        if ((int32_t)((uint32_t)(v24 + (uint64_t)(uint32_t)v22) - v25) <= v22) continue;
        v26 = v22;
        v27 = v24 - v25;
        do {
            v28 = (uint64_t)a1 + ((uint64_t)v26 << 1) + 33;
            *(uint8_t *)v28 = *(uint8_t *)v28 & 0xbf;
            v26 = v26 + 1;
            v27 = v27 - 1;
        } while (v27 != 0);
    }
    return v1;
}
