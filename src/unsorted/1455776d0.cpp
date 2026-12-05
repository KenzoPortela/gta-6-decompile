#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455776d0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1402af170.h"
#include "unsorted/142010820.h"
#include "unsorted/1432c0e70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145247960.h"

int8_t class_1463e2d70::vf4()
{
    struct s_1455776d0_32 *v1, *v3, *v4;
    uint32_t v2, v9, v11, v12, v13, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v32, v47, v48, v49, v52, v53;
    void *v5, *v14, *v41, *v43, *v45, *v50;
    uint64_t v6, v7, v21, v31, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v46;
    uint8_t v8;
    bool v10;
    uint128_t v15, v51;
    struct s_145249a90_0 *v54;
    uint32_t local_88;
    uint32_t local_84;

    v1 = (struct s_1455776d0_32 *)this->f0x10_64;
    v2 = v1->f0x24_32;
    if (v2 == 0) {
        return 1;
    }
    v3 = (struct s_1455776d0_32 *)v1->f0x28_64;
    v4 = v3;
    v5 = *(ptr_u *)&g_148566570;
    v6 = *(uint32_u *)&g_148566568;
    for (;;) {
        v7 = v4->f0x0_64;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = (uint32_t)v7 >> 7;
        local_88 = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | v8;
        local_84 = v9;
        for (;;) {
            v10 = (uint32_t)v6 == 0;
            if (v10) {
                v11 = 0;
            } else {
                v12 = v9;
                for (;;) {
                    v13 = v12 & (uint32_t)(v6 - 1);
                    v14 = ((char *)(v5)) + (uint64_t)v13 * 272;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint64_u *)(((char *)(v14)) + 16 + (v18 << 4)) != v7) goto continue_14557779d;
                            v19 = (uint32_t)v6 << 4;
                            v20 = v18 | (v13 << 4);
                            if (v20 == v19) goto break_b30;
                            v21 = v20;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)((uint32_t)v21 >> 4) * 272 + ((uint32_t)v21 & 0xf)))) goto break_b30;
                                if (v19 - 1 == (uint32_t)v21) goto break_b30;
                                v21 = (uint32_t)(v21 + 1);
                            }
                        continue_14557779d:
                            v22 = (v17 - 1) & v17;
                            v17 = v22;
                        } while (v17 != 0);
                    }
                    v23 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                    if (v23 != 0) break;
                    v12 = v13 + 1;
                }
                v24 = *(uint32_u *)&g_14856656c;
                if (v24 != (uint32_t)v6 * 1392 / 100) {
                    v25 = ctz32(v23);
                    v26 = (v13 << 4) | v25;
                    *(uint8_t *)(((char *)(v14)) + v25) = v8;
                    *(uint32_u *)&g_14856656c = v24 + 1;
                    v27 = (uint32_t)v6 << 4;
                    if (v26 != v27) {
                        v28 = v26;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) {
                                v29 = v28;
                                goto L_b38;
                            }
                            v30 = v28 + 1;
                            v28 = v30;
                        } while (v27 != v28);
                        v29 = v27;
                    } else {
                        v29 = v27;
                    }
                L_b38:
                    v31 = ((v29 & 0xf) << 4) + ((uint64_t)(v29 >> 4) * 272 + (uint64_t)v5);
                    *(uint64_u *)(v31 + 16) = v7;
                    *(ptr_u *)(v31 + 24) = this;
                    break;
                }
                v11 = v24;
            }
            v32 = v11 << 1;
            v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
            v34 = (v33 >> 1) | v33;
            v35 = (v34 >> 2) | v34;
            v36 = (v35 >> 4) | v35;
            v37 = (v36 >> 8) | v36;
            v38 = ((v37 >> 16) | v37) + 1;
            v39 = v38 >> 4;
            v40 = v39 * 272;
            v41 = (void *)sub_144d9c140(16, v40);
            *(ptr_u *)&g_148566570 = v41;
            *(uint32_u *)&g_148566568 = (uint32_t)(v38 >> 4);
            v42 = 0;
            do {
                *(uint64_u *)(((char *)(v41)) + v42) = 0x8080808080808080;
                *(uint64_u *)(((char *)(v41)) + v42 + 8) = 0x8080808080808080;
                v42 = v42 + 272;
            } while (v40 != v42);
            if (!v10) {
                v43 = v5;
                do {
                    v44 = 0;
                    do {
                        v45 = ((char *)(v43)) + v44;
                        if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b21;
                        v46 = (uint64_t)v43 + 16 + (v44 << 4);
                        v47 = *(uint64_u *)v46;
                        v48 = v47 >> 7;
                        for (;;) {
                            v49 = v48 & (uint32_t)(v39 - 1);
                            v50 = ((char *)(v41)) + (uint64_t)v49 * 272;
                            v51 = *(uint128_t *)v50;
                            v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                            if (v52 != 0) break;
                            v48 = v49 + 1;
                        }
                        v53 = ctz32(v52);
                        *(uint8_t *)(((char *)(v50)) + v53) = (uint8_t)v47 & 0x7f;
                        *(uint128_u *)(((char *)(v50)) + (v53 << 4) + 16) = *(uint128_u *)v46;
                        *(uint8_t *)v45 = 128;
                    continue_b21:
                        v44 = v44 + 1;
                    } while (v44 != 16);
                    v43 = ((char *)(v43)) + 272;
                } while ((uint64_t)v43 != (uint64_t)(uint32_t)v6 * 272 + (uint64_t)v5);
            }
            if (v5 == NULL) {
                v5 = v41;
                v6 = (uint32_t)(v38 >> 4);
            } else {
                sub_144d9c130(((uint64_t)(v5)));
                v5 = *(ptr_u *)&g_148566570;
                v6 = *(uint32_u *)&g_148566568;
            }
        }
    break_b30:
        v54 = (struct s_145249a90_0 *)sub_1400bf810(v7, 0, 0);
        if (v54 != NULL) {
            sub_145249a90(v54);
            v5 = *(ptr_u *)&g_148566570;
            v6 = *(uint32_u *)&g_148566568;
        }
        v4 = ((struct s_1455776d0_32 *)(((char *)((void *)v4)) + 8));
        if ((uint64_t)v4 == (uint64_t)v3 + ((uint64_t)v2 << 3)) break;
    }
    return 1;
}
