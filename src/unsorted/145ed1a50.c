#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed1a50.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141169ae0.h"
#include "unsorted/141bb5b20.h"
#include "unsorted/143020a00.h"

void sub_145ed1a50(struct s_145ed1a50_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v12, v15, v16, v17, v18, v25, v26, v33;
    uint64_t v4, v6, v14, v19, v20, v23, v27, v30, v31, v32, v35;
    void *v5, *v7, *v11, *v13, *v21, *v22, *v28, *v29, *v34;
    uint128_t v8, v24;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 7184;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            local_54 = v3;
            local_50 = (uint64_t)a1;
            if (v10 == 0) {
                v3 = v3;
                break;
            }
            v11 = v7 + 16;
            local_48 = (uint64_t)v11;
            v12 = a1->f0x0_32;
            v13 = v7 + 32;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & (v12 + 0x1ffffff), (v2 < v18 ? v12 : 0) + (v2 - v18) > (v1 < v18 ? v12 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    v3 = v3;
                    goto L_b5;
                }
                v13 = v13 + 448;
            }
            v20 = v3;
            v21 = v5 + (uint64_t)v2 * 7184;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v14);
            v22 = v11 + v14 * 448;
            v23 = v20 * 448 + (uint64_t)v21;
            sub_141bb5b20(v23 + 16, v22);
            sub_143022680(v23 + 48, v22 + 32);
            *(uint8_t *)(v23 + 64) = *(uint8_t *)(v22 + 48);
            v7 = (void *)(a1->f0x8_64 + v6);
            v24 = *(uint128_t *)v7;
            v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
            v19 = v25 != 0 ? ctz32(v25) : 16;
        } else {
            v19 = v10;
            v14 = v3;
        }
        v26 = v19 - 1;
        if (v26 != (uint32_t)v14) {
            v27 = (uint32_t)v14;
            v28 = v7 + v27 * 448;
            *(uint8_t *)(v7 + v27) = *(uint8_t *)(v7 + v26);
            v29 = v7 + (uint64_t)v26 * 448;
            sub_141bb5b20(v28 + 16, v29 + 16);
            sub_143022680(v28 + 48, v29 + 48);
            *(uint8_t *)(v28 + 64) = *(uint8_t *)(v29 + 64);
            v2 = v4;
            v3 = v26;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b5:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v30 = v3;
    v31 = (uint64_t)v2 * 7184 + (uint64_t)v5;
    *(uint8_t *)(v30 + v31) = 128;
    v32 = v30 * 448 + v31;
    v33 = *(uint32_u *)(v32 + 52);
    if (v33 != 0) {
        v34 = *(ptr_u *)(v32 + 56);
        v35 = ((uint64_t)v33 << 7) + ((uint64_t)v33 << 8);
        for (;;) {
            VCALL(v34, 0)(v34, 0);
            if (v35 == 384) break;
            v34 = v34 + 384;
            v35 = v35 - 384;
        }
    }
    *(uint128_u *)(v32 + 48) = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
