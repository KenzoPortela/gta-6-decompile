#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452b2b50.h"
#include "unsorted/140007d30.h"
#include "unsorted/1408ce2a0.h"
#include "unsorted/1420ad210.h"
#include "unsorted/144da1090.h"

uint64_t sub_1452b2b50(struct s_1452b2b50_0 *a1, int32_t a2, void *a3)
{
    int64_t v1, v18;
    uint32_t v2, v9, v19, v23, v24;
    uint64_t v3, v11, v12, v13, v15, v22, v25;
    uint16_t v4, v21;
    struct s_1452b2b50_32 *v5;
    struct s_1452b2b50_33 *v6;
    int32_t v7, v8, v10, v14, v17;
    void *v16;
    struct s_1452b2b50_34 *v20;
    uint64_t local_50;
    uint8_t local_48[4];
    uint8_t local_44[4];

    v1 = (uint32_t)a2;
    v2 = *(uint16_u *)(a1->f0x0_64 + v1 * 12 + 34);
    *(uint128_t *)(a1->f0x18_64 + (((v2 & 0x7fff) + ((uint64_t)(v2 >> 15) << 2)) << 2)) = *(uint128_t *)a3;
    v3 = (uint64_t)a1 + (v1 << 1) + 32;
    v4 = *(uint16_u *)v3;
    *(uint16_u *)v3 = v4 & 0x3fff;
    if (!((v4 >> 14) & 1)) {
        return v1;
    }
    v5 = (struct s_1452b2b50_32 *)a1->f0x8_64;
    v6 = (struct s_1452b2b50_33 *)sub_144da1090(v5, (uint32_t)a2, local_48);
    v7 = v6->f0x4e_16 - (uint32_t)v6->f0x48_16;
    v8 = v7 + a2;
    if (v7 >= 2) {
        v9 = a2 + 1;
        do {
            v10 = v9 + 1;
            v11 = (uint64_t)a1 + ((uint64_t)v9 << 1) + 33;
            *(uint8_t *)v11 = *(uint8_t *)v11 & 0xbf;
            v9 = v10;
        } while ((int32_t)v9 < v8);
    }
    v12 = v5->f0x1b0_64;
    v13 = 4 - ((uint64_t)v5->f0x1ac_32 << 2);
    v14 = 0xffffffff;
    for (;;) {
        v15 = (int64_t)v14 << 2;
        v1 = v13 + v15;
        v16 = (void *)(v12 + v15);
        do {
            if (v1 == 0) {
                return v1;
            }
            v16 = v16 + 4;
            v1 = v1 + 4;
            v17 = *(int16_u *)v16;
        } while (v17 < a2 || v8 <= v17);
        v18 = (uint64_t)v16 - v12;
        v14 = v18 >> 2;
        v1 = (uint32_t)((uint64_t)v18 >> 2);
        if ((uint32_t)((uint64_t)v18 >> 2) == -1) break;
        v19 = *(int16_u *)(v12 + (v1 << 2) + 2);
        local_50 = v19;
        v20 = (struct s_1452b2b50_34 *)sub_144da1090(v5, v19, local_44);
        v21 = v20->f0x4e_16;
        v22 = local_50;
        v23 = v20->f0x48_16;
        if ((int32_t)((uint32_t)(v21 + v22) - v23) <= (int32_t)v22) continue;
        v24 = v21 - v23;
        for (;;) {
            v25 = (uint64_t)a1 + ((uint64_t)(uint32_t)v22 << 1) + 33;
            *(uint8_t *)v25 = *(uint8_t *)v25 & 0xbf;
            if (v24 == 1) break;
            v22 = (uint32_t)v22 + 1;
            v24 = v24 - 1;
        }
    }
    return v1;
}
