#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f96920.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000d780.h"
#include "unsorted/140c95450.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_141f96920(struct s_141f96920_0 *a1, struct s_141f96920_1 *a2)
{
    uint32_t v1, v3, v6, v8, v11, v12, v15, v16, v17, v18, v20, v21, v24, v25, v26, v27, v28, v29, v30,
        v35, v36, v37, v43, v48, v49, v51, v52;
    uint64_t v2, v4, v5, v19, v31, v32, v38, v40, v41, v42, v44, v45, v50;
    void *v7, *v13, *v22, *v33, *v39, *v46;
    uint128_t v9, v10, v14, v23, v34, v47;

    sub_140004b40(&g_1477aedb0);
    v1 = a1->f0x308_32;
    if (v1 == 0) {
        return sub_144d9dab0(&g_1477aedb0);
    }
    v2 = a2->f0x0_64;
    v3 = v1 - 1;
    v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (void *)a1->f0x310_64;
    v8 = v6 >> 7;
    v9 = (uint8_t)v6 & 0x7f;
    v10 = v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v11 = v8;
    for (;;) {
        v12 = v11 & v3;
        v13 = v7 + (uint64_t)v12 * 272;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v10));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint64_u *)(v13 + 16 + (v17 << 4)) != v2) goto continue_141f96b42;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return sub_144d9dab0(&g_1477aedb0);
                }
                v19 = ((v17 & 0xf) << 4) + ((uint64_t)(v18 >> 4) * 272 + (uint64_t)v7) + 28;
                v20 = *(uint32_u *)v19;
                *(uint32_u *)v19 = v20 - 1;
                if (v20 != 1) {
                    return sub_144d9dab0(&g_1477aedb0);
                }
                a1->f0x300_32 = a1->f0x300_32 | ((uint32_t)1 << (a2->f0x10_8 & 0x1f));
                for (;;) {
                    v21 = v8 & v3;
                    v22 = v7 + (uint64_t)v21 * 272;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v10));
                    if (v24 != 0) {
                        v25 = (uint16_t)v24;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint64_u *)(v22 + 16 + (v26 << 4)) != v2) goto continue_141f96b62;
                            v27 = (v21 << 4) | v26;
                            if (v27 == -1) {
                                return sub_144d9dab0(&g_1477aedb0);
                            }
                            v28 = v27 >> 4;
                            v29 = v28;
                            v30 = v26 & 0xf;
                            for (;;) {
                                v31 = v28;
                                v32 = v31 * 272;
                                v33 = v7 + v32;
                                v34 = *(uint128_t *)v33;
                                v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                                v36 = v35 == 0 ? 16 : ctz32(v35);
                                if (v28 != v29) {
                                    if (v36 == 0) break;
                                    v37 = a1->f0x308_32;
                                    v38 = 0;
                                    v39 = v33 + 16;
                                    while ((v40 = *(uint64_u *)v39, v41 = ((v40 >> 33) ^ v40) * 0xff51afd7ed558ccd, v42 = ((v41 >> 33) ^ v41) * 0xc4ceb9fe1a85ec53, v43 = (((uint32_t)(v42 >> 33) ^ (uint32_t)v42) >> 7) & (v37 - 1), (v29 < v43 ? v37 : 0) + (v29 - v43) > (v28 < v43 ? v37 : 0) + (v28 - v43))) {
                                        v38 = v38 + 1;
                                        if (v36 == v38) {
                                            v44 = v36;
                                            goto L_b17;
                                        }
                                        v39 = v39 + 16;
                                    }
                                    v45 = v30;
                                    v46 = v7 + (uint64_t)v29 * 272;
                                    *(uint8_t *)(v46 + v45) = *(uint8_t *)(v33 + v38);
                                    *(uint128_u *)(v46 + (v45 << 4) + 16) = *(uint128_u *)v39;
                                    v33 = (void *)(a1->f0x310_64 + v32);
                                    v47 = *(uint128_t *)v33;
                                    v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                                    v44 = v48 != 0 ? ctz32(v48) : 16;
                                } else {
                                    v44 = v36;
                                    v38 = v30;
                                }
                                v49 = v44 - 1;
                                if (v49 != (uint32_t)v38) {
                                    v50 = (uint32_t)v38;
                                    *(uint8_t *)(v33 + v50) = *(uint8_t *)(v33 + v49);
                                    *(uint128_u *)(v33 + (v50 << 4) + 16) = *(uint128_u *)(v33 + ((uint64_t)v49 << 4) + 16);
                                    v29 = v31;
                                    v30 = v49;
                                } else {
                                    v29 = v31;
                                    v30 = v38;
                                }
                            L_b17:
                                v7 = (void *)a1->f0x310_64;
                                if ((uint32_t)v44 != 16) break;
                                v28 = (v28 + 1) & (a1->f0x308_32 - 1);
                            }
                            *(uint8_t *)(v7 + (uint64_t)v29 * 272 + v30) = 128;
                            a1->f0x30c_32 = a1->f0x30c_32 - 1;
                            return sub_144d9dab0(&g_1477aedb0);
                        continue_141f96b62:
                            v51 = (v25 - 1) & v25;
                            v25 = v51;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                        return sub_144d9dab0(&g_1477aedb0);
                    }
                    v8 = v21 + 1;
                }
            continue_141f96b42:
                v52 = (v16 - 1) & v16;
                v16 = v52;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return sub_144d9dab0(&g_1477aedb0);
}
