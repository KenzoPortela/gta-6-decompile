#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a5f4f0.h"
#include "unsorted/140835770.h"

void sub_144a5f4f0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v7, v21, v22, v23, v28, v29, v34, v35, v40, v42;
    uint32_t v3, v4, v5, v6, v10, v11, v14, v15, v16, v17, v18, v19, v20, v26, v27, v30, v31, v32, v33,
        v38, v39, v41, v43;
    void *v8, *v12, *v24, *v36;
    uint128_t v9, v13, v25, v37;

    if (*(uint32_u *)&g_14a4b9bfc <= a2) {
        return;
    }
    v1 = (uint64_t)a2 << 4;
    v2 = v1 + (uint64_t)g_14a4b9c00;
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        return;
    }
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = v1 + (uint64_t)g_14a4b9c08;
    v8 = *(ptr_u *)v7;
    v9 = (uint8_t)v6 & 0x7f;
    v10 = v6 >> 7;
    for (;;) {
        v11 = v10 & (v3 - 1);
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != a1) goto continue_144a5f5a1;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = v17 >> 4;
                v19 = v18;
                v20 = v16 & 0xf;
                v21 = v3;
                for (;;) {
                    v22 = v18;
                    v23 = v22 * 144;
                    v24 = v8 + v23;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                    v27 = v26 == 0 ? 16 : ctz32(v26);
                    if (v18 != v19) {
                        if (v27 == 0) break;
                        v28 = 0;
                        for (;;) {
                            v29 = (uint64_t)v24 + (v28 << 3) + 16;
                            v30 = *(uint32_u *)v29;
                            v31 = ((v30 >> 16) ^ v30) * 0x85ebca6b;
                            v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
                            v33 = ((v32 >> 7) ^ (v32 >> 23)) & (uint32_t)(v21 - 1);
                            if ((v19 < v33 ? (uint32_t)v21 : 0) + (v19 - v33) <= (v18 < v33 ? (uint32_t)v21 : 0) + (v18 - v33)) break;
                            v28 = v28 + 1;
                            if (v27 == v28) {
                                v34 = v27;
                                goto L_b23;
                            }
                        }
                        v35 = v20;
                        v36 = v8 + (uint64_t)v19 * 144;
                        *(uint8_t *)(v36 + v35) = *(uint8_t *)(v24 + v28);
                        *(uint64_u *)(v36 + (v35 << 3) + 16) = *(uint64_u *)v29;
                        v8 = *(ptr_u *)v7;
                        v24 = v8 + v23;
                        v37 = *(uint128_t *)v24;
                        v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                        v34 = v38 == 0 ? 16 : ctz32(v38);
                    } else {
                        v34 = v27;
                        v28 = v20;
                    }
                    v39 = v34 - 1;
                    if (v39 != (uint32_t)v28) {
                        v40 = (uint32_t)v28;
                        *(uint8_t *)(v24 + v40) = *(uint8_t *)(v24 + v39);
                        *(uint64_u *)(v24 + (v40 << 3) + 16) = *(uint64_u *)(v24 + ((uint64_t)v39 << 3) + 16);
                        v8 = *(ptr_u *)v7;
                        v19 = v22;
                        v20 = v39;
                    } else {
                        v19 = v22;
                        v20 = v28;
                    }
                L_b23:
                    if ((uint32_t)v34 != 16) break;
                    v41 = *(uint32_u *)v2;
                    v18 = (v18 + 1) & (v41 - 1);
                    v21 = v41;
                }
                *(uint8_t *)(v8 + (uint64_t)v19 * 144 + v20) = 128;
                v42 = v1 + (uint64_t)g_14a4b9c04;
                *(uint32_u *)v42 = *(uint32_u *)v42 - 1;
                return;
            continue_144a5f5a1:
                v43 = (v15 - 1) & v15;
                v15 = v43;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}
