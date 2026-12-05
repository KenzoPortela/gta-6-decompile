#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437e1880.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1437e1730.h"
#include "unsorted/143c3d8a0.h"

void sub_1437e1880(struct s_1437e1880_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    void *v1, *v4, *v8, *v18, *v22, *v34, *v43;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v17, v20, v21, v24, v25, v26, v27, v28, v29, v30, v36,
        v37, v40, v45, v46, v48, v49;
    uint128_t v5, v9, v19, v23, v35, v44;
    bool v14;
    struct s_1437e1880_33 *v15;
    struct s_1437e1880_32 *v16;
    uint64_t v31, v32, v33, v38, v39, v41, v42, v47;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x108_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)a1->f0x110_64;
    } else {
        v4 = (void *)a1->f0x110_64;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & (v2 - 1);
            v8 = v4 + (uint64_t)v7 * 144;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) == a2) {
                        v3 = v12 | (v7 << 4);
                        goto break_b11;
                    }
                    v13 = (v11 - 1) & v11;
                    v11 = v13;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
    }
break_b11:
    v14 = v3 != -1;
    if (a4 == 0) {
        if (v3 == -1 || *(uint32_u *)((v14 ? (uint64_t)(v3 >> 4) * 144 + (uint64_t)v4 + ((uint64_t)(v3 & 0xf) << 3) + 16 : 0) + 4) != a3) {
            return;
        }
        v15 = *(ptr_u *)&g_149fd6828;
        sub_143c3dea0(v15->f0x0_32, v15->f0x8_64, a2, v1);
    } else {
        v16 = *(ptr_u *)&g_149fd6828;
        sub_143c3dea0(v16->f0x0_32, v16->f0x8_64, a2, v1);
        if (!v14) {
            return;
        }
    }
    v17 = a1->f0x108_32;
    if (v17 == 0) {
        return;
    }
    v18 = (void *)a1->f0x110_64;
    v19 = (uint8_t)a2 & 0x7f;
    v20 = a2 >> 7;
    for (;;) {
        v21 = v20 & (v17 - 1);
        v22 = v18 + (uint64_t)v21 * 144;
        v23 = *(uint128_t *)v22;
        v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v24 != 0) {
            v25 = (uint16_t)v24;
            do {
                v26 = ctz32(v25);
                if (*(uint32_u *)(v22 + ((uint64_t)v26 << 3) + 16) != a2) goto continue_1437e1a01;
                v27 = (v21 << 4) | v26;
                if (v27 == -1) {
                    return;
                }
                v28 = v27 >> 4;
                v29 = v28;
                v30 = v26 & 0xf;
                v31 = v17;
                for (;;) {
                    v32 = v28;
                    v33 = v32 * 144;
                    v34 = v18 + v33;
                    v35 = *(uint128_t *)v34;
                    v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                    v37 = v36 == 0 ? 16 : ctz32(v36);
                    if (v28 != v29) {
                        if (v37 == 0) break;
                        v38 = 0;
                        for (;;) {
                            v39 = (uint64_t)v34 + (v38 << 3) + 16;
                            v40 = (*(uint32_u *)v39 >> 7) & (uint32_t)(v31 + 0x1ffffff);
                            if ((v29 < v40 ? (uint32_t)v31 : 0) + (v29 - v40) <= (v28 < v40 ? (uint32_t)v31 : 0) + (v28 - v40)) break;
                            v38 = v38 + 1;
                            if (v37 == v38) {
                                v41 = v37;
                                goto L_b38;
                            }
                        }
                        v42 = v30;
                        v43 = v18 + (uint64_t)v29 * 144;
                        *(uint8_t *)(v43 + v42) = *(uint8_t *)(v34 + v38);
                        *(uint64_u *)(v43 + (v42 << 3) + 16) = *(uint64_u *)v39;
                        v18 = (void *)a1->f0x110_64;
                        v34 = v18 + v33;
                        v44 = *(uint128_t *)v34;
                        v45 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                        v41 = v45 == 0 ? 16 : ctz32(v45);
                    } else {
                        v41 = v37;
                        v38 = v30;
                    }
                    v46 = v41 - 1;
                    if (v46 != (uint32_t)v38) {
                        v47 = (uint32_t)v38;
                        *(uint8_t *)(v34 + v47) = *(uint8_t *)(v34 + v46);
                        *(uint64_u *)(v34 + (v47 << 3) + 16) = *(uint64_u *)(v34 + ((uint64_t)v46 << 3) + 16);
                        v18 = (void *)a1->f0x110_64;
                        v29 = v32;
                        v30 = v46;
                    } else {
                        v29 = v32;
                        v30 = v38;
                    }
                L_b38:
                    if ((uint32_t)v41 != 16) break;
                    v48 = a1->f0x108_32;
                    v28 = (v28 + 1) & (v48 - 1);
                    v31 = v48;
                }
                *(uint8_t *)(v18 + (uint64_t)v29 * 144 + v30) = 128;
                a1->f0x10c_32 = a1->f0x10c_32 - 1;
                return;
            continue_1437e1a01:
                v49 = (v25 - 1) & v25;
                v25 = v49;
            } while (v25 != 0);
        }
        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
        v20 = v21 + 1;
    }
    return;
}
