#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144870920.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c60.h"
#include "unsorted/140890e50.h"
#include "unsorted/14173bdc0.h"
#include "unsorted/144d9a260.h"

void sub_144870920(uint64_t a1, struct s_144870930_1 *a2)
{
    sub_144870930(a1, a2); return;
}

void sub_144870930(uint64_t a1, struct s_144870930_1 *a2)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v15, v17;
    uint64_t v2, v4, v16, v18, v19, v21;
    void *v3, *v9, *v20;
    uint128_t v6, v10;
    uint64_t local_58;
    uint8_t local_50[17];
    uint8_t local_38[24];

    v1 = *(uint32_u *)&g_14a9f3de8;
    local_58 = a1;
    if (v1 != 0) {
        v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v3 = *(ptr_u *)&g_14a9f3df0;
        v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v3 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v9 + 16 + (uint64_t)v13 * 24) != a1) goto continue_144870ab2;
                    if ((v13 | (v8 << 4)) != -1) goto L_b3;
                    goto break_b1;
                continue_144870ab2:
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b1:
    sub_144870af0(local_50, &local_58);
    if (*(uint8_t *)&local_50[16] == 0) {
        return;
    }
    v15 = *(uint32_u *)&local_50[12];
    v16 = (uint64_t)(v15 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v15 & 0xf) * 24;
    *(uint64_u *)(v16 + 16) = a1;
    *(uint128_u *)(v16 + 24) = 0;
L_b3:
    sub_144870af0(local_50, &local_58);
    v17 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v18 = v17 >> 4;
        v19 = v17 & 0xf;
        v20 = *(ptr_u *)local_50;
    } else {
        v20 = *(ptr_u *)local_50;
        v19 = v17 & 0xf;
        v18 = v17 >> 4;
        v21 = v18 * 400 + (uint64_t)v20 + v19 * 24;
        *(uint64_u *)(v21 + 16) = a1;
        *(uint128_u *)(v21 + 24) = 0;
    }
    *(uint128_t *)local_38 = *(uint128_u *)a2;
    *(uint64_u *)&local_38[16] = a2->f0x10_64;
    sub_14173bdc0(v20 + v18 * 400 + v19 * 24 + 24, local_38, 0);
    return;
}

void sub_144870af0(struct s_144870af0_0 *a1, void *a2)
{
    void *v1, *v12, *v27, *v41, *v43, *v48, *v52, *v56, *v57, *v58, *v60, *v62, *v63, *v66;
    uint32_t v2, v3, v4, v5, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30, v31, v46, v50, v54, v59, v61;
    uint64_t v6, v7, v8, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v45, v47, v49, v51, v55,
        v64, v65;
    uint8_t v10;
    uint128_t v13, v53;
    uint64_t local_88;

    for (;;) {
        v1 = *(ptr_u *)&g_14a9f3df0;
        v2 = *(uint32_u *)&g_14a9f3de8;
        local_88 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint64_u *)a2;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = v1 + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v12 + 16 + (uint64_t)v16 * 24) != v6) goto continue_144870be1;
                        v17 = v2 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b36;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b36:
                        a1->f0x8_32 = v17;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_144870be1:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v24 = *(uint32_u *)&g_14a9f3dec;
            if (v24 != v2 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v12 + v25) = v10;
                *(uint32_u *)&g_14a9f3dec = *(uint32_u *)&g_14a9f3dec + 1;
                v26 = (v11 << 4) | v25;
                v27 = *(ptr_u *)&g_14a9f3df0;
                v28 = *(uint32_u *)&g_14a9f3de8 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a1->f0x0_64 = (uint64_t)v27;
                a1->f0x8_32 = v28;
                a1->f0xc_32 = v29;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v2;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 400;
        v39 = sub_144d9c140(16, v38);
        *(uint64_u *)&g_14a9f3df0 = v39;
        *(uint32_u *)&g_14a9f3de8 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 400;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = v1;
            do {
                v42 = 0;
                do {
                    v43 = v41 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b25;
                    v44 = (uint64_t)v41 + 16 + v42 * 24;
                    v45 = *(uint64_u *)v44;
                    v46 = *(uint32_u *)&g_14a9f3de8 - 1;
                    v47 = ((v45 >> 33) ^ v45) * 0xff51afd7ed558ccd;
                    v48 = *(ptr_u *)&g_14a9f3df0;
                    v49 = ((v47 >> 33) ^ v47) * 0xc4ceb9fe1a85ec53;
                    v50 = (v49 >> 33) ^ v49;
                    v51 = (v50 >> 7) & v46;
                    for (;;) {
                        v52 = v48 + v51 * 400;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v46;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(v52 + v55) = (uint8_t)v50 & 0x7f;
                    v56 = v52 + v55 * 24;
                    *(uint64_u *)(v56 + 16) = *(uint64_u *)v44;
                    v57 = v56 + 24;
                    *(uint128_u *)v57 = 0;
                    v58 = (void *)(v44 + 12);
                    v59 = *(uint32_u *)v58;
                    v60 = (void *)(v44 + 8);
                    v61 = *(uint32_u *)v60;
                    if (((v61 != 0) | (v59 == 0)) != 1) {
                        v62 = (void *)sub_144d9c140(8, ((uint64_t)v59 << 3) + ((uint64_t)v59 << 4));
                        v63 = v56 + 32;
                        *(ptr_u *)v63 = v62;
                        if (v62 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v57 = v59;
                        v64 = *(uint32_u *)v58;
                        memcpy(v62, *(uint64_u *)(v44 + 16), (v64 << 3) + (v64 << 4));
                        v65 = *(uint64_u *)v63;
                        *(uint64_u *)v57 = *(uint64_u *)v60;
                        *(uint64_u *)v60 = 0;
                        if (v65 != 0) {
                            sub_144d9c130(v65);
                        }
                    } else {
                        *(uint32_u *)v57 = v61;
                        *(uint32_u *)(v56 + 28) = v59;
                        *(uint32_u *)v58 = 0;
                    }
                    v66 = v56 + 32;
                    *(uint64_u *)v66 = 0;
                    *(uint64_u *)v66 = *(uint64_u *)(v44 + 16);
                    *(uint8_t *)v43 = 128;
                    *(uint128_u *)v60 = 0;
                continue_b25:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = v41 + 400;
            } while ((uint64_t)v41 != (uint64_t)v4 * 400 + (uint64_t)v1);
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
    }
    return;
}
