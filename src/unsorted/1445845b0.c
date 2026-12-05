#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445845b0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1401160a0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1413367a0.h"
#include "unsorted/144557d60.h"

void sub_1445845b0(struct s_1445845b0_0 *a1, struct s_1445845b0_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v4;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = a2->f0x0_32;
    v2 = (uint32_t)sub_14455ad80(a2);
    v3 = 0;
    while (v2 != v3) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        sub_1413367a0(a2, v3, local_68);
        sub_1413367a0(a1, v3, local_88);
        sub_144584b00(local_88, local_68, v1, a3, a1->f0x18_64);
        v4 = v3 + 1;
        v3 = v4;
    }
    return;
}

void sub_144584650(struct s_144584650_0 *a1, struct s_144584650_1 *a2, uint32_t a3)
{
    uint64_t v1, v4, v12, v13, v17, v19, v21, v24, v25, v26, v27, v29, v31, v35, v39, v42, v49, v52, v53,
        v54, v57, v60, v71, v72, v73, v76;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v11, v14, v15, v16, v18, v20, v22, v37, v38, v40, v43, v44,
        v46, v48, v50, v59, v61, v64, v66, v67, v68, v69, v78, v79, v80, v81;
    bool v8;
    void *v23, *v41, *v45, *v47, *v51, *v62, *v63, *v65, *v70, *v82;
    uint128_t v28, v30, v32, v33, v34, v36, v55, v56, v58, v74, v75, v77;

    v1 = a1->f0x8_64;
    v2 = a2->f0x0_32;
    v3 = a1->f0x0_32;
    v4 = a2->f0x8_64;
    v5 = a2->f0x4_32;
    v6 = (v2 << 10) / v3;
    v7 = (v5 << 10) / a1->f0x4_32;
    v8 = v5 == 1;
    if ((v8 | (v2 == 1)) == 0) {
        v9 = a3 & 0xffefffff;
        v10 = (v6 - 1) >> 2;
        v11 = (v7 - 1) >> 2;
        v12 = 0;
        v13 = 0;
        v14 = v3;
        v15 = v3;
        for (;;) {
            v16 = v11 & 0x3ff;
            v17 = a1->f0x18_64;
            v18 = v16 ^ 0x3ff;
            v19 = (v11 >> 10) * v4 + a2->f0x18_64;
            if (v9 - 1 < 2) {
                if (v15 != 0) {
                    v20 = v10;
                    v21 = 0;
                    do {
                        v22 = v20 & 0x3ff;
                        v23 = (void *)(v19 + ((uint64_t)(v20 >> 10) << 2));
                        v24 = v4 + (uint64_t)v23;
                        v25 = v_truncsatsu32to16x4(v_shuffle32x4((uint128_t)v22, (uint128_t)v22, 0, 0, 0, 0));
                        v26 = v_truncsatsu32to16x4(v_zext8to32x4(*(uint32_u *)v23));
                        v27 = v_truncsatsu32to16x4(v_zext8to32x4(*(uint32_u *)(v23 + 4)));
                        v28 = v_shuffle16x8(((uint128_t)v27 << 64) | v27, ((uint128_t)v26 << 64) | v26, 0, 8, 1, 9, 2, 10, 3, 11);
                        v29 = v_truncsatsu32to16x4(v_zext8to32x4(*(uint32_u *)(v24 + 4)));
                        v30 = v22 ^ 0x3ff;
                        v31 = v_truncsatsu32to16x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0));
                        v32 = v_shuffle16x8(((uint128_t)v31 << 64) | v31, ((uint128_t)v25 << 64) | v25, 0, 8, 1, 9, 2, 10, 3, 11);
                        v33 = v_ashr32x4(v_shl32x4(v32, 16), 16);
                        v34 = v_ashr32x4(v32, 16);
                        v35 = v_truncsatsu32to16x4(v_zext8to32x4(*(uint32_u *)v24));
                        v36 = v_shuffle16x8(((uint128_t)v29 << 64) | v29, ((uint128_t)v35 << 64) | v35, 0, 8, 1, 9, 2, 10, 3, 11);
                        *(uint32_u *)(v17 + v13 + (v21 << 2)) = pshufb(v_lshr32x4(v_add32x4(v_mul32x4(v_add32x4(v_mul32x4(v33, v_ashr32x4(v_shl32x4(v36, 16), 16)), v_mul32x4(v34, v_ashr32x4(v36, 16))), v_shuffle32x4((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0)), v_mul32x4(v_add32x4(v_mul32x4(v33, v_ashr32x4(v_shl32x4(v28, 16), 16)), v_mul32x4(v34, v_ashr32x4(v28, 16))), v_shuffle32x4((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0))), 20), 0xc080400);
                        v21 = v21 + 1;
                        v37 = a1->f0x0_32;
                        v20 = v20 + v6;
                    } while ((uint32_t)v21 < v37);
                    v14 = v37;
                    v15 = v37;
                    goto continue_b23;
                }
                v15 = 0;
            } else {
                if (v9 - 200 >= 2 && v9 != 9) goto continue_b23;
                if (v14 != 0) {
                    v38 = v10;
                    v39 = 0;
                    do {
                        v40 = v38 & 0x3ff;
                        v41 = (void *)(v19 + (v38 >> 10));
                        v42 = v4 + (uint64_t)v41;
                        v43 = v40 ^ 0x3ff;
                        *(uint8_t *)(v17 + v13 + v39) = (uint8_t)(((*(uint8_t *)(v42 + 1) * v43 + *(uint8_t *)v42 * v40) * v18 + (*(uint8_t *)(v41 + 1) * v43 + *(uint8_t *)v41 * v40) * v16) >> 20);
                        v39 = v39 + 1;
                        v44 = a1->f0x0_32;
                        v38 = v38 + v6;
                    } while ((uint32_t)v39 < v44);
                    v14 = v44;
                    v15 = v44;
                    goto continue_b23;
                }
            }
            v14 = 0;
        continue_b23:
            v12 = v12 + 1;
            if (v12 >= a1->f0x4_32) {
                return;
            }
            v11 = v11 + v7;
            v13 = v13 + v1;
        }
    }
    if (v2 != 1) {
        v45 = (void *)a1->f0x18_64;
        v46 = a3 & 0xffefffff;
        v47 = (void *)a2->f0x18_64;
        if (v46 - 1 < 2) {
            v48 = (v6 - 1) >> 2;
            v49 = 0;
            do {
                v50 = v48 & 0x3ff;
                v51 = v47 + ((uint64_t)(v48 >> 10) << 2);
                v52 = v_truncsatsu32to16x4(v_shuffle32x4((uint128_t)v50, (uint128_t)v50, 0, 0, 0, 0));
                v53 = v_truncsatsu32to16x4(v_zext8to32x4(*(uint32_u *)v51));
                v54 = v_truncsatsu32to16x4(v_zext8to32x4(*(uint32_u *)(v51 + 4)));
                v55 = v_shuffle16x8(((uint128_t)v54 << 64) | v54, ((uint128_t)v53 << 64) | v53, 0, 8, 1, 9, 2, 10, 3, 11);
                v56 = v50 ^ 0x3ff;
                v57 = v_truncsatsu32to16x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0));
                v58 = v_shuffle16x8(((uint128_t)v57 << 64) | v57, ((uint128_t)v52 << 64) | v52, 0, 8, 1, 9, 2, 10, 3, 11);
                *(uint32_u *)(v45 + (v49 << 2)) = pshufb(v_lshr32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v58, 16), 16), v_ashr32x4(v_shl32x4(v55, 16), 16)), v_mul32x4(v_ashr32x4(v58, 16), v_ashr32x4(v55, 16))), 10), 0xc080400);
                v49 = v49 + 1;
                v48 = v48 + v6;
            } while ((uint32_t)v49 < a1->f0x0_32);
        } else if (v46 - 200 < 2 || v46 == 9) {
            v59 = (v6 - 1) >> 2;
            v60 = 0;
            do {
                v61 = v59 & 0x3ff;
                v62 = v47 + (v59 >> 10);
                *(uint8_t *)(v45 + v60) = (uint8_t)((*(uint8_t *)(v62 + 1) * (v61 ^ 0x3ff) + *(uint8_t *)v62 * v61) >> 10);
                v60 = v60 + 1;
                v59 = v59 + v6;
            } while ((uint32_t)v60 < a1->f0x0_32);
        }
    } else {
        if (v8) {
            return;
        }
        v63 = (void *)a1->f0x18_64;
        v64 = a3 & 0xffefffff;
        v65 = (void *)a2->f0x18_64;
        if (v64 - 1 < 2) {
            v66 = (v7 - 1) >> 2;
            v67 = 0;
            do {
                v68 = v67 + 1;
                v69 = v66 & 0x3ff;
                v70 = v65 + (v66 >> 10) * v4;
                v71 = v_truncsatsu32to16x4(v_shuffle32x4((uint128_t)v69, (uint128_t)v69, 0, 0, 0, 0));
                v72 = v_truncsatsu32to16x4(v_zext8to32x4(*(uint32_u *)v70));
                v73 = v_truncsatsu32to16x4(v_zext8to32x4(*(uint32_u *)(v70 + v4)));
                v74 = v_shuffle16x8(((uint128_t)v73 << 64) | v73, ((uint128_t)v72 << 64) | v72, 0, 8, 1, 9, 2, 10, 3, 11);
                v75 = v69 ^ 0x3ff;
                v76 = v_truncsatsu32to16x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0));
                v77 = v_shuffle16x8(((uint128_t)v76 << 64) | v76, ((uint128_t)v71 << 64) | v71, 0, 8, 1, 9, 2, 10, 3, 11);
                *(uint32_u *)v63 = pshufb(v_lshr32x4(v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v77, 16), 16), v_ashr32x4(v_shl32x4(v74, 16), 16)), v_mul32x4(v_ashr32x4(v77, 16), v_ashr32x4(v74, 16))), 10), 0xc080400);
                v66 = v66 + v7;
                v67 = v68;
                v63 = v63 + v1;
            } while (v67 < a1->f0x4_32);
        } else if (v64 - 200 < 2 || v64 == 9) {
            v78 = (v7 - 1) >> 2;
            v79 = 0;
            do {
                v80 = v79 + 1;
                v81 = v78 & 0x3ff;
                v82 = v65 + (v78 >> 10) * v4;
                *(uint8_t *)v63 = (uint8_t)((*(uint8_t *)(v82 + v4) * (v81 ^ 0x3ff) + *(uint8_t *)v82 * v81) >> 10);
                v78 = v78 + v7;
                v79 = v80;
                v63 = v63 + v1;
            } while (v79 < a1->f0x4_32);
        }
    }
    return;
}

void sub_144584b00(struct s_144584b00_0 *a1, struct s_144584b00_1 *a2, uint32_t a3, fn_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = a5;
    v2 = sub_14455ade0(a3);
    v3 = sub_14455ada0(a3, a2->f0x4_32);
    v4 = a1->f0x18_64;
    v5 = a2->f0x18_64;
    while (v3 != 0) {
        a4(v4, v5, (a2->f0x0_32 * (uint64_t)(uint32_t)v2) >> 3, v1, 0);
        v4 = v4 + a1->f0x8_64;
        v5 = v5 + a2->f0x8_64;
        v3 = v3 - 1;
    }
    return;
}
