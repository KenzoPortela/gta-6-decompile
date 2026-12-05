#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14550e700.h"
#include "unsorted/140003730.h"
#include "unsorted/14133c2f0.h"
#include "unsorted/14133c350.h"
#include "unsorted/144034c40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

int32_t sub_14550e700(struct s_14550e700_0 *a1, struct s_14550e700_1 *a2)
{
    uint32_t v1, v3, v5, v6, v7, v8, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v23, v24, v25,
        v36, v38, v40, v56, v57, v61, v62;
    uint8_t v2, v37;
    void *v4, *v9, *v22, *v27, *v29, *v31, *v33, *v35, *v51, *v53, *v54, *v59;
    uint128_t v10, v60;
    uint64_t v16, v26, v32, v34, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v55, v58;
    struct s_14550e700_32 *v28;
    struct s_14550e700_33 *v30;
    bool v39;
    uint8_t local_88[32];

    v1 = a2->f0x18_32;
    *(ptr_u *)&local_88[24] = a2;
    v2 = (uint8_t)v1 & 0x7f;
    *(uint32_u *)&local_88[8] = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    *(uint32_u *)&local_88[12] = v1 >> 7;
    *(ptr_u *)&local_88[16] = (void *)a1 + 48;
    for (;;) {
        v3 = a1->f0x10_32;
        v4 = (void *)a1->f0x20_64;
        if (v3 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = *(uint32_u *)&local_88[12];
            for (;;) {
                v8 = v7 & (v3 - 1);
                v9 = v4 + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (v13 << 4)) != v1) goto continue_14550e7b8;
                        v14 = v3 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            return 0;
                        }
                        v16 = v15;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v16 >> 4) * 272 + ((uint32_t)v16 & 0xf)))) {
                                return 0;
                            }
                            if (v14 - 1 != (uint32_t)v16) {
                                v16 = (uint32_t)(v16 + 1);
                            } else {
                                break;
                            }
                        }
                        return 0;
                    continue_14550e7b8:
                        v17 = (v12 - 1) & v12;
                        v12 = v17;
                    } while (v12 != 0);
                }
                v18 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v18 != 0) break;
                v7 = v8 + 1;
            }
            v19 = a1->f0x14_32;
            if (v19 != v3 * 1392 / 100) {
                v20 = ctz32(v18);
                v21 = (v8 << 4) | v20;
                *(uint8_t *)(v9 + v20) = *(uint32_u *)&local_88[8];
                a1->f0x14_32 = a1->f0x14_32 + 1;
                v22 = (void *)a1->f0x20_64;
                v23 = a1->f0x10_32 << 4;
                if (v21 == v23) {
                    v24 = v21;
                } else {
                    v24 = v21;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) break;
                        v25 = v24 + 1;
                        if (v23 == v25) {
                            v24 = v23;
                            break;
                        }
                        v24 = v25;
                    }
                }
                v26 = ((v24 & 0xf) << 4) + ((uint64_t)v22 + (uint64_t)(v24 >> 4) * 272);
                v27 = (void *)(v26 + 24);
                *(uint32_u *)(v26 + 16) = v1;
                v28 = (struct s_14550e700_32 *)sub_144f97130(592);
                if (v28 != NULL) {
                    v29 = (void *)v28 + 32;
                    v28->f0x10_64 = (uint64_t)v29;
                    v28->f0x0_64 = 1;
                    *(uint64_u *)v29 = 0x8080808080808080;
                    *(uint64_u *)(v29 + 8) = 0x8080808080808080;
                    v28->f0x230_32 = 0;
                    v28->f0x238_8 = 1;
                    v28->f0x240_8 = 0;
                }
                v30 = *(ptr_u *)&local_88[24];
                *(ptr_u *)v27 = v28;
                sub_14133c350(v28, v30->f0x20_64, a1->f0x10_32, a1->f0x20_64);
                v31 = (void *)a1->f0x1138_64;
                if (a1->f0x1134_32 == 0) {
                    v32 = 0;
                    v33 = v31;
                } else {
                    do {
                        v34 = sub_14133c2f0(*(uint64_u *)v31, v1, *(uint64_u *)v27);
                        v32 = a1->f0x1134_32;
                        if ((uint8_t)v34 != 0) {
                            v35 = v31 + 8;
                            memmove(v31, v35, (v32 << 3) + a1->f0x1138_64 - (uint64_t)v35);
                            v36 = a1->f0x1134_32 - 1;
                            a1->f0x1134_32 = v36;
                            v32 = v36;
                        } else {
                            v31 = v31 + 8;
                        }
                        v33 = (void *)a1->f0x1138_64;
                    } while ((uint64_t)v31 != (uint64_t)v33 + ((uint64_t)(uint32_t)v32 << 3));
                    v28 = *(ptr_u *)v27;
                }
                v37 = v28->f0x238_8;
                v38 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
                v39 = v28->f0x230_32 == 0x6c25483;
                if (v37 == 0 || ((v37 == 1) & v39) != 0) break;
                if ((uint32_t)v32 == a1->f0x1130_32) {
                    sub_1440369a0((void *)a1 + 4400, ((uint32_t)v32 > 1 ? (uint32_t)v32 >> 1 : 1) + (uint32_t)v32);
                    v32 = a1->f0x1134_32;
                    v33 = (void *)a1->f0x1138_64;
                }
                a1->f0x1134_32 = v32 + 1;
                *(uint64_u *)(v33 + ((uint64_t)(uint32_t)v32 << 3)) = *(uint64_u *)v27;
                break;
            }
            v5 = v19;
            v6 = v3;
        }
        v40 = v5 << 1;
        v41 = mulhi_u64((uint64_t)(v40 < 17 ? 16 : v40) * 100 + 86, 0x2f149902f149903) - 1;
        v42 = (v41 >> 1) | v41;
        v43 = (v42 >> 2) | v42;
        v44 = (v43 >> 4) | v43;
        v45 = (v44 >> 8) | v44;
        v46 = (v45 >> 16) | v45;
        v47 = v46 + 1;
        v48 = v47 >> 4;
        if (v46 < 271) {
            v49 = *(uint64_u *)&local_88[16];
        } else {
            sub_144fc9930(local_88, 0);
            v49 = sub_144d9c140(16, v48 * 272);
            sub_144fd9d80(*(uint64_u *)local_88);
        }
        a1->f0x20_64 = v49;
        a1->f0x10_32 = (uint32_t)(v47 >> 4);
        v50 = 0;
        do {
            *(uint64_u *)(v49 + v50) = 0x8080808080808080;
            *(uint64_u *)((void *)(v49 + v50) + 8) = 0x8080808080808080;
            v50 = v50 + 272;
        } while (v48 * 272 != v50);
        if (v6 != 0) {
            v51 = v4;
            do {
                v52 = 0;
                do {
                    v53 = v51 + v52;
                    if (sub_overflow_s8(0, *(uint8_t *)v53)) goto continue_b16;
                    v54 = (void *)a1->f0x20_64;
                    v55 = (uint64_t)v51 + 16 + (v52 << 4);
                    v56 = *(uint32_u *)v55;
                    v57 = a1->f0x10_32 - 1;
                    v58 = (v56 >> 7) & v57;
                    for (;;) {
                        v59 = v54 + v58 * 272;
                        v60 = *(uint128_t *)v59;
                        v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                        if (v61 != 0) break;
                        v58 = ((uint32_t)v58 + 1) & v57;
                    }
                    v62 = ctz32(v61);
                    *(uint8_t *)(v59 + v62) = (uint8_t)v56 & 0x7f;
                    *(uint128_u *)(v59 + (v62 << 4) + 16) = *(uint128_u *)v55;
                    *(uint8_t *)v53 = 128;
                continue_b16:
                    v52 = v52 + 1;
                } while (v52 != 16);
                v51 = v51 + 272;
            } while ((uint64_t)v51 != (uint64_t)v6 * 272 + (uint64_t)v4);
        }
        if (*(uint64_u *)&local_88[16] == (uint64_t)v4) continue;
        sub_144fc9930(local_88, 0);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        sub_144fd9d80(*(uint64_u *)local_88);
    }
    return v38;
}
