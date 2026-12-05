#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c9d520.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14104c7b0.h"
#include "unsorted/141910200.h"
#include "unsorted/14546b690.h"
#include "unsorted/1459a1370.h"
#include "unsorted/1459a13e0.h"

void sub_141c9d520(void *a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v18, v24, v25, v26, v34, v35, v37, v38, v39,
        v41, v42, v45, v46, v47, v48, v49, v50;
    void *v6, *v10, *v13, *v22, *v30, *v32, *v33, *v36, *v43;
    uint128_t v7, v11, v40, v44;
    struct s_141c9d520_32 *v17;
    struct s_141c9d520_33 *v19, *v20;
    uint64_t v21, v28, v31;
    struct s_141c9d520_34 *v23;
    struct s_141c9d520_35 *v27;
    uint16_t v29;
    uint64_t local_60;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_147c36690;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)a1;
    v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_147c36698;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v6 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v13 + (v15 << 4)) != v2) goto continue_141c9d890;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = *(ptr_u *)(v6 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
                v18 = v17->f0xb4_32;
                if (v18 == 0) {
                    return;
                }
                v19 = (void *)v17 + 192;
                v20 = v19;
                v21 = 0;
                while (v20->f0x0_32 != v2) {
                    v21 = v21 + 1;
                    if (v18 == v21) {
                        return;
                    }
                    v20 = (void *)v20 + 112;
                }
                if (v2 == 0x1ffff) {
                    v22 = NULL;
                } else {
                    v23 = *(ptr_u *)&g_14abbe8c8;
                    v24 = v2 & 0x1ffff;
                    v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
                    if ((~v25 & v23->f0x30_32) != 0) {
                        v22 = NULL;
                    } else if ((v25 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                        v22 = NULL;
                    } else {
                        v22 = (void *)(v24 * v23->f0x8_32 + v23->f0x0_64);
                    }
                }
                v26 = v17->f0x7c4_32;
                if (v26 != 0) {
                    v27 = (void *)v17 + 2000;
                    v28 = (uint64_t)v26 * 112;
                    for (;;) {
                        if (v27->f0x30_64 == (uint64_t)v22) break;
                        if (v28 == 112) goto L_b23;
                        v27 = (void *)v27 + 112;
                        v28 = v28 - 112;
                    }
                    v29 = v27->f0x3c_32;
                    if (((uint8_t)v29 & 2) == 0) {
                        sub_14546b690((void *)v27 + 48, 0);
                    } else {
                        v30 = (void *)v27 + 32;
                        local_60 = (uint64_t)a1;
                        if ((v29 >> 13) & 1) {
                            VCALL(v22, 142)(v22, &local_58, 0, v13);
                            *(uint128_t *)v30 = local_58;
                            VCALL(v22, 138)(v22, &local_58, 0);
                            a1 = (void *)local_60;
                            *(uint128_t *)v27 = v_fmuladd32x4(*(uint128_t *)v30, u128(0xc0400000c0400000, 0xc0400000c0400000), local_58);
                        } else {
                            VCALL(v22, 142)(v22, &local_58, 0, v13);
                            *(uint128_t *)v30 = local_58;
                            VCALL(v22, 138)(v22, &local_58, 0);
                            a1 = (void *)local_60;
                            *(uint128_t *)v27 = local_58;
                        }
                    }
                }
            L_b23:
                v31 = v17->f0xb4_32 - 1;
                if (v21 != v31) {
                    v32 = (void *)v19 + v31 * 112;
                    *(v256_u *)v20 = *(v256_u *)v32;
                    sub_1459a1370((void *)v20 + 32, v32 + 32);
                    sub_1459a13e0((void *)v20 + 72, v32 + 72);
                    v20->f0x60_64 = *(uint64_u *)(v32 + 96);
                    v31 = v17->f0xb4_32 - 1;
                    v21 = v31;
                }
                v17->f0xb4_32 = v31;
                v33 = (void *)v19 + v21 * 112;
                *(uint64_u *)(v33 + 72) = 4;
                *(uint64_u *)(v33 + 32) = 4;
                v34 = *(uint32_u *)&g_147c36690;
                if (v34 == 0) {
                    return;
                }
                v35 = *(uint32_u *)a1;
                v36 = *(ptr_u *)&g_147c36698;
                v37 = ((v35 >> 16) ^ v35) * 0x85ebca6b;
                v38 = ((v37 >> 13) ^ v37) * 0xc2b2ae35;
                v39 = (v38 >> 16) ^ v38;
                v40 = (uint8_t)v39 & 0x7f;
                v41 = v39 >> 7;
                for (;;) {
                    v42 = v41 & (v34 - 1);
                    v43 = v36 + (uint64_t)v42 * 272;
                    v44 = *(uint128_t *)v43;
                    v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v45 != 0) {
                        v46 = (uint16_t)v45;
                        do {
                            v47 = ctz32(v46);
                            if (*(uint32_u *)(v43 + 16 + (v47 << 4)) != v35) goto continue_141c9d8b4;
                            v48 = v47 | (v42 << 4);
                            if (v48 == -1) {
                                return;
                            }
                            sub_141c9d8e0(v48);
                            return;
                        continue_141c9d8b4:
                            v49 = (v46 - 1) & v46;
                            v46 = v49;
                        } while (v46 != 0);
                    }
                    if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) {
                        return;
                    }
                    v41 = v42 + 1;
                }
            continue_141c9d890:
                v50 = (v14 - 1) & v14;
                v14 = v50;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

void sub_141c9d8e0(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v14, v15, v16, v17, v22, v23;
    void *v2, *v7, *v12, *v20;
    uint64_t v5, v6, v13, v18, v19, v24;
    uint128_t v8, v21;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_147c36698;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 272;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_147c36690;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = *(uint32_u *)v12, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), (v3 < v17 ? v11 : 0) + (v3 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
                v12 = v12 + 16;
            }
            v19 = v4;
            v20 = v2 + (uint64_t)v3 * 272;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            *(uint128_u *)(v20 + (v19 << 4) + 16) = *(uint128_u *)v12;
            v2 = *(ptr_u *)&g_147c36698;
            v7 = v2 + v6;
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v18 = v22 != 0 ? ctz32(v22) : 16;
        } else {
            v18 = v10;
            v13 = v4;
        }
        v23 = v18 - 1;
        if (v23 != (uint32_t)v13) {
            v24 = (uint32_t)v13;
            *(uint8_t *)(v7 + v24) = *(uint8_t *)(v7 + v23);
            *(uint128_u *)(v7 + (v24 << 4) + 16) = *(uint128_u *)(v7 + ((uint64_t)v23 << 4) + 16);
            v2 = *(ptr_u *)&g_147c36698;
            v3 = v5;
            v4 = v23;
        } else {
            v3 = v5;
            v4 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_147c36690 - 1);
    }
    *(uint8_t *)(v2 + (uint64_t)v3 * 272 + v4) = 128;
    *(uint32_u *)&g_147c36694 = *(uint32_u *)&g_147c36694 - 1;
    return;
}
