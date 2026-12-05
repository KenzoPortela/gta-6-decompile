#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b66d10.h"
#include "unsorted/1402a4600.h"
#include "unsorted/14074f8a0.h"

void sub_143b66d10(struct s_143b66d10_0 *a1, uint16_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v7, v10, v11, v14, v15, v16, v17, v20, v21, v22, v23, v24, v25, v26,
        v32, v33, v36, v37, v38, v43, v44, v46, v47, v49;
    void *v6, *v12, *v18, *v30, *v41;
    uint128_t v8, v9, v13, v19, v31, v42;
    uint64_t v27, v28, v29, v34, v35, v39, v40, v45;
    struct s_143b66d10_32 *v48;

    v1 = a1->f0xe0_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = (uint32_t)a2 * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0xe8_64;
    v7 = v5 >> 7;
    v8 = (uint8_t)v5 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v2;
        v12 = v6 + (uint64_t)v11 * 48;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint16_u *)(v12 + ((uint64_t)v16 << 1) + 16) != a2) goto continue_143b66da3;
                if ((v16 | (v11 << 4)) == -1) {
                    return;
                }
                a1->f0xf0_8 = 1;
                for (;;) {
                    v17 = v7 & v2;
                    v18 = v6 + (uint64_t)v17 * 48;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v9));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint16_u *)(v18 + ((uint64_t)v22 << 1) + 16) != a2) goto continue_143b66e09;
                            v23 = (v17 << 4) | v22;
                            if (v23 == -1) goto break_b32;
                            v24 = v23 >> 4;
                            v25 = v24;
                            v26 = v22 & 0xf;
                            v27 = v1;
                            for (;;) {
                                v28 = v24;
                                v29 = v28 * 48;
                                v30 = v6 + v29;
                                v31 = *(uint128_t *)v30;
                                v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                                v33 = v32 == 0 ? 16 : ctz32(v32);
                                if (v24 != v25) {
                                    if (v33 == 0) break;
                                    v34 = 0;
                                    for (;;) {
                                        v35 = (uint64_t)v30 + (v34 << 1) + 16;
                                        v36 = (uint32_t)*(uint16_u *)v35 * 0x85ebca6b;
                                        v37 = ((v36 >> 13) ^ v36) * 0xc2b2ae35;
                                        v38 = ((v37 >> 7) ^ (v37 >> 23)) & (uint32_t)(v27 - 1);
                                        if ((v25 < v38 ? (uint32_t)v27 : 0) + (v25 - v38) <= (v24 < v38 ? (uint32_t)v27 : 0) + (v24 - v38)) break;
                                        v34 = v34 + 1;
                                        if (v33 == v34) {
                                            v39 = v33;
                                            goto L_b29;
                                        }
                                    }
                                    v40 = v26;
                                    v41 = v6 + (uint64_t)v25 * 48;
                                    *(uint8_t *)(v41 + v40) = *(uint8_t *)(v30 + v34);
                                    *(uint16_u *)(v41 + (v40 << 1) + 16) = *(uint16_u *)v35;
                                    v6 = (void *)a1->f0xe8_64;
                                    v30 = v6 + v29;
                                    v42 = *(uint128_t *)v30;
                                    v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                    v39 = v43 == 0 ? 16 : ctz32(v43);
                                } else {
                                    v39 = v33;
                                    v34 = v26;
                                }
                                v44 = v39 - 1;
                                if (v44 != (uint32_t)v34) {
                                    v45 = (uint32_t)v34;
                                    *(uint8_t *)(v30 + v45) = *(uint8_t *)(v30 + v44);
                                    *(uint16_u *)(v30 + (v45 << 1) + 16) = *(uint16_u *)(v30 + ((uint64_t)v44 << 1) + 16);
                                    v6 = (void *)a1->f0xe8_64;
                                    v25 = v28;
                                    v26 = v44;
                                } else {
                                    v25 = v28;
                                    v26 = v34;
                                }
                            L_b29:
                                if ((uint32_t)v39 != 16) break;
                                v46 = a1->f0xe0_32;
                                v24 = (v24 + 1) & (v46 - 1);
                                v27 = v46;
                            }
                            *(uint8_t *)(v6 + (uint64_t)v25 * 48 + v26) = 128;
                            a1->f0xe4_32 = a1->f0xe4_32 - 1;
                            goto break_b32;
                        continue_143b66e09:
                            v47 = (v21 - 1) & v21;
                            v21 = v47;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                    v7 = v17 + 1;
                }
            break_b32:
                if (a1->f0xe4_32 == 0) {
                    sub_14074ff20(a1);
                }
                v48 = (struct s_143b66d10_32 *)a1->f0x8_64;
                if (v48 == NULL) {
                    return;
                }
                v48->f0x168_8 = 1;
                return;
            continue_143b66da3:
                v49 = (v15 - 1) & v15;
                v15 = v49;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}
