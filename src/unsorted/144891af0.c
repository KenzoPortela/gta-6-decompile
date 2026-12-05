#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144891af0.h"
#include "unsorted/1448919b0.h"

void sub_144891af0(struct s_144891b00_0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_144891b00(a1, a2); return;
    }
    return;
}

void sub_144891b00(struct s_144891b00_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v29, v30, v33,
        v38, v39, v41, v42, v43;
    void *v2, *v9, *v15, *v27, *v36;
    uint128_t v5, v6, v10, v16, v28, v37;
    uint64_t v24, v25, v26, v31, v32, v34, v35, v40;

    v1 = a1->f0x550_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x558_64;
    v3 = v1 - 1;
    v4 = a2 >> 7;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = v2 + (uint64_t)v8 * 144;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != a2) goto continue_144891b6e;
                if ((v13 | (v8 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v14 = v4 & v3;
                    v15 = v2 + (uint64_t)v14 * 144;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v6));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != a2) goto continue_144891bcb;
                            v20 = (v14 << 4) | v19;
                            if (v20 == -1) {
                                return;
                            }
                            v21 = v20 >> 4;
                            v22 = v21;
                            v23 = v19 & 0xf;
                            v24 = v1;
                            for (;;) {
                                v25 = v21;
                                v26 = v25 * 144;
                                v27 = v2 + v26;
                                v28 = *(uint128_t *)v27;
                                v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                                v30 = v29 == 0 ? 16 : ctz32(v29);
                                if (v21 != v22) {
                                    if (v30 == 0) break;
                                    v31 = 0;
                                    for (;;) {
                                        v32 = (uint64_t)v27 + (v31 << 3) + 16;
                                        v33 = (*(uint32_u *)v32 >> 7) & (uint32_t)(v24 + 0x1ffffff);
                                        if ((v22 < v33 ? (uint32_t)v24 : 0) + (v22 - v33) <= (v21 < v33 ? (uint32_t)v24 : 0) + (v21 - v33)) break;
                                        v31 = v31 + 1;
                                        if (v30 == v31) {
                                            v34 = v30;
                                            goto L_b28;
                                        }
                                    }
                                    v35 = v23;
                                    v36 = v2 + (uint64_t)v22 * 144;
                                    *(uint8_t *)(v36 + v35) = *(uint8_t *)(v27 + v31);
                                    *(uint64_u *)(v36 + (v35 << 3) + 16) = *(uint64_u *)v32;
                                    v2 = (void *)a1->f0x558_64;
                                    v27 = v2 + v26;
                                    v37 = *(uint128_t *)v27;
                                    v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                                    v34 = v38 == 0 ? 16 : ctz32(v38);
                                } else {
                                    v34 = v30;
                                    v31 = v23;
                                }
                                v39 = v34 - 1;
                                if (v39 != (uint32_t)v31) {
                                    v40 = (uint32_t)v31;
                                    *(uint8_t *)(v27 + v40) = *(uint8_t *)(v27 + v39);
                                    *(uint64_u *)(v27 + (v40 << 3) + 16) = *(uint64_u *)(v27 + ((uint64_t)v39 << 3) + 16);
                                    v2 = (void *)a1->f0x558_64;
                                    v22 = v25;
                                    v23 = v39;
                                } else {
                                    v22 = v25;
                                    v23 = v31;
                                }
                            L_b28:
                                if ((uint32_t)v34 != 16) break;
                                v41 = a1->f0x550_32;
                                v21 = (v21 + 1) & (v41 - 1);
                                v24 = v41;
                            }
                            *(uint8_t *)(v2 + (uint64_t)v22 * 144 + v23) = 128;
                            a1->f0x554_32 = a1->f0x554_32 - 1;
                            return;
                        continue_144891bcb:
                            v42 = (v18 - 1) & v18;
                            v18 = v42;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                        return;
                    }
                    v4 = v14 + 1;
                }
            continue_144891b6e:
                v43 = (v12 - 1) & v12;
                v12 = v43;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
