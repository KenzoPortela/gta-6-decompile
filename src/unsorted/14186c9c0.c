#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14186c9c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140054df0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f8ea40.h"
#include "unsorted/1450498a0.h"

void sub_14186c9c0(uint64_t a1)
{
    uint32_t v1, v3, v4, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v21, v26, v27, v28, v29, v33,
        v34, v40, v41, v42, v48, v49;
    void *v2, *v11, *v22, *v31, *v44;
    uint64_t v5, v6, v20, v24, v25, v30, v35, v36, v37, v38, v39, v43, v45, v46, v50;
    uint128_t v8, v12, v32, v47;
    uint8_t v23;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_48[8];

    if (a1 == 0) {
        return;
    }
    sub_140004b40(&g_14764b210);
    v1 = *(uint32_u *)&g_14764b230;
    v2 = *(ptr_u *)&g_14764b238;
    if (v1 == 0) {
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v5 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v7 = (v6 >> 33) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v1 - 1);
            v11 = v2 + (uint64_t)v10 * 528;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(v11 + 16 + (v15 << 5)) != a1) goto continue_14186ca8a;
                    v16 = v15 | (v10 << 4);
                    if (v16 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b17;
                    }
                    v17 = v1 << 4;
                    if (v16 == v17) {
                        v4 = v16;
                        v3 = v16;
                        goto L_b17;
                    }
                    v4 = v16;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) {
                            v3 = v17;
                            goto L_b17;
                        }
                        v18 = v4 + 1;
                        if (v17 == v18) {
                            v3 = v17;
                            v4 = v3;
                            goto L_b17;
                        }
                        v4 = v18;
                    }
                continue_14186ca8a:
                    v19 = (v14 - 1) & v14;
                    v14 = v19;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b17:
    v20 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v20 == (uint64_t)(v1 & 0xfffffff) * 528) {
        __trap("bp");
    }
    while (v3 != v4) {
        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) {
            v3 = v4;
            goto L_b25;
        }
        v21 = v4 + 1;
        v4 = v21;
    }
L_b25:
    v22 = v2 + (v20 + 16);
    v23 = *(uint8_t *)(v22 + 24);
    v24 = *(uint64_u *)(v22 + 8);
    v25 = *(uint64_u *)(v22 + 16);
    v26 = v1 - 1;
    v27 = v3 >> 4;
    v28 = v27;
    v29 = v3 & 0xf;
    for (;;) {
        v30 = v27;
        v31 = v2 + v30 * 528;
        v32 = *(uint128_t *)v31;
        v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
        v34 = v33 == 0 ? 16 : ctz32(v33);
        if (v27 != v28) {
            if (v34 == 0) break;
            local_60 = (uint64_t)v31 + 16;
            local_58 = v34;
            v35 = 0;
            for (;;) {
                v36 = *(uint64_u *)local_60;
                v37 = ((v36 >> 33) ^ v36) * 0xff51afd7ed558ccd;
                v38 = ((v37 >> 33) ^ v37) * 0xc4ceb9fe1a85ec53;
                v39 = v28;
                v40 = (((uint32_t)(v38 >> 33) ^ (uint32_t)v38) >> 7) & v26;
                *(uint64_u *)local_50 = v40;
                *(uint64_u *)local_68 = v39;
                v41 = *(uint64_u *)local_68;
                *(uint64_u *)local_68 = v41 - v40;
                *(uint32_u *)local_68 = (v41 < v40 ? v1 : 0) + (uint32_t)*(uint64_u *)local_68;
                v42 = *(uint32_u *)local_50;
                if (*(uint32_u *)local_68 <= (v27 < v42 ? v1 : 0) + (v27 - v42)) break;
                local_60 = local_60 + 32;
                v35 = v35 + 1;
                if (local_58 == v35) {
                    v43 = v34;
                    goto L_b30;
                }
            }
            v44 = (void *)local_60;
            v45 = v29;
            v46 = v39 * 528 + (uint64_t)v2;
            *(uint8_t *)(v45 + v46) = *(uint8_t *)(v31 + v35);
            *(v256_u *)((v45 << 5) + v46 + 16) = *(v256_u *)v44;
            v47 = *(uint128_t *)v31;
            v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
            v43 = v48 == 0 ? 16 : ctz32(v48);
        } else {
            v43 = v34;
            v35 = v29;
        }
        v49 = v43 - 1;
        if (v49 != (uint32_t)v35) {
            v50 = (uint32_t)v35;
            *(uint8_t *)(v31 + v50) = *(uint8_t *)(v31 + v49);
            *(v256_u *)(v31 + (v50 << 5) + 16) = *(v256_u *)(v31 + ((uint64_t)v49 << 5) + 16);
            v28 = v30;
            v29 = v49;
        } else {
            v28 = v30;
            v29 = v35;
        }
    L_b30:
        if ((uint32_t)v43 != 16) break;
        v27 = (v27 + 1) & v26;
    }
    *(uint8_t *)(v2 + (uint64_t)v28 * 528 + v29) = 128;
    *(uint32_u *)&g_14764b234 = *(uint32_u *)&g_14764b234 - 1;
    sub_144d9dab0(&g_14764b210);
    sub_140054df0(local_48, 256, 0, 0, 1);
    sub_144f8eb60(v24, v25, v23 == 3);
    sub_1450498a0(local_48);
    return;
}
