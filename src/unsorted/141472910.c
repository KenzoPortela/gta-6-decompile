#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141472910.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400546e0.h"
#include "unsorted/1408abcf0.h"
#include "unsorted/1410e4230.h"
#include "unsorted/1412b68c0.h"
#include "unsorted/142760050.h"
#include "unsorted/1427600d0.h"
#include "unsorted/142bb6b60.h"
#include "unsorted/142bb6b70.h"
#include "unsorted/144e688c0.h"
#include "unsorted/144eebc90.h"

int8_t sub_141472910(void)
{
    sub_141472920();
    return 1;
}

int8_t sub_141472920(void)
{
    uint8_t v1, v22, v24, v25, v26, v27, v28, v31, v32, v33;
    uint32_t v2, v3, v5, v6, v8, v9, v12, v13, v14, v15, v18;
    void *v4, *v10, *v17, *v19, *v21, *v23, *v29, *v30;
    uint128_t v7, v11;
    uint64_t v16, v20;
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint8_t *)&g_149a62e60;
    if (v1 >= 2) {
        v2 = *(uint32_u *)&g_149a62e78;
        if (v2 != 0) {
            v3 = (uint32_t)v1 * 0x85ebca6b;
            v4 = *(ptr_u *)&g_149a62e80;
            v5 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = v6 >> 7;
            for (;;) {
                v9 = v8 & (v2 - 1);
                v10 = v4 + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint8_t *)(v10 + 16 + (uint64_t)v14 * 24) == v1) {
                            v15 = (v9 << 4) | v14;
                            if (v15 == -1) goto break_b2;
                            v16 = (uint64_t)v4 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24;
                            if (*(uint32_u *)(v16 + 28) == 0) goto break_b2;
                            v17 = *(ptr_u *)(v16 + 32);
                            local_38 = *(uint128_t *)v17;
                            sub_142760050(&local_38, 2);
                            local_48 = *(uint128_t *)v17;
                            sub_1427600d0(&local_48, 0xffffffff);
                            goto break_b2;
                        }
                        v18 = (v13 - 1) & v13;
                        if (v18 == 0) break;
                        v13 = v18;
                    }
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                v8 = v9 + 1;
            }
        }
    }
break_b2:
    sub_1410e4350();
    if ((uint8_t)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000) != 0) {
        sub_142bb6b70(&local_50);
        for (;;) {
            if (local_50 == 0) break;
            sub_142bb6b60(&local_50, &local_58);
            v19 = (void *)local_58;
            if (v19 == NULL) continue;
            v20 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
            v21 = v19 + v20;
            v22 = *(uint8_t *)(v21 + 24);
            if (v22 != 30) {
                v23 = *(ptr_u *)(v19 + ((uint64_t)v22 << 3) + 160);
                if (v23 != NULL && (*(uint8_t *)(v23 + 18) & 4) == 0) goto L_b24;
            }
            v24 = *(uint8_t *)(v19 + (v20 + 1) + 24);
            if (v24 != 30) {
                v23 = *(ptr_u *)(v19 + ((uint64_t)v24 << 3) + 160);
                if (v23 != NULL && (*(uint8_t *)(v23 + 18) & 4) == 0) goto L_b24;
            }
            v25 = *(uint8_t *)(v21 + 26);
            if (v25 != 30) {
                v23 = *(ptr_u *)(v19 + ((uint64_t)v25 << 3) + 160);
                if (v23 != NULL && (*(uint8_t *)(v23 + 18) & 4) == 0) goto L_b24;
            }
            v26 = *(uint8_t *)(v21 + 27);
            if (v26 != 30) {
                v23 = *(ptr_u *)(v19 + ((uint64_t)v26 << 3) + 160);
                if (v23 != NULL && (*(uint8_t *)(v23 + 18) & 4) == 0) goto L_b24;
            }
            v27 = *(uint8_t *)(v21 + 28);
            if (v27 != 30) {
                v23 = *(ptr_u *)(v19 + ((uint64_t)v27 << 3) + 160);
                if (v23 != NULL && (*(uint8_t *)(v23 + 18) & 4) == 0) goto L_b24;
            }
            v28 = *(uint8_t *)(v21 + 29);
            if (v28 == 30) continue;
            v23 = *(ptr_u *)(v19 + ((uint64_t)v28 << 3) + 160);
            if (v23 == NULL || (*(uint8_t *)(v23 + 18) & 4) != 0) continue;
        L_b24:
            v29 = *(ptr_u *)v19;
            v30 = (void *)sub_144e688c0(*(uint32_u *)(v29 + 156));
            if (v30 == NULL) continue;
            if ((*(uint8_t *)(v23 + 233) & 3) == 0) {
                v31 = *(uint8_t *)(v29 + 48);
                if (*(uint8_t *)(v23 + 164) > 1 || (*(uint8_t *)(v23 + 236) & 8) != 0) {
                    if (v31 != 4 && v31 != 2) continue;
                    if ((*(uint8_t *)(v23 + 232) & 0xf) == 0) continue;
                }
            }
            VCALL(v30, 37)(v30);
        }
    }
    v32 = *(uint8_t *)&g_149a62eec;
    v33 = *(uint8_t *)&g_149a62eea;
    *(uint8_t *)&g_149a9d4c0 = v32;
    *(uint8_t *)&g_149a9d4c1 = v33;
    return v32;
}
