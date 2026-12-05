#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d1ea70.h"
#include "unsorted/14005c700.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/141faa1d0.h"
#include "unsorted/1458d6420.h"

void sub_141d1ea70(uint64_t a1, uint8_t a2, uint64_t a3)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v15, v17, v20, v21, v22, v23, v24, v25, v26, v32, v33,
        v36, v37, v42, v43, v45, v46, v47, v49;
    void *v2, *v8, *v16, *v18, *v30, *v40;
    uint128_t v4, v5, v9, v19, v31, v41;
    struct s_141d1ea70_32 *v14;
    uint64_t v27, v28, v29, v34, v35, v38, v39, v44, v48;
    uint8_t local_69;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = *(uint32_u *)&g_14a922c08;
    local_60 = a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a922c10;
    v3 = (uint32_t)a1 >> 7;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v6 = v3;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = v2 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v5));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(v8 + 16 + (v12 << 4)) != a1) goto continue_141d1eaef;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = *(ptr_u *)(v2 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                if (v14 == NULL) {
                    return;
                }
                if ((v14->f0x24_8 & 1) == 0) {
                    return;
                }
                if (a2 == 0) {
                    v15 = *(uint32_u *)&g_147bd6168;
                    if (v15 == 0) {
                        return;
                    }
                    v16 = *(ptr_u *)&g_147bd6170;
                    for (;;) {
                        v17 = v3 & (v15 - 1);
                        v18 = v16 + (uint64_t)v17 * 144;
                        v19 = *(uint128_t *)v18;
                        v20 = movemask8x16(v_eq8x16(v19, v5));
                        if (v20 != 0) {
                            v21 = (uint16_t)v20;
                            do {
                                v22 = ctz32(v21);
                                if (*(uint64_u *)(v18 + ((uint64_t)v22 << 3) + 16) != a1) goto continue_141d1ebf8;
                                v23 = (v17 << 4) | v22;
                                if (v23 == -1) {
                                    return;
                                }
                                v24 = v23 >> 4;
                                v25 = v24;
                                v26 = v22 & 0xf;
                                v27 = v15;
                                for (;;) {
                                    v28 = v24;
                                    v29 = v28 * 144;
                                    v30 = v16 + v29;
                                    v31 = *(uint128_t *)v30;
                                    v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                                    v33 = v32 == 0 ? 16 : ctz32(v32);
                                    if (v24 != v25) {
                                        local_69 = a3;
                                        if (v33 == 0) {
                                            a3 = (a3 & 0xffffffffffffff00) | local_69;
                                            break;
                                        }
                                        local_68 = v33;
                                        v34 = 0;
                                        for (;;) {
                                            v35 = (uint64_t)v30 + (v34 << 3) + 16;
                                            v36 = (*(uint32_u *)v35 >> 7) & (uint32_t)(v27 - 1);
                                            v37 = (v25 < v36 ? (uint32_t)v27 : 0) + (v25 - v36);
                                            if (v37 <= v24 - v36 + (v24 < v36 ? (uint32_t)v27 : 0)) break;
                                            v34 = v34 + 1;
                                            if (local_68 == v34) {
                                                v38 = v33;
                                                a3 = ((uint64_t)v37 & 0xffffffffffffff00) | local_69;
                                                goto L_b30;
                                            }
                                        }
                                        v39 = v26;
                                        v40 = v16 + (uint64_t)v25 * 144;
                                        *(uint8_t *)(v40 + v39) = *(uint8_t *)(v30 + v34);
                                        *(uint64_u *)(v40 + (v39 << 3) + 16) = *(uint64_u *)v35;
                                        v16 = *(ptr_u *)&g_147bd6170;
                                        v30 = v16 + v29;
                                        v41 = *(uint128_t *)v30;
                                        v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                        v38 = v42 == 0 ? 16 : ctz32(v42);
                                        a3 = ((uint64_t)v42 & 0xffffffffffffff00) | local_69;
                                    } else {
                                        v38 = v33;
                                        v34 = v26;
                                    }
                                    v43 = v38 - 1;
                                    if (v43 != (uint32_t)v34) {
                                        v44 = (uint32_t)v34;
                                        *(uint8_t *)(v30 + v44) = *(uint8_t *)(v30 + v43);
                                        *(uint64_u *)(v30 + (v44 << 3) + 16) = *(uint64_u *)(v30 + ((uint64_t)v43 << 3) + 16);
                                        v16 = *(ptr_u *)&g_147bd6170;
                                        v25 = v28;
                                        v26 = v43;
                                    } else {
                                        v25 = v28;
                                        v26 = v34;
                                    }
                                L_b30:
                                    if ((uint32_t)v38 != 16) break;
                                    v45 = *(uint32_u *)&g_147bd6168;
                                    v24 = (v24 + 1) & (v45 - 1);
                                    v27 = v45;
                                }
                                *(uint8_t *)(v16 + (uint64_t)v25 * 144 + v26) = 128;
                                *(uint32_u *)&g_147bd616c = *(uint32_u *)&g_147bd616c - 1;
                                sub_1458d6420(v14, 0, a3); return;
                            continue_141d1ebf8:
                                v46 = (v21 - 1) & v21;
                                v21 = v46;
                            } while (v21 != 0);
                        }
                        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                            return;
                        }
                        v3 = v17 + 1;
                    }
                } else {
                    sub_141faa1d0(&g_147bd6168, local_58, &local_60);
                    if (*(uint8_t *)&local_58[16] != 1) {
                        return;
                    }
                    v47 = *(uint32_u *)&local_58[12];
                    *(uint64_u *)((uint64_t)(v47 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v47 & 0xf) << 3) + 16) = a1;
                    v48 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    a3 = (uint32_t)a3;
                }
                sub_1458d6420(v14, v48, a3); return;
            continue_141d1eaef:
                v49 = (v11 - 1) & v11;
                v11 = v49;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}
