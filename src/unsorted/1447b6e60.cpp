#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447b6e60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140006c10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005a070.h"
#include "unsorted/14005b720.h"
#include "unsorted/140064630.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140076c60.h"
#include "unsorted/14007a980.h"
#include "unsorted/140088aa0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400aea90.h"
#include "unsorted/140104070.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140164480.h"
#include "unsorted/140165f30.h"
#include "unsorted/14016d020.h"
#include "unsorted/140178600.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401f7500.h"
#include "unsorted/140233970.h"
#include "unsorted/140253860.h"
#include "unsorted/14026e160.h"
#include "unsorted/14026e850.h"
#include "unsorted/1402ac110.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1402e0b20.h"
#include "unsorted/1403341f0.h"
#include "unsorted/140334520.h"
#include "unsorted/140334680.h"
#include "unsorted/140334a50.h"
#include "unsorted/14036d750.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140515b00.h"
#include "unsorted/1405169c0.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/1406e9390.h"
#include "unsorted/14072cfb0.h"
#include "unsorted/140734840.h"
#include "unsorted/1407a07b0.h"
#include "unsorted/1408ad090.h"
#include "unsorted/1409b3860.h"
#include "unsorted/140a45890.h"
#include "unsorted/140a903e0.h"
#include "unsorted/140be68d0.h"
#include "unsorted/140be6a90.h"
#include "unsorted/140db7a80.h"
#include "unsorted/141063df0.h"
#include "unsorted/141063e30.h"
#include "unsorted/1412e5060.h"
#include "unsorted/142115c90.h"
#include "unsorted/142115d50.h"
#include "unsorted/142116770.h"
#include "unsorted/144446b90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e27600.h"
#include "unsorted/144e27620.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144ecd210.h"
#include "unsorted/144f97130.h"
#include "unsorted/145022fb0.h"
#include "unsorted/145022ff0.h"
#include "unsorted/1451e1780.h"
#include "unsorted/1451ee8c0.h"
#include "unsorted/1451ee910.h"
#include "unsorted/1451ee960.h"
#include "unsorted/1451ee9b0.h"
#include "unsorted/1451eebf0.h"
#include "unsorted/1451f0a90.h"
#include "unsorted/1452e7a00.h"
#include "unsorted/1452e7a40.h"
#include "unsorted/1452e7a80.h"
#include "unsorted/1453226a0.h"
#include "unsorted/145336410.h"
#include "unsorted/1453ab520.h"
#include "unsorted/145431f90.h"
#include "unsorted/145439850.h"
#include "unsorted/1454ae590.h"
#include "unsorted/14559b620.h"
#include "unsorted/14559e780.h"
#include "unsorted/1455d0f90.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

int32_t sub_1447b6e60(struct s_1447b6e60_0 *a1)
{
    a1->f0x114_32 = 0;
    a1->f0xc_32 = 0;
    a1->f0x210_32 = 0;
    return 0;
}

void sub_1447b6e80(struct s_1447b6e80_0 *a1, struct s_1447b6e80_1 *a2, uint16_t a3)
{
    uint32_t v1;

    v1 = a1->f0xc_32;
    a1->f0xc_32 = v1 + 1;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 16) = a2;
    a2->f0x1da_16 = a3;
    a2->f0x1d9_8 = 255;
    a2->f0x1c4_32 = 0;
    return;
}

void sub_1447b6eb0(struct s_1447b6eb0_0 *a1, uint8_t a2, struct s_1447b6eb0_2 *a3, struct s_1447b6eb0_3 *a4, uint16_t a5)
{
    uint16_t v1;
    uint32_t v2, v3;
    void *v4;

    v1 = a5;
    v2 = a1->f0xc_32;
    a1->f0xc_32 = v2 + 1;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v2 << 3) + 16) = a4;
    a4->f0x1da_16 = v1;
    a4->f0x1d9_8 = a2;
    a4->f0x1c4_32 = a3->f0x194_32;
    v3 = a1->f0x114_32;
    a1->f0x114_32 = v3 + 1;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v3 << 3) + 280) = a3;
    a3->f0x38c_8 = a2;
    a3->f0x38d_8 = v2;
    v4 = *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 16);
    *(uint128_t *)(((char *)((void *)a3)) + 464) = *(uint128_t *)(((char *)(v4)) + 224);
    *(uint128_t *)(((char *)((void *)a3)) + 448) = *(uint128_t *)(((char *)(v4)) + 208);
    return;
}

void sub_1447b6f40(struct s_1447b6f40_0 *a1, void *a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2, v10, v17;
    uint128_t v3, v4, v6, v7, v8, v9, v11, v13, v14, v15, v16, v19, v20, v22, v23, v24, v25;
    struct s_1447b6f40_32 *v5;
    struct s_1447b6f40_33 *v12;
    void *v18, *v21;
    uint128_t local_48;

    v1 = a1->f0xc_8;
    if (v1 == 0) {
        local_48 = *(uint128_t *)a2;
        sub_1451f0a90(((struct s_14004cb50_0 *)(a1)), ((uint64_t)(&local_48)), a3);
    } else {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        do {
            v5 = ((struct s_1402c6290_65 *)(*(ptr_u *)(((char *)((void *)a1)) + (v2 << 3) + 16)));
            v2 = v2 + 1;
            prefetch_nta((uint64_t)v5 + 64);
            prefetch_nta((uint64_t)v5 + 160);
            v6 = *(uint128_t *)(((char *)((void *)v5)) + 48);
            v7 = *(uint128_t *)(((char *)((void *)v5)) + 224);
            v8 = v5->f0x11c_32;
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v3 = v_fadd32x4(v9, v3);
            v4 = v_fmuladd32x4(v9, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7)), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_shuffle32x4(v6, v6, 2, 0, 5, 7), *(uint128_u *)(((char *)((void *)v5)) + 208))), v4);
        } while (v1 != v2);
        local_48 = *(uint128_t *)a2;
        sub_1451f0a90(((struct s_14004cb50_0 *)(a1)), ((uint64_t)(&local_48)), a3);
        v10 = 0;
        v11 = 0;
        do {
            v12 = ((struct s_1402c6290_65 *)(*(ptr_u *)(((char *)((void *)a1)) + (v10 << 3) + 16)));
            v10 = v10 + 1;
            v13 = *(uint128_t *)(((char *)((void *)v12)) + 48);
            v14 = *(uint128_t *)(((char *)((void *)v12)) + 224);
            v15 = v12->f0x11c_32;
            v11 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v_shuffle32x4(v13, v13, 2, 0, 5, 7), *(uint128_u *)(((char *)((void *)v12)) + 208))), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v11);
        } while (v1 != v10);
        v16 = rcpps(v3);
        v17 = 0;
        do {
            v18 = *(ptr_u *)(((char *)((void *)a1)) + (v17 << 3) + 16);
            v17 = v17 + 1;
            v19 = *(uint128_t *)(((char *)(v18)) + 48);
            v20 = *(uint128_t *)(((char *)(v18)) + 224);
            v21 = ((char *)(v18)) + 208;
            v22 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
            v23 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
            v24 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
            v25 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
            *(uint128_t *)v21 = v_fmuladd32x4(v_fneg32x4(v22), v23, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v25), v24, v_fsub32x4(v_fmuladd32x4(v25, v24, v_fneg32x4(v_fmuladd32x4(v22, v23, *(uint128_t *)v21))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v16, v3, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v_fsub32x4(v11, v4))))));
        } while (v1 != v17);
    }
    return;
}

void sub_1447b70d0(struct s_1447b70d0_0 *a1)
{
    struct s_1447b70d0_32 *v1;
    uint8_t v2, v6, v15;
    uint64_t v3, v4, v7, v11;
    struct s_1447b70d0_33 *v5;
    struct s_1447b70d0_35 *v8;
    struct s_1447b70d0_36 *v9;
    uint32_t v10, v14;
    struct s_1447b70d0_37 *v12;
    struct s_1447b70d0_38 *v13;

    v1 = (struct s_1447b70d0_32 *)a1->f0x10_64;
    *(uint128_u *)(((char *)((void *)v1)) + 456) = 0;
    v1->f0x1d8_8 = 0;
    v2 = a1->f0xc_8;
    if (v2 < 2) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    } else {
        v4 = 1;
        do {
            v5 = ((struct s_1447b70d0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v4 << 3) + 16)));
            v6 = v5->f0x1d9_8;
            v5->f0x1cc_64 = 0;
            if ((v6 != 0 || a1->f0x218_8 == 0) && (*(uint8_t *)&g_149e4ec44 & 1) == 0) {
                v5->f0x1d8_8 = *(uint8_t *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v6 << 3) + 16) + 472);
            } else {
                v5->f0x1d8_8 = v4;
            }
            v3 = a1->f0xc_8;
            v4 = v4 + 1;
        } while (v4 < v3);
    }
    if ((uint8_t)v3 == 1) {
        return;
    }
    v7 = (uint8_t)((uint8_t)v3 - 1);
    do {
        v8 = ((struct s_1447b70d0_35 *)(*(ptr_u *)(((char *)((void *)a1)) + (v7 << 3) + 16)));
        v9 = ((struct s_140a903e0_32 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v8->f0x1d9_8 << 3) + 16)));
        if (v7 == v8->f0x1d8_8) {
            v10 = (uint64_t)1 << ((uint8_t)v7 & 0x3f);
            v8->f0x1d0_32 = v8->f0x1d0_32 | v10;
        } else {
            v10 = (uint64_t)1 << ((uint8_t)v7 & 0x3f);
            v9->f0x1d0_32 = v8->f0x1d0_32 | v9->f0x1d0_32 | v10;
        }
        v7 = v7 - 1;
        v9->f0x1cc_32 = v9->f0x1cc_32 | (v10 | v8->f0x1cc_32);
    } while ((uint8_t)v7 != 0);
    if ((uint8_t)v3 < 2) {
        return;
    }
    v11 = 1;
    do {
        v12 = ((struct s_1447b70d0_37 *)(*(ptr_u *)(((char *)((void *)a1)) + (v11 << 3) + 16)));
        v13 = ((struct s_1447b70d0_38 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v12->f0x1d9_8 << 3) + 16)));
        v14 = (uint64_t)1 << ((uint8_t)v11 & 0x3f);
        v12->f0x1d4_32 = v13->f0x1d4_32 | v14;
        v15 = v12->f0x1d8_8;
        if (v11 == v15) {
            v12->f0x1c8_32 = v14;
            v12->f0x1cc_32 = v12->f0x1cc_32 | v14;
        } else {
            v12->f0x1c8_32 = v13->f0x1c8_32 | v14;
            v12->f0x1cc_32 = (-(int32_t)(v15 != 0) | ~v14) & v13->f0x1cc_32;
        }
        v11 = v11 + 1;
    } while ((uint8_t)v3 != v11);
    return;
}

void sub_1447b7260(struct s_1447b7260_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    uint32_t v5;

    a1->f0x210_32 = 0;
    v1 = a1->f0x114_8;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = v2 + 1;
            v5 = v3 + ((uint64_t)(*(uint8_t *)(*(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 280) + 156) == 1) << 1) + 1;
            v2 = v4;
            v3 = v5;
        } while (v1 != v2);
        a1->f0x210_32 = v5;
    }
    return;
}

void sub_1447b72b0(struct s_1447b72b0_0 *a1, uint8_t a2, void *a3)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    uint128_t v5;

    v1 = (uint64_t)a1 + ((uint64_t)a2 << 3) + 16;
    v2 = *(ptr_u *)v1;
    v3 = ((char *)(v2)) + 224;
    v4 = ((char *)(v2)) + 208;
    v5 = *(uint128_t *)v4;
    *(uint128_t *)v3 = v_fadd32x4(*(uint128_t *)v3, *(uint128_u *)(((char *)(a3)) + 16));
    *(uint128_t *)v4 = v_fadd32x4(v5, *(uint128_u *)a3);
    a1->f0x4_32 = a1->f0x4_32 | *(uint32_u *)(*(uint64_u *)v1 + 460);
    sub_145336810(a1); return;
}

void sub_1447b7300(struct s_1447b7300_0 *a1)
{
    uint8_t v1, v4;
    void *v2, *v6;
    uint64_t v3;
    struct s_1447b7300_32 *v5;
    uint128_t v7, v8, v9;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];
    uint8_t local_88[72];

    v1 = a1->f0xc_32;
    if ((v1 & 0xfe) == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 280;
    v3 = 1;
    v4 = v1;
    do {
        v5 = ((struct s_140be6a90_32 *)(*(ptr_u *)(((char *)(v2)) - 256)));
        if (v3 == v5->f0x1d8_8) {
            v6 = *(ptr_u *)v2;
            VCALL(v6, 1)(v6, a1, local_88, &local_b8, &local_c8);
            v7 = local_c8;
            v8 = *(uint128_t *)(((char *)((void *)v5)) + 48);
            v9 = v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7)), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_shuffle32x4(v7, v7, 2, 0, 5, 7), local_b8)), *(uint128_u *)(((char *)((void *)v5)) + 208));
            *(uint128_t *)&local_a8[16] = v_fsub32x4(v7, *(uint128_u *)(((char *)((void *)v5)) + 224));
            *(uint128_t *)local_a8 = v9;
            sub_1447b72b0(a1, (uint8_t)v3, local_a8);
            v4 = a1->f0xc_8;
        }
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 8;
    } while (v3 < v4);
    return;
}

void sub_1447b73f0(struct s_1447b73f0_0 *a1)
{
    uint128_t xmm12;
    uint128_t xmm10;
    uint128_t ymm12h;
    uint32_t v1;
    uint128_t v2, v12, v19, v24, v27, v29, v32, v40, v41, v45, v54, v73, v78, v82, v85, v93, v97, v106;
    v256_t v3, v4, v7, v8, v11, v13, v17, v18, v23, v26, v28, v30, v31, v33, v34, v37, v42, v43, v44,
        v47, v48, v51, v52, v53, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v72,
        v77, v80, v81, v83, v84, v86, v87, v90, v94, v95, v96, v99, v100, v103, v104, v105, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119;
    uint64_t v5, v6, v9, v14, v15, v16, v20, v21, v22, v25, v35, v36, v38, v39, v46, v49, v50, v55, v69,
        v70, v71, v74, v75, v76, v79, v88, v89, v91, v92, v98, v101, v102, v107;
    void *v10;

    if (a1->f0x2c_8 == 0) {
        return;
    }
    a1->f0x2c_32 = 0;
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = v_eq32x4(xmm10, xmm10);
    v3 = concat256_128(ymm12h, xmm12);
    v4 = v_eq32x8(v3, v3);
    v5 = (uint64_t)v1 * 48 - 48;
    v6 = (v5 / 48 + 32) & 0xffffffffffffffe0;
    v7 = zext256_64(mulhi_u64(v5, 0xaaaaaaaaaaaaaaab));
    v8 = v_lshr64x4(v_shuffle64x4(v7, v7, 0, 0, 0, 0), 5);
    v9 = 0;
    v10 = (void *)(a1->f0x20_64 + 1518);
    do {
        v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v12 = trunc128_256(v8) | u128(0x8000000000000000, 0x8000000000000000);
        v13 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v15 = v_truncsats32to16x4(v2 ^ (((uint128_t)v14 << 64) | v14));
        v16 = v_truncsats16to8x8(((uint128_t)v15 << 64) | v15);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1488) = 0;
        }
        if (((uint8_t)(v16 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1440) = 0;
        }
        v17 = or256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v18 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v19 = extract32_256(v_shuffle16x16(v18, v18, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v20 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v19, v19, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v20 << 64) | v20) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1392) = 0;
        }
        v21 = v_truncsats32to16x4(extract128_256(v18, 128));
        v22 = v_truncsats32to16x4(v2 ^ (((uint128_t)v21 << 64) | v21));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1344) = 0;
        }
        v23 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v24 = v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v25 = v_truncsats32to16x4(v24);
        v26 = zext256_128(v2 ^ (((uint128_t)v25 << 64) | v25));
        v27 = v_truncsats32to16x8(v8);
        v28 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v26, v26, 1, 1, 1, 1)));
        v29 = extract16_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1296) = 0;
        }
        v30 = zext256_128(v2 ^ v_shuffle16x8(v24, v24, 0, 1, 2, 3, 4, 5, 4, 6));
        v31 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v30, v30, 1, 1, 1, 1)));
        v32 = extract32_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v32, v32, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1248) = 0;
        }
        v33 = v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v34 = concat256_128(v_truncsats32to16x8(v33), v27);
        v35 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v35 << 64) | v35) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1200) = 0;
        }
        v36 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle16x16(v33, v33, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v36 << 64) | v36) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1152) = 0;
        }
        v37 = or256(v11, v256(0xb, 0xa, 0x9, 0x8));
        v38 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v37) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v39 = v_truncsats32to16x4(v2 ^ (((uint128_t)v38 << 64) | v38));
        v40 = ((uint128_t)v39 << 64) | v39;
        v41 = v_truncsats16to8x16(v8);
        v42 = concat256_128(v41, v_truncsats16to8x16(v_zext16to32x8(v40)));
        if ((extract8_256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1104) = 0;
        }
        v43 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v40), zext256_128(v40), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1056) = 0;
        }
        v44 = v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v45 = extract32_256(v_shuffle16x16(v44, v44, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v46 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v45, v45, 0, 0, 0, 0));
        v47 = zext256_128(((uint128_t)v46 << 64) | v46);
        v48 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v47, v47, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 1008) = 0;
        }
        v49 = v_truncsats32to16x4(extract128_256(v44, 128));
        v50 = v_truncsats32to16x4(v2 ^ (((uint128_t)v49 << 64) | v49));
        v51 = zext256_128(((uint128_t)v50 << 64) | v50);
        v52 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v51, v51, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 960) = 0;
        }
        v53 = or256(v11, v256(0xf, 0xe, 0xd, 0xc));
        v54 = v_sgt64x2(trunc128_256(v53) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v55 = v_truncsats32to16x4(v54);
        v56 = zext256_128(v2 ^ (((uint128_t)v55 << 64) | v55));
        v57 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v56, v56, 1, 1, 1, 1)), v27);
        v58 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v57, v57, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 912) = 0;
        }
        v59 = zext256_128(v2 ^ v_shuffle16x8(v54, v54, 0, 1, 2, 3, 4, 5, 4, 6));
        v60 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v59, v59, 1, 1, 1, 1)), v27);
        v61 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v60, v60, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 864) = 0;
        }
        v62 = v_sgt64x4(xor256(v53, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v63 = concat256_128(v_truncsats32to16x8(v62), v27);
        v64 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle64x4(v63, v63, 0, 2, 1, 3))), v27);
        v65 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v64, v64, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 816) = 0;
        }
        v66 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle16x16(v62, v62, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v27);
        v67 = concat256_128(v41, v_truncsats16to8x16(v_shuffle64x4(v66, v66, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 768) = 0;
        }
        v68 = or256(v11, v256(0x13, 0x12, 0x11, 0x10));
        v69 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v68) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v70 = v_truncsats32to16x4(v2 ^ (((uint128_t)v69 << 64) | v69));
        v71 = v_truncsats16to8x8(((uint128_t)v70 << 64) | v70);
        if (((uint8_t)v71 & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 720) = 0;
        }
        if (((uint8_t)(v71 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 672) = 0;
        }
        v72 = v_sgt64x4(xor256(v68, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v73 = extract32_256(v_shuffle16x16(v72, v72, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v74 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v73, v73, 0, 0, 0, 0));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v74 << 64) | v74) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 624) = 0;
        }
        v75 = v_truncsats32to16x4(extract128_256(v72, 128));
        v76 = v_truncsats32to16x4(v2 ^ (((uint128_t)v75 << 64) | v75));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v76 << 64) | v76) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 576) = 0;
        }
        v77 = or256(v11, v256(0x17, 0x16, 0x15, 0x14));
        v78 = v_sgt64x2(trunc128_256(v77) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v79 = v_truncsats32to16x4(v78);
        v80 = zext256_128(v2 ^ (((uint128_t)v79 << 64) | v79));
        v81 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v80, v80, 1, 1, 1, 1)));
        v82 = extract16_256(v_shuffle64x4(v81, v81, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v82, v82, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 528) = 0;
        }
        v83 = zext256_128(v2 ^ v_shuffle16x8(v78, v78, 0, 1, 2, 3, 4, 5, 4, 6));
        v84 = concat256_128(v27, v_truncsats32to16x8(v_shuffle64x4(v83, v83, 1, 1, 1, 1)));
        v85 = extract32_256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v85, v85, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 480) = 0;
        }
        v86 = v_sgt64x4(xor256(v77, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v87 = concat256_128(v_truncsats32to16x8(v86), v27);
        v88 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v88 << 64) | v88) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 432) = 0;
        }
        v89 = v_truncsats32to16x4(v2 ^ extract128_256(v_shuffle16x16(v86, v86, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128));
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v89 << 64) | v89) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 384) = 0;
        }
        v90 = or256(v11, *(v256_u *)&g_145fc3c80);
        v91 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v90) ^ u128(0x8000000000000000, 0x8000000000000000), v12));
        v92 = v_truncsats32to16x4(v2 ^ (((uint128_t)v91 << 64) | v91));
        v93 = ((uint128_t)v92 << 64) | v92;
        v94 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v93)), v41);
        if ((extract8_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 336) = 0;
        }
        v95 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v93), zext256_128(v93), 1, 1, 1, 1)), v41);
        if ((extract8_256(v_shuffle64x4(v95, v95, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 288) = 0;
        }
        v96 = v_sgt64x4(xor256(v90, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v97 = extract32_256(v_shuffle16x16(v96, v96, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v98 = v_truncsats32to16x4(v2 ^ v_shuffle32x4(v97, v97, 0, 0, 0, 0));
        v99 = zext256_128(((uint128_t)v98 << 64) | v98);
        v100 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v99, v99, 1, 1, 1, 1)), v41);
        if ((extract8_256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 240) = 0;
        }
        v101 = v_truncsats32to16x4(extract128_256(v96, 128));
        v102 = v_truncsats32to16x4(v2 ^ (((uint128_t)v101 << 64) | v101));
        v103 = zext256_128(((uint128_t)v102 << 64) | v102);
        v104 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v103, v103, 1, 1, 1, 1)), v41);
        if ((extract8_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 192) = 0;
        }
        v105 = or256(v11, *(v256_u *)&g_145fc3c60);
        v106 = v_sgt64x2(trunc128_256(v105) ^ u128(0x8000000000000000, 0x8000000000000000), v12);
        v107 = v_truncsats32to16x4(v106);
        v108 = zext256_128(v2 ^ (((uint128_t)v107 << 64) | v107));
        v109 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v108, v108, 1, 1, 1, 1)), v27);
        v110 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v109, v109, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 144) = 0;
        }
        v111 = zext256_128(v2 ^ v_shuffle16x8(v106, v106, 0, 1, 2, 3, 4, 5, 4, 6));
        v112 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v111, v111, 1, 1, 1, 1)), v27);
        v113 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v112, v112, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 96) = 0;
        }
        v114 = v_sgt64x4(xor256(v105, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v115 = concat256_128(v_truncsats32to16x8(v114), v27);
        v116 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle64x4(v115, v115, 0, 2, 1, 3))), v27);
        v117 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v116, v116, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(v10)) - 48) = 0;
        }
        v118 = concat256_128(v_truncsats32to16x8(xor256(v4, v_shuffle16x16(v114, v114, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14))), v27);
        v119 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v118, v118, 0, 2, 1, 3)), v41);
        if ((extract8_256(v_shuffle64x4(v119, v119, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)v10 = 0;
        }
        v9 = v9 + 32;
        v10 = ((char *)(v10)) + 1536;
    } while (v6 != v9);
    return;
}

void sub_1447b7c70(struct s_1447b7c70_0 *a1, uint64_t a2)
{
    struct s_1447b7c70_32 *v1, *v14;
    uint64_t v2, v6, v13;
    struct s_1447b7c70_33 *v3;
    uint8_t v4, v10, v15;
    uint16_t v5, v7;
    bool v8, v16;
    void *v9, *v11, *v12, *v18, *v19, *v20;
    uint32_t v17;

    v1 = (struct s_1447b7c70_32 *)a1->f0x0_64;
    v2 = (uint16_t)a2;
    v3 = (struct s_1447b7c70_33 *)v1->f0x30_64;
    if (v3 == NULL) {
        v4 = 0;
        v5 = 0xfffe;
    } else {
        v6 = v3->f0x8_64 + (v2 << 2);
        v7 = *(uint16_u *)(v6 + 2);
        v8 = v7 != 0xfffe;
        if (v8) {
            v9 = (void *)a1->f0x20_64;
            v4 = *(uint8_t *)(((char *)(v9)) + ((uint32_t)((uint64_t)v7 * 3) << 4) + 30);
        } else {
            v4 = 0;
        }
        v10 = *(uint8_t *)v6;
        v11 = (void *)v3->f0x18_64;
        if (((v11 == NULL) | (v10 == 255)) != 0) {
            v5 = v7;
        } else {
            v12 = ((char *)(v11)) + (uint64_t)v10 * 432;
            if ((*(uint8_t *)(((char *)(v12)) + 429) & 2) == 0) {
                v5 = v7;
            } else {
                if (!v8) {
                    v13 = sub_1407a07b0(v1);
                    a2 = (uint32_t)a2;
                    if ((uint16_t)v13 == 0) {
                        v14 = (struct s_1447b7c70_32 *)a1->f0x0_64;
                        v15 = v14->f0x1a_8;
                        v16 = (v14->f0x1c_8 & 8) == 0;
                        if ((v15 & 0x10) == 0 && ((v15 >> 5) & v16) == 0 && v14->f0x28_64 == 0) {
                            v4 = 0;
                            v5 = 0xfffe;
                            goto L_b13;
                        }
                    }
                }
                v17 = a1->f0x2c_32;
                v18 = (void *)a1->f0x30_64;
                a1->f0x2c_32 = v17 + 1;
                *(ptr_u *)(((char *)(v18)) + ((uint64_t)v17 << 3)) = v12;
                v4 = a1->f0x2c_8;
                v5 = v7;
            }
        }
    }
L_b13:
    v19 = (void *)a1->f0x20_64;
    if (v4 == 0) {
        if (a1->f0x12_16 == 0xffff) {
            a1->f0x12_16 = a2;
        }
    }
    v20 = ((char *)(v19)) + ((uint32_t)(v2 * 3) << 4);
    *(uint16_u *)(((char *)(v20)) + 28) = v5;
    *(uint8_t *)(((char *)(v20)) + 30) = v4;
    return;
}

void sub_1447b7d80(struct s_1447b7d80_0 *a1, uint16_t a2, void *a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v4;
    uint128_t v3;

    v1 = (void *)a5;
    v2 = a2;
    if (*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 112) + (v2 << 3)) == 0) {
        *(uint128_t *)v1 = 0;
        a4 = 0;
    } else if (0.0f > as_f32((uint32_t)a4)) {
        a4 = 0;
    }
    v3 = v_shuffle32x4(*(uint128_t *)v1, a4, 0, 1, 2, 4);
    v4 = a1->f0x20_64 + ((uint32_t)(v2 * 3) << 4);
    *(v256_u *)v4 = *(v256_u *)a3;
    *(uint128_t *)(v4 + 32) = v3;
    sub_1447b7c70(a1, a2); return;
}

int8_t sub_1447b7de0(struct s_1447b7de0_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    struct s_1447b7de0_32 *rax;
    uint16_t v1, v18, v44;
    uint32_t v2, v3, v10, v22, v23, v25, v36, v39, v48, v54, v55;
    uint64_t v4, v6, v7, v9, v12, v13, v15, v16, v20, v21, v24, v26, v30, v37, v40, v41, v42, v45, v46,
        v49;
    struct s_1447b7de0_32 *v5, *v11, *v19, *v29, *v43;
    struct s_142115d50_0 *v8;
    void *v14, *v28, *v32, *v38, *v50, *v51, *v52;
    bool v17;
    uint8_t v27, v34, v35, v47;
    struct s_1447b7de0_33 *v31;
    struct s_1447b7de0_34 *v33;
    uint128_t v53;
    uint8_t local_8a;
    uint8_t local_89;
    uint64_t local_88;
    uint8_t local_7a[58];

    v1 = *(uint16_u *)(a2 + 44);
    v2 = a1->f0x524_32;
    local_88 = (uint64_t)a1;
    if (v2 == 0) {
        v3 = 0;
        v4 = a2;
    } else {
        v5 = (struct s_1447b7de0_32 *)a1->f0x528_64;
        v6 = (uint64_t)v2 << 5;
        do {
            ((void (*)(FD_ANYARGS))sub_142115d50)(v5,   &rax);
            v5 = ((struct s_1402e1a80_35 *)(((char *)((void *)v5)) + 32));
            v6 = v6 - 32;
        } while (v6 != 0);
        a1 = (struct s_1447b7de0_0 *)local_88;
        v3 = a1->f0x524_32;
        v4 = __clobbered_rdx;
    }
    if (v3 >= v1) {
        if (v3 > v1) {
            v7 = (uint32_t)v1 << 5;
            v8 = (struct s_142115d50_0 *)(a1->f0x528_64 + v7);
            v9 = ((uint64_t)v3 << 5) - v7;
            for (;;) {
                ((void (*)(FD_ANYARGS))sub_142115d50)(v8,   &rax);
                if (v9 == 32) {
                    a1 = (struct s_1447b7de0_0 *)local_88;
                    v4 = __clobbered_rdx;
                    break;
                }
                v8 = ((struct s_1402e1a80_35 *)(((char *)((void *)v8)) + 32));
                v9 = v9 - 32;
            }
        }
    } else {
        if (a1->f0x520_32 >= v1) {
            rax = (struct s_1447b7de0_32 *)a1->f0x528_64;
        } else {
            rax = (struct s_1447b7de0_32 *)sub_144d9c140(8, (uint32_t)v1 << 5);
            a1 = (struct s_1447b7de0_0 *)local_88;
            v10 = a1->f0x524_32;
            if (v10 != 0) {
                v11 = (struct s_1447b7de0_32 *)a1->f0x528_64;
                v12 = (uint64_t)v10 << 5;
                v13 = 0;
                do {
                    v14 = ((char *)((void *)rax)) + v13;
                    if (v14 != NULL) {
                        *(v256_u *)v14 = *(v256_u *)(((char *)((void *)v11)) + v13);
                    }
                    v13 = v13 + 32;
                } while (v12 != v13);
                do {
                    sub_142115d50(v11);
                    a1 = (struct s_1447b7de0_0 *)local_88;
                    v11 = ((struct s_1402e1a80_35 *)(((char *)((void *)v11)) + 32));
                    v12 = v12 - 32;
                } while (v12 != 0);
            }
            v15 = a1->f0x528_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
                a1 = (struct s_1447b7de0_0 *)local_88;
            }
            a1->f0x528_64 = (uint64_t)rax;
            a1->f0x520_32 = v1;
            v3 = a1->f0x524_32;
            v4 = __clobbered_rdx;
        }
        if (v3 != v1) {
            v4 = (uint64_t)v3 << 5;
            rax = ((struct s_1402e1a80_35 *)(((char *)((void *)rax)) + v4));
            v16 = ((uint32_t)v1 << 5) - v4;
            do {
                if (rax != NULL) {
                    rax->f0x8_64 = 0;
                    rax->f0x10_32 = 0;
                }
                rax = ((struct s_1402e1a80_35 *)(((char *)((void *)rax)) + 32));
                v16 = v16 - 32;
            } while (v16 != 0);
        }
    }
    a1->f0x524_32 = v1;
    v17 = v1 == 0;
    if (v17) {
        v18 = 0;
    } else {
        v19 = (struct s_1447b7de0_32 *)a1->f0x528_64;
        v20 = 0;
        v18 = 0;
        v21 = 0;
        do {
            ((void (*)(FD_ANYARGS))sub_142115c90)(((char *)((void *)v19)) + v20, *(uint64_u *)(*(uint64_u *)(a2 + 48) + (v21 << 3)), v18,   &rax);
            a1 = (struct s_1447b7de0_0 *)local_88;
            v21 = v21 + 1;
            v19 = (struct s_1447b7de0_32 *)a1->f0x528_64;
            v18 = v18 + *(uint16_u *)(((char *)((void *)v19)) + v20 + 22);
            v20 = v20 + 32;
        } while (v1 != v21);
        v4 = __clobbered_rdx;
    }
    v22 = v18;
    if (a1->f0x534_32 < v22) {
        if (a1->f0x530_32 < v22) {
            rax = (struct s_1447b7de0_32 *)sub_144d9c140(16, v22 << 6);
            a1 = (struct s_1447b7de0_0 *)local_88;
            v23 = a1->f0x534_32;
            if (v23 != 0) {
                memcpy(rax, ((void *)(a1->f0x538_64)), (uint64_t)v23 << 6);
                a1 = (struct s_1447b7de0_0 *)local_88;
            }
            v24 = a1->f0x538_64;
            if (v24 != 0) {
                sub_144d9c130(v24);
                a1 = (struct s_1447b7de0_0 *)local_88;
            }
            a1->f0x538_64 = (uint64_t)rax;
            a1->f0x530_32 = v22;
            v4 = __clobbered_rdx;
        }
    }
    a1->f0x534_32 = v22;
    if (v17) {
        v25 = ((uint64_t)rax & 0xffffffffffffff00) | 1;
    } else {
        *(uint64_u *)&local_7a[34] = a2;
        *(uint64_u *)&local_7a[26] = v1;
        v26 = 0;
        v27 = 1;
        do {
            v28 = *(ptr_u *)(a2 + 48);
            v29 = (struct s_1447b7de0_32 *)a1->f0x528_64;
            *(uint64_u *)&local_7a[10] = v26;
            local_8a = v27;
            v30 = v26 << 5;
            v31 = ((struct s_140164480_33 *)(*(ptr_u *)(((char *)(v28)) + (v26 << 3))));
            v32 = ((char *)((void *)v29)) + v30;
            v33 = ((struct s_1447b7de0_34 *)(*(ptr_u *)v32));
            *(ptr_u *)&local_7a[42] = v31;
            v34 = v31->f0x2c_8;
            *(ptr_u *)&local_7a[50] = v33;
            v35 = v34 + v27;
            local_89 = v35;
            if (v26 == 0) {
                v36 = ((uint64_t)v33 & 0xffffffffffff0000) | 0xffff;
                v37 = ((uint64_t)v31 & 0xffffffffffffff00) | v35;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_1447bbea0)(a1, local_7a, *(uint64_u *)(v33->f0x38_64 + 176),   &v37);
                v36 = *(uint16_u *)local_7a;
                a1 = (struct s_1447b7de0_0 *)local_88;
                v27 = __clobbered_rdx;
            }
            v38 = ((char *)(v32)) + 22;
            if (*(uint16_u *)v38 == 0) goto continue_b43;
            v39 = *(uint16_u *)&local_7a[10];
            local_8a = local_8a - 1;
            v37 = (uint16_t)v36;
            *(uint32_u *)&local_7a[6] = v36;
            *(uint64_u *)&local_7a[18] = v37;
            *(uint32_u *)&local_7a[2] = v39;
            v40 = 30;
            v41 = 0;
            do {
                v42 = *(uint16_u *)(((char *)(v32)) + 20);
                if (*(uint8_t *)(((char *)(v32)) + 24) != 1) {
                    v43 = (struct s_1447b7de0_32 *)a1->f0x538_64;
                    if ((uint16_t)v36 == 0xffff) {
                        v30 = 0;
                        rbp = (rbp & 0xffffffffffff0000) | 0xffff;
                    } else {
                        v37 = (uint32_t)*(uint64_u *)&local_7a[18] << 6;
                        v30 = (v30 & 0xffffffffffffff00) | *(uint8_t *)(((char *)((void *)v43)) + v37 + 12);
                        rbp = v36;
                    }
                    v44 = 0xfffe;
                    v45 = (v37 & 0xffffffffffff0000) | 0xfffe;
                } else {
                    v46 = *(uint64_u *)(*(uint64_u *)&local_7a[42] + 32) + v40;
                    v47 = *(uint8_t *)v46;
                    if ((uint16_t)v36 == 0xffff || v47 != 0) {
                        v30 = (v30 & 0xffffffffffffff00) | (uint8_t)(v47 + local_8a);
                    } else {
                        v30 = (v30 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x538_64 + ((uint32_t)*(uint64_u *)&local_7a[18] << 6) + 12);
                    }
                    v48 = *(uint32_u *)(v46 - 2);
                    v45 = sub_1401c0010(((void *)(*(uint64_u *)&local_7a[50])), (uint16_t)v41);
                    v44 = v41;
                    rbp = (uint16_t)v48 == 0xfffe ? v36 : (uint32_t)(v42 + v48);
                    v43 = (struct s_1447b7de0_32 *)a1->f0x538_64;
                }
                v49 = v41 + 1;
                v50 = ((char *)((void *)v43)) + ((uint32_t)(uint16_t)(v42 + v41) << 6);
                v51 = ((char *)(v50)) + 60;
                *(uint32_u *)v51 = ((uint32_t)v45 << 16) | v44;
                v52 = ((char *)(v50)) + 48;
                v53 = *(uint128_t *)v52;
                *(uint32_u *)(((char *)(v50)) + 8) = 0;
                *(uint64_u *)v50 = 0x3f800000;
                *(uint32_u *)(((char *)(v50)) + 12) = (uint8_t)v30;
                v54 = *(uint32_u *)&local_7a[2];
                *(uint32_u *)(((char *)(v50)) + 24) = 0;
                *(uint64_u *)(((char *)(v50)) + 16) = 0x3f80000000000000;
                *(uint32_u *)(((char *)(v50)) + 28) = (uint16_t)rbp;
                *(uint64_u *)(((char *)(v50)) + 32) = 0;
                *(uint32_u *)(((char *)(v50)) + 40) = 0x3f800000;
                *(uint32_u *)(((char *)(v50)) + 44) = v54;
                *(uint32_u *)(((char *)(v50)) + 56) = 0;
                *(uint64_u *)v52 = 0;
                v55 = ((uint32_t)(v53 >> 96) & 0xffff0000) | (uint16_t)(v53 >> 96);
                *(uint32_u *)v51 = v55;
                v37 = *(uint16_u *)v38;
                v40 = v40 + 48;
                v36 = *(uint32_u *)&local_7a[6];
                v41 = v49;
                v27 = v55;
            } while (v41 < v37);
        continue_b43:
            v25 = (v37 & 0xffffffffffffff00) | local_89;
            v26 = *(uint64_u *)&local_7a[10] + 1;
            a2 = *(uint64_u *)&local_7a[34];
            v27 = v25;
        } while (v26 != *(uint64_u *)&local_7a[26]);
    }
    return v25;
}

void sub_1447b82a0(struct s_1447b82a0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1, v21, v29;
    uint8_t v2, v15, v18;
    uint64_t v3, v6, v7, v11, v16, v19, v20, v24, v26, v31, v32, v33;
    uint128_t v4, v9, v10, v12, v13, v27, v28, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v113, v114, v115, v116, v117, v118,
        v120, v121;
    uint32_t v5, v23;
    struct s_1447b82a0_32 *v8;
    struct s_1447b82a0_34 *v14;
    void *v17, *v22, *v112, *v119;
    struct s_1447b82a0_36 *v25;
    struct s_1447b82a0_37 *v30;
    struct s_1447b82a0_38 *v122;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a1->f0x524_32;
    *(ptr_u *)&local_128[24] = a2;
    if (v1 == 0) {
        v2 = a4;
        v3 = 0;
    } else {
        *(ptr_u *)&local_128[48] = a3;
        *(uint8_t *)&local_128[32] = a4;
        __chkstk();
        v3 = (uint64_t)&local_168 - ((uint32_t)v1 << 6);
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v4);
        v5 = (uint32_t)(uint16_t)v4 | 0x10000;
        v6 = 0;
        v7 = 0;
        do {
            v8 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a1->f0x528_64 + v6)));
            v9 = *(uint128_t *)(((char *)((void *)v8)) + 128);
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)local_148 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
            sub_144e43930(v8, ((struct s_14016a100_0 *)(local_128)));
            v11 = *(uint64_u *)local_128;
            *(uint32_u *)(v3 - 16) = v5;
            sub_14026e850(&local_168, v8, v11, ((uint64_t)(local_148)), __unset(stack_28));
            sub_14026e160(local_128, v8, v5);
            if (v8->f0x156_8 != 2) {
                v12 = 0;
            } else {
                v13 = v8->f0x14_32;
                VCALL(v8, 12)(v8, &local_158);
                v12 = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), local_158);
            }
            v14 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v8->f0x8_64 + 32)));
            v15 = v14->f0x10_8;
            *(uint128_t *)local_148 = local_168;
            v7 = v7 + 1;
            *(uint128_t *)&local_148[16] = *(uint128_t *)local_128;
            v16 = v3 + (v6 << 1);
            *(v256_u *)v16 = *(v256_u *)local_148;
            *(uint128_t *)(v16 + 32) = v12;
            *(uint64_u *)(v16 + 48) = v15 != 6 ? 0 : (uint64_t)v14;
            v6 = v6 + 32;
        } while (v7 < a1->f0x524_16);
        v2 = *(uint8_t *)&local_128[32];
        a3 = *(ptr_u *)&local_128[48];
    }
    v17 = ((char *)((void *)a1)) + 768;
    sub_145336810(((struct s_140233fd0_0 *)(v17)));
    v18 = a1->f0x518_8;
    if (v18 < a1->f0x30c_8) {
        *(uint64_u *)&local_128[48] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_128[56] = 0x7fffffff7fffffff;
        v19 = v18;
        do {
            v20 = (uint64_t)a1 + (v19 << 3) + 784;
            v21 = *(uint16_u *)(*(uint64_u *)v20 + 474);
            if ((uint8_t)sub_1447ba490(a1, v21, ((struct s_14002cd70_0 *)(*(uint64_u *)&local_128[24])), a3) == 0) goto continue_b13;
            v22 = (void *)a1->f0x528_64;
            v23 = *(uint16_u *)(a1->f0x538_64 + ((uint32_t)v21 << 6) + 44);
            v24 = v3 + (v23 << 6);
            v25 = ((struct s_1447b82a0_36 *)(*(ptr_u *)(v24 + 48)));
            v26 = v23 << 5;
            if (((v25 == NULL) | (v2 ^ 1)) != 0) {
                v27 = 0;
                v28 = 0;
            } else {
                v29 = v21 - *(uint16_u *)(((char *)(v22)) + v26 + 20);
                v30 = ((struct s_14004d3c0_1 *)(*(ptr_u *)(v25->f0x70_64 + ((uint64_t)v29 << 3))));
                v31 = (uint32_t)v29 << 6;
                v32 = v25->f0x78_64 + v31;
                v33 = v25->f0x80_64 + v31;
                v34 = *(uint128_t *)v33;
                v35 = *(uint128_t *)v32;
                v36 = *(uint128_t *)(v33 + 16);
                v37 = *(uint128_t *)(v32 + 16);
                v38 = *(uint128_t *)(v33 + 32);
                v39 = *(uint128_t *)(v32 + 32);
                v40 = v30->f0x50_32;
                v41 = v30->f0x54_32;
                v42 = v30->f0x58_32;
                v43 = v_shuffle32x4(v_fmul32x4(v35, v36), 0, 0, 1, 2, 7);
                v44 = v_shuffle32x4(v_fmul32x4(v37, v36), 0, 0, 1, 2, 7);
                v45 = v_shuffle32x4(v_fmul32x4(v35, v38), 0, 0, 1, 2, 7);
                v46 = v_shuffle32x4(v_fmul32x4(v35, v34), 0, 0, 1, 2, 7);
                v47 = v_shuffle32x4(v_fmul32x4(v39, v34), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v49 = v_fadd32x4(v_shuffle32x4(v46, v43, 0, 2, 4, 6), v_shuffle32x4(v46, v43, 1, 3, 5, 7));
                *(uint128_t *)&local_128[32] = v_fmuladd32x4(v_fsub32x4(v39, v38), v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v37, v36), v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v_fsub32x4(v35, v34), v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(v32 + 48), *(uint128_u *)(v33 + 48)))));
                v50 = v_shuffle32x4(v_fmul32x4(v39, v36), 0, 0, 1, 2, 7);
                v51 = v_fadd32x4(v_shuffle32x4(v50, v45, 0, 2, 4, 6), v_shuffle32x4(v50, v45, 1, 3, 5, 7));
                v52 = v_shuffle32x4(v_fmul32x4(v39, v38), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v46, v44, 0, 2, 4, 6), v_shuffle32x4(v46, v44, 1, 3, 5, 7));
                v54 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v55 = v_fadd32x4(v_shuffle32x4(v47, v52, 0, 2, 4, 6), v_shuffle32x4(v47, v52, 1, 3, 5, 7));
                v56 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v53, v55, 0, 2, 4, 6), v_shuffle32x4(v53, v55, 1, 3, 5, 7));
                v59 = v_fadd32x4(v_shuffle32x4(v55, v53, 0, 2, 4, 6), v_shuffle32x4(v55, v53, 1, 3, 5, 7));
                v60 = v_shuffle32x4(v58, v58, 0, 1, 7, 4);
                v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 1, 2, 7, 5), v_shuffle32x4(v58, v58, 1, 3, 4, 5));
                v62 = v_fadd32x4(v61, v60);
                v63 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v60, v61), v62, 0, 1, 2, 7));
                v64 = rsqrtps(v63);
                v65 = v_shuffle32x4(v_fmul32x4(v37, v38), 0, 0, 1, 2, 7);
                v66 = v_shuffle32x4(v_fmul32x4(v37, v34), 0, 0, 1, 2, 7);
                v67 = v_fadd32x4(v_shuffle32x4(v65, 0, 0, 2, 4, 6), v_shuffle32x4(v65, 0, 1, 3, 5, 7));
                v68 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v69 = v_fadd32x4(v_shuffle32x4(v51, v68, 0, 2, 4, 6), v_shuffle32x4(v51, v68, 1, 3, 5, 7));
                v70 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v55, v67, 0, 2, 4, 6), v_shuffle32x4(v55, v67, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v49, 0, 0, 2, 4, 6), v_shuffle32x4(v49, 0, 1, 3, 5, 7)), 2, 0, 5, 4);
                v71 = v_fadd32x4(v70, v69);
                v72 = v_fsub32x4(v70, v69);
                v73 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v74 = v_shuffle32x4(v71, v72, 4, 1, 2, 3);
                v75 = v_shuffle32x4(v71, v72, 0, 5, 2, 3);
                v76 = (uint32_t)v73;
                v77 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v79 = (uint32_t)v_fcmp_olt32x4(0, v62);
                v80 = v_select32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v73, v73, 3, 3, 7, 7), v_shuffle32x4(v72, v63, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v57, v78) & v_fcmp_olt32x4(v56, v78), v_fmul32x4(v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v71, v72, 1, 0, 6, 6), v63, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v56, v57), v_fmul32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v75, v75, 1, 2), v63, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v74, v74, 0, 2, 5, 4), v63, 4, 1, 2, 3)))));
                v81 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v80, v80, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v82 = v81 & *(uint128_u *)&local_128[48];
                v83 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v82);
                v84 = v_fmul32x4(v81, v81);
                v85 = v_fmuladd32x4(v_fmul32x4(v84, v84), v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v86 = rsqrtps(v83);
                v87 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v83);
                v88 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                v90 = v_select32x4(v81, v_fmuladd32x4(v_fneg32x4(v85), v87, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v85, v87));
                v91 = v_fadd32x4(v90, v90);
                v92 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                v93 = rsqrtps(v92);
                v94 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v92) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v80);
                v95 = (uint32_t)v94;
                v96 = *(uint128_t *)(v24 + 32);
                v97 = v_fmul32x4(v96, *(uint128_u *)&local_128[32]);
                v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                v101 = rsqrtps(v100);
                v102 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v100) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v100);
                v103 = rcpps(v102);
                v104 = v_fcmp_olt32x4(v91, 0);
                v105 = v_fmul32x4(v_fmul32x4(v96, v_fmuladd32x4(v38, v_shuffle32x4(v94, v94, 2, 2, 6, 6), v_fmuladd32x4(v36, v_shuffle32x4(v94, v94, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v34)))), v_fmuladd32x4(u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v91, v_select32x4(v104, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v104, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), v91));
                v106 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                v109 = rsqrtps(v108);
                v110 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v108) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v108);
                v111 = rcpps(v110);
                v27 = v_select32x4(v_fcmp_olt32x4(u128(0x4316000043160000, 0x4316000043160000), v102), v_fmul32x4(v_fmul32x4(u128(0x4316000043160000, 0x4316000043160000), v97), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v102, v103, u128(0xbf800000bf800000, 0xbf800000bf800000))), v103, v103)), v97);
                v28 = v_select32x4(v_fcmp_olt32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v110), v_fmul32x4(v_fmul32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v105), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v110, v111, u128(0xbf800000bf800000, 0xbf800000bf800000))), v111, v111)), v105);
            }
            v112 = *(ptr_u *)(((char *)(v22)) + v26);
            v113 = (uint32_t)v27;
            v114 = *(uint128_t *)(((char *)(v112)) + 80);
            v115 = *(uint128_t *)(((char *)(v112)) + 96);
            v116 = *(uint128_t *)(((char *)(v112)) + 112);
            v117 = v_fmuladd32x4(v116, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v115, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmuladd32x4(v114, v_shuffle32x4(v113, v113, 0, 0, 0, 0), *(uint128_u *)v24)));
            v118 = (uint32_t)v28;
            v119 = *(ptr_u *)v20;
            v120 = v_fmuladd32x4(v116, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v115, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmuladd32x4(v114, v_shuffle32x4(v118, v118, 0, 0, 0, 0), *(uint128_u *)(v24 + 16))));
            *(uint128_t *)(((char *)(v119)) + 224) = v120;
            v121 = *(uint128_t *)(*(uint64_u *)v20 + 48);
            *(uint128_t *)(((char *)(v119)) + 208) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7)), v_shuffle32x4(v120, v120, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v121, v121, 1, 2, 4, 7), v_shuffle32x4(v120, v120, 2, 0, 5, 7), v117));
        continue_b13:
            v19 = v19 + 1;
        } while (v19 < a1->f0x30c_8);
    }
    sub_1451eedb0(((struct s_140233fd0_0 *)(v17)));
    sub_1451ee910(a1);
    v122 = (struct s_1447b82a0_38 *)sub_144ece020(a1);
    if (v122 != NULL) {
        v122->f0x8_8 = v122->f0x8_8 | 1;
    }
    return;
}

struct s_1447b8ad0_0 *sub_1447b8ad0(struct s_1447b8ad0_0 *a1, struct s_1447b8ad0_1 *a2)
{
    struct s_1447b8ad0_33 *v1;
    uint64_t v2, v5, v9, v19, v25, v29, v31, v32, v35, v39, v41, v43;
    struct s_1447b8ad0_43 *v3;
    void *v4, *v18, *v26, *v33, *v34;
    struct s_1447b8ad0_35 *v6, *v30, *v42;
    struct s_1447b8ad0_44 *v7;
    uint8_t v8, v13, v16, v22, v23, v37;
    struct s_1447b8ad0_45 *v10;
    uint16_t v11, v15, v27, v38;
    struct s_1447b8ad0_46 *v12;
    struct s_1447b8ad0_47 *v14;
    int32_t v17, v20, v24;
    struct s_1447b8ad0_37 *v21;
    struct s_1447b8ad0_38 *v28;
    uint32_t v36, v40;

    a1->f0xc_32 = 0xffffffff;
    a1->f0x10_8 = 0;
    v1 = (struct s_1447b8ad0_33 *)a2->f0x0_64;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_8 = a2->f0x8_8;
    a1->f0x15_8 = a2->f0x15_8;
    a1->f0x14_8 = a2->f0x14_8;
    if (v1 != NULL) {
        a1->f0x10_8 = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v2 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v2 = *(uint16_u *)v2 + 1;
            v3 = (struct s_1447b8ad0_43 *)v1->f0x38_64;
            if (v3 != NULL) {
                v4 = (void *)*(uint64_t __seg_gs *)0x58;
                v5 = v3->f0xa8_64;
                v6 = ((struct s_14002dab0_33 *)(*(ptr_u *)v4));
                v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v8 = v7->f0x8_8;
                v9 = 0;
                v10 = ((struct s_140038110_0 *)(((char *)((void *)v6)) + 4848));
                for (;;) {
                    if (v8 == 0) {
                        sub_1455db994();
                    }
                    v11 = v6->f0x12ea_16;
                    if (v9 >= v11) break;
                    v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v13 = v12->f0x8_8;
                    if (v13 != 0) {
                        v8 = v13;
                    } else {
                        sub_1455db994();
                        v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v8 = v14->f0x8_8;
                    }
                    if (v10->f0x0_64 == v5) {
                        a1->f0xc_32 = v9;
                        v10->f0x8_16 = v10->f0x8_16 + 1;
                        goto L_b4;
                    }
                    v9 = v9 + 1;
                    v10 = ((struct s_140038110_0 *)(((char *)((void *)v10)) + 16));
                }
                a1->f0xc_32 = 0xffffffff;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v15 = v6->f0x12ea_16;
                    v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    v6->f0x12ea_16 = v15 + 1;
                    a1->f0xc_32 = v15;
                    if (v16 != 0) {
                        v17 = v15;
                    } else {
                        sub_1455db994();
                        v17 = a1->f0xc_32;
                    }
                } else {
                    v6->f0x12ea_16 = v11 + 1;
                    a1->f0xc_32 = v11;
                    v17 = v11;
                }
                v18 = (void *)v3->f0xa8_64;
                v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((int64_t)v17 << 4);
                *(ptr_u *)(v19 + 4848) = v18;
                *(uint16_u *)(v19 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v18)) + 8)));
            }
        }
    }
L_b4:
    if (a2->f0x10_8 != 1) {
        a2->f0x0_64 = 0;
        return a1;
    }
    a2->f0x10_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) != 0) {
        a2->f0x0_64 = 0;
        return a1;
    }
    v20 = a2->f0xc_32;
    v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v22 = v21->f0x8_8;
    if (v20 < 0) {
        v23 = v22;
    } else {
        if (v22 != 0) {
            v24 = v20;
        } else {
            sub_1455db994();
            v24 = a2->f0xc_32;
        }
        v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((int64_t)v24 << 4);
        v26 = (void *)(v25 + 4856);
        v27 = *(uint16_u *)v26;
        *(uint16_u *)v26 = v27 - 1;
        if (v27 == 1) {
            v28 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v25 + 4848)));
            v29 = v28->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v30 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v30->f0x1440_8 = 1;
                v31 = sub_1400063f0();
                v30->f0x1438_64 = v31;
            } else {
                v31 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v31 != v29) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v28)) + 8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v32 = *(uint16_u *)v32 - 1;
        }
        a2->f0xc_32 = 0xffffffff;
        v33 = (void *)*(uint64_t __seg_gs *)0x58;
        v23 = *(uint8_t *)(*(uint64_u *)(((char *)(v33)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    if (v23 == 0) {
        sub_1455db994();
        v34 = (void *)*(uint64_t __seg_gs *)0x58;
        v35 = *(uint64_u *)v34 + 4976;
        v36 = (uint32_t)*(uint16_u *)v35 - 1;
        v37 = *(uint8_t *)(*(uint64_u *)(((char *)(v34)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v35 = v36;
        if (v37 != 0) {
            v38 = v36;
        } else {
            sub_1455db994();
            v38 = *(uint16_u *)v35;
        }
    } else {
        v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v40 = (uint32_t)*(uint16_u *)v39 - 1;
        *(uint16_u *)v39 = v40;
        v38 = v40;
    }
    if (v38 != 0) {
        a2->f0x0_64 = 0;
        return a1;
    }
    v41 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v42 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v42->f0x1440_8 = 1;
        v43 = sub_1400063f0();
        v42->f0x1438_64 = v43;
    } else {
        v43 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v43 != v41) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
    }
    a2->f0x0_64 = 0;
    return a1;
}

void class_14667cfd0__vf6(uint64_t a1, struct s_1409b9690_2 *a2)
{
    uint8_t v1, v35, v36;
    float v2, v31, v33, v34, v37, v38, v39, v40, v41, v42;
    struct s_1447b8f60_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v32, v43, v44, v45, v46;
    void *v13, *v14;
    uint32_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint8_t *)(a1 + 444);
    if ((uint8_t)(v1 - 2) > 2) {
        v2 = 0.0f;
    } else {
        v3 = ((struct s_1409b8fe0_32 *)(*(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)(uint8_t)(*(uint8_t *)(a1 + 909) - 1) << 3) + 280)));
        v4 = v3->f0x370_32;
        v5 = v3->f0x374_32;
        v6 = v3->f0x378_32;
        v7 = v3->f0x300_32;
        v8 = v3->f0x304_32;
        v9 = v3->f0x308_32;
        v10 = v3->f0x318_32;
        v11 = v3->f0x328_32;
        v12 = v3->f0x338_32;
        v13 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v3->f0x38d_8 << 3) + 16);
        v14 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v3->f0x38c_8 << 3) + 16);
        v15 = *(uint128_t *)v14;
        v16 = *(uint128_t *)(((char *)(v14)) + 16);
        v17 = *(uint128_t *)(((char *)(v14)) + 32);
        v18 = v3->f0x310_32;
        v19 = v3->f0x314_32;
        v20 = v3->f0x320_32;
        v21 = v3->f0x324_32;
        v22 = v3->f0x330_32;
        v23 = v3->f0x334_32;
        v24 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v16, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)(v14)) + 48))))), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)(v13)) + 32), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(v13)) + 16), v_fmuladd32x4(*(uint128_t *)v13, v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v13)) + 48)))));
        v25 = v_shuffle32x4(v_fmul32x4(v24, v_fmuladd32x4(v17, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v7, v7, 0, 0, 0, 0))))), 0, 0, 1, 2, 7);
        v26 = v_shuffle32x4(v_fmul32x4(v24, v_fmuladd32x4(v17, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v18, v18, 0, 0, 0, 0))))), 0, 0, 1, 2, 7);
        v27 = v_shuffle32x4(v_fmul32x4(v24, v_fmuladd32x4(v17, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v15, v_shuffle32x4(v20, v20, 0, 0, 0, 0))))), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v25, v26, 0, 2, 4, 6), v_shuffle32x4(v25, v26, 1, 3, 5, 7));
        local_88 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
        v30 = sub_144e27600(&local_88);
        v31 = *(float_u *)(a1 + 412);
        v2 = v31 * (as_f32((uint32_t)sub_1409b9680(*(uint32_u *)(a1 + 144), *(uint32_u *)(a1 + 148), *(uint32_u *)(a1 + 368))) - as_f32((uint32_t)v30));
    }
    if (v1 > 4 || !(((uint32_t)26 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        v32 = 0;
    } else {
        v33 = *(float_u *)(a1 + 384);
        v34 = *(float_u *)(a1 + 416);
        v35 = *(uint8_t *)(a1 + 908);
        v36 = *(uint8_t *)(a1 + 909);
        local_98 = *(uint128_t *)(a1 + 912);
        sub_140334a50(v35, v36, &local_a8, a2, ((uint64_t)(&local_98)));
        v32 = (uint128_t)as_u32(v34 * (v33 - as_f32(local_a8)));
    }
    local_78 = *(uint128_t *)(a1 + 912);
    sub_1409b9690(((struct class_14667cfd0 *)(a1)), &local_a8, a2, ((struct s_140005a50_0 *)(&local_78)));
    v37 = as_f32(local_a8);
    if (!(v37 > 1e-12f)) {
        return;
    }
    v38 = *(float_u *)(a1 + 408);
    v39 = as_f32((uint32_t)v32) + v2;
    v40 = as_f32(as_u32(v38) ^ 0x80000000);
    v41 = f32_max_x86(v38, v40);
    if (v38 >= v40) {
        v42 = v39 / v37;
        v43 = (uint128_t)as_u32(v41) ^ u128(0x8000000080000000, 0x8000000080000000);
        v44 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v42 < as_f32((uint32_t)v43)), 0, 32), v43, (uint128_t)as_u32(f32_min_x86(v41, v42)));
    } else {
        v45 = (uint128_t)as_u32(v41) ^ u128(0x8000000080000000, 0x8000000080000000);
        v46 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v39 < as_f32((uint32_t)v45)), 0, 32), v45, (uint128_t)as_u32(f32_min_x86(v41, v39)));
        v44 = insert128(v46, as_u32(as_f32((uint32_t)v46) / v37), 0, 32);
    }
    sub_1447b9580(((void *)(a1)), a2, v44); return;
}

float class_14667cfd0::vf13()
{
    struct class_14667cfd0 *self = this;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22,
        v24, v25, v26, v27;
    float v18, v19, v23, v28;

    v1 = *(uint128_t *)(((char *)((void *)self)) + 560);
    v2 = *(uint128_t *)(((char *)((void *)self)) + 528);
    v3 = *(uint128_t *)(((char *)((void *)self)) + 544);
    v4 = self->f0x398_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_shuffle32x4(v2, v1, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v8 = self->f0x390_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = self->f0x394_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)self)) + 960) = v_fmuladd32x4(v5, v_shuffle32x4(v_shuffle32x4(v2, v1, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v11, v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v6, v7, 0, 4, 1, 5), v9)));
    v12 = *(uint128_t *)(((char *)((void *)self)) + 496);
    v13 = *(uint128_t *)(((char *)((void *)self)) + 512);
    v14 = *(uint128_t *)(((char *)((void *)self)) + 480);
    v15 = v_shuffle32x4(v14, v13, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
    v17 = v_fmuladd32x4(v5, v_shuffle32x4(v_shuffle32x4(v14, v13, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v11, v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v15, v16, 0, 4, 1, 5), v9)));
    *(uint128_t *)(((char *)((void *)self)) + 976) = v17;
    v18 = self->f0x1b0_f32;
    v19 = f32_max_x86(f32_max_x86(f32_max_x86(0.0f, self->f0x1b4_f32), self->f0x380_f32), self->f0x384_f32);
    v20 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)&self->f0x390_32), 0, 0, 1, 2, 7);
    v21 = self->f0x3f4_32;
    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 < v19), (uint128_t)as_u32(v19), insert128(0x3f7d70a4, as_u32(f32_min_x86(0.99f, v18)), 0, 32)));
    v24 = (uint128_t)as_u32(1.0f - v23);
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0), v_fmul32x4(v25, v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))));
    v27 = rcpps(v26);
    v28 = f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v27), as_f32((uint32_t)v27)) * as_f32((uint32_t)v25);
    self->f0x3e4_f32 = v28;
    return v28;
}

float class_14667cfd0::vf14()
{
    struct class_14667cfd0 *self = this;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v23;
    float v21, v22, v24;

    v1 = *(uint128_t *)(((char *)((void *)self)) + 704);
    v2 = *(uint128_t *)(((char *)((void *)self)) + 672);
    v3 = *(uint128_t *)(((char *)((void *)self)) + 688);
    v4 = self->f0x398_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v_shuffle32x4(v2, v1, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v8 = self->f0x390_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = self->f0x394_32;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)self)) + 928) = v_fmuladd32x4(v5, v_shuffle32x4(v_shuffle32x4(v2, v1, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v11, v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v6, v7, 0, 4, 1, 5), v9)));
    v12 = *(uint128_t *)(((char *)((void *)self)) + 640);
    v13 = *(uint128_t *)(((char *)((void *)self)) + 656);
    v14 = *(uint128_t *)(((char *)((void *)self)) + 624);
    v15 = v_shuffle32x4(v14, v13, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
    v17 = v_fmuladd32x4(v5, v_shuffle32x4(v_shuffle32x4(v14, v13, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v11, v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v15, v16, 0, 4, 1, 5), v9)));
    *(uint128_t *)(((char *)((void *)self)) + 944) = v17;
    v18 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)&self->f0x390_32), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    self->f0x3f4_32 = v20;
    v21 = self->f0x1b0_f32;
    v22 = f32_max_x86(f32_max_x86(f32_max_x86(0.0f, self->f0x1b4_f32), self->f0x380_f32), self->f0x384_f32);
    v23 = rcpps(v20);
    v24 = (1.0f - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v21 < v22), (uint128_t)as_u32(v22), insert128(0x3f7d70a4, as_u32(f32_min_x86(0.99f, v21)), 0, 32)))) * f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v23, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v23), as_f32((uint32_t)v23));
    self->f0x3e0_f32 = v24;
    return v24;
}

void sub_1447b9580(void *a1, void *a2, float a3)
{
    void *v1, *v4, *v5, *v9, *v11, *v12, *v14;
    uint128_t v2, v3, v6, v7, v8, v13;
    uint8_t v10;

    v1 = ((char *)(a1)) + 909;
    v2 = (uint128_t)as_u32(a3);
    v3 = v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 912));
    v4 = *(ptr_u *)(((char *)(a2)) + ((uint64_t)*(uint8_t *)v1 << 3) + 16);
    v5 = ((char *)(v4)) + 416;
    *(uint128_t *)v5 = v_fadd32x4(v3, *(uint128_u *)v5);
    v6 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v7 = *(uint128_t *)(((char *)(v4)) + 48);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = ((char *)(v4)) + 432;
    *(uint128_t *)v9 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), v6))), *(uint128_u *)v9);
    v10 = *(uint8_t *)v1;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(a2)) + ((uint64_t)v10 << 3) + 16) + 472) != v10) {
        v11 = *(ptr_u *)(((char *)(a2)) + ((uint64_t)*(uint8_t *)(((char *)(a1)) + 908) << 3) + 16);
        v12 = ((char *)(v11)) + 416;
        v13 = *(uint128_t *)(((char *)(v11)) + 48);
        *(uint128_t *)v12 = v_fsub32x4(*(uint128_t *)v12, v3);
        v14 = ((char *)(v11)) + 432;
        *(uint128_t *)v14 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 2, 4, 7), v6)), *(uint128_u *)v14);
    }
    return;
}

void class_14667ae50::vf6(struct s_1405ab720_37 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150;
    void *v6, *v10;
    uint8_t v92;
    uint32_t v115;
    float v129, v130;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[48];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;

    v1 = this->f0x300_32;
    v2 = this->f0x304_32;
    v3 = this->f0x308_32;
    v4 = this->f0x358_32;
    v5 = this->f0x368_32;
    v6 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)this->f0x38c_8 << 3) + 16);
    v7 = *(uint128_t *)v6;
    v8 = *(uint128_t *)(((char *)(v6)) + 16);
    v9 = *(uint128_t *)(((char *)(v6)) + 32);
    v10 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)this->f0x38d_8 << 3) + 16);
    v11 = this->f0x310_32;
    v12 = this->f0x314_32;
    v13 = v_fmuladd32x4(v9, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v1, v1, 0, 0, 0, 0))));
    v14 = this->f0x320_32;
    v15 = this->f0x318_32;
    v16 = this->f0x324_32;
    v17 = v_fmuladd32x4(v9, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
    v18 = this->f0x328_32;
    v19 = this->f0x340_32;
    v20 = this->f0x348_32;
    v21 = *(uint128_t *)v10;
    v22 = *(uint128_t *)(((char *)(v10)) + 16);
    v23 = v_fmuladd32x4(v9, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v7, v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
    v24 = this->f0x344_32;
    v25 = *(uint128_t *)(((char *)(v10)) + 32);
    v26 = this->f0x350_32;
    v27 = v_fmuladd32x4(v25, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v21, v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
    v28 = this->f0x354_32;
    v29 = this->f0x360_32;
    v30 = v_fmuladd32x4(v25, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v21, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
    v31 = this->f0x364_32;
    v32 = v_fmuladd32x4(v25, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v21, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
    v33 = v_shuffle32x4(v32, v_shuffle32x4(v27, v30, 0, 5, 2, 3), 4, 5, 2, 3);
    v34 = v_shuffle32x4(v_shuffle32x4(v27, v30, 4, 5, 2, 3), v32, 0, 5, 2, 3);
    v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 4);
    v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 6), v_shuffle32x4(v33, v33, 1, 2, 4, 5));
    v37 = v_fadd32x4(v36, v_shuffle32x4(v33, v33, 0, 1, 6, 4));
    v38 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v33, v36), v37, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v39 = rsqrtps(v38);
    v40 = v_shuffle32x4(v30, v30, 1, 1, 5, 5);
    v41 = v_shuffle32x4(v32, v32, 2, 2, 6, 6);
    v42 = v_shuffle32x4(v_shuffle32x4(v30, v32, 4, 5, 2, 3), v27, 2, 0, 5, 4);
    v43 = (uint32_t)v27;
    v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
    v45 = v_fadd32x4(v35, v42);
    v46 = v_fsub32x4(v42, v35);
    v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v48 = v_shuffle32x4(v45, v46, 4, 1, 2, 3);
    v49 = v_shuffle32x4(v45, v46, 0, 5, 2, 3);
    v50 = (uint32_t)v47;
    v51 = v_shuffle32x4(v23, v23, 2, 2, 6, 6);
    v52 = v_shuffle32x4(v_shuffle32x4(v13, v17, 4, 5, 2, 3), v23, 0, 5, 2, 3);
    v53 = (uint32_t)v_fcmp_olt32x4(0, v37);
    v54 = v_shuffle32x4(v52, v52, 1, 2, 4, 4);
    v55 = v_select32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 3, 3, 7, 7), v_shuffle32x4(v46, v38, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v44, v41) & v_fcmp_olt32x4(v40, v41), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v45, v46, 1, 0, 6, 6), v38, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v44, v40), v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v49, v49, 1, 2), v38, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 2, 5, 4), v38, 4, 1, 2, 3), v_shuffle32x4(v50, v50, 0, 0, 0, 0)))));
    v56 = v_shuffle32x4(v23, v_shuffle32x4(v13, v17, 0, 5, 2, 3), 4, 5, 2, 3);
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 6), v_shuffle32x4(v56, v56, 1, 2, 4, 5));
    v58 = v_fadd32x4(v57, v_shuffle32x4(v56, v56, 0, 1, 6, 4));
    v59 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v56, v57), v58, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v60 = (uint32_t)v_fcmp_olt32x4(0, v58);
    v61 = rsqrtps(v59);
    v62 = v_shuffle32x4(v_shuffle32x4(v17, v23, 4, 5, 2, 3), v13, 2, 0, 5, 4);
    v63 = v_fadd32x4(v62, v54);
    v64 = v_fsub32x4(v62, v54);
    v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v66 = v_shuffle32x4(v63, v64, 4, 1, 2, 3);
    v67 = v_shuffle32x4(v63, v64, 0, 5, 2, 3);
    v68 = (uint32_t)v65;
    v69 = (uint32_t)v13;
    v70 = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
    v71 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
    v72 = v_select32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v65, v65, 3, 3, 7, 7), v_shuffle32x4(v64, v59, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v70, v51) & v_fcmp_olt32x4(v71, v51), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v63, v64, 1, 0, 6, 6), v59, 0, 1, 6, 3), v_shuffle32x4(v65, v65, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v70, v71), v_fmul32x4(v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v67, v67, 1, 2), v59, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v66, v66, 0, 2, 5, 4), v59, 4, 1, 2, 3)))));
    v73 = (uint32_t)v72;
    v74 = v55 ^ u128(0x8000000080000000, 0x8000000080000000);
    v75 = v_shuffle32x4(v74, v55, 0, 5, 2, 7);
    v76 = v_shuffle32x4(v74, v55, 4, 1, 2, 7);
    *(uint128_t *)local_148 = *(uint128_t *)(((char *)((void *)this)) + 368);
    sub_14543b480(((struct s_1401a1530_0 *)(((char *)((void *)this)) + 16)), local_f8, local_148);
    local_108 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v72, v72, 2, 2, 6, 6)), v_shuffle32x4(v76, v76, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_shuffle64x2(v55, v74, 1, 2), v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v75, v75, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v55, v_shuffle32x4(v72, v72, 3, 3, 7, 7)))))));
    sub_14543b800(this, ((struct s_1400947e0_0 *)(&local_e8)), ((struct s_140006c10_32 *)(&local_108)), ((struct s_140006c10_32 *)(local_f8)), ((uint64_t)(local_148)));
    v77 = *(uint32_u *)local_148;
    v78 = *(uint32_u *)&local_148[4];
    v79 = *(uint32_u *)&local_148[8];
    v80 = local_e8;
    v81 = *(uint32_u *)&local_148[16];
    v82 = *(uint32_u *)&local_148[20];
    v83 = *(uint32_u *)&local_148[32];
    v84 = v_fmuladd32x4(v23, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v77, v77, 0, 0, 0, 0))));
    v85 = *(uint32_u *)&local_148[24];
    v86 = *(uint32_u *)&local_148[36];
    v87 = v_fmuladd32x4(v23, v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
    v88 = *(uint32_u *)&local_148[40];
    v89 = v_shuffle32x4(v87, 0, 0, 4, 1, 5);
    v90 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)this->f0x38d_8 << 3) + 16) + 224), *(uint128_u *)(*(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)this->f0x38c_8 << 3) + 16) + 224));
    v91 = v_fmuladd32x4(v23, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_fmul32x4(v13, v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
    v92 = this->f0x1bc_8;
    v93 = v_shuffle32x4(v84, v91, 0, 4, 1, 5);
    v94 = (uint32_t)v90;
    if ((uint8_t)(v92 - 2) > 2) {
        v95 = 0;
    } else {
        v96 = this->f0x19c_32;
        v95 = v_fmul32x4(v80, v_shuffle32x4(v96, v96, 0, 0, 0, 0));
    }
    v97 = v_fmuladd32x4(v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v84, v91, 2, 6, 3, 7), v_shuffle32x4(v87, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v93, v89, 2, 6, 3, 7), v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_shuffle32x4(v93, v89, 0, 4, 1, 5))));
    if (v92 <= 4 && ((uint32_t)26 >> ((uint32_t)v92 & 0x1f)) & 1) {
        v98 = *(uint128_t *)&local_148[16];
        v99 = *(uint128_t *)local_148;
        v100 = *(uint128_t *)&local_148[32];
        v101 = this->f0x184_32;
        v102 = v_shuffle32x4(v98, 0, 0, 4, 1, 5);
        v103 = this->f0x180_32;
        v104 = v_shuffle32x4(v99, v100, 0, 4, 1, 5);
        v105 = this->f0x188_32;
        v106 = this->f0x1a0_32;
        v95 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v99, v100, 2, 6, 3, 7), v_shuffle32x4(v98, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v104, v102, 2, 6, 3, 7), v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_shuffle32x4(v104, v102, 0, 4, 1, 5)))), v97), v_shuffle32x4(v106, v106, 0, 0, 0, 0), v95);
    }
    v107 = *(uint128_t *)a3;
    v108 = v_shuffle32x4(v95, v95, 2, 2, 6, 6);
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v108 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v109 = v_shuffle32x4(v80, v80, 2, 2, 6, 6);
        v110 = v_fmuladd32x4(v107, v_fmuladd32x4(v108, v107, v_shuffle32x4(v97, v97, 2, 2, 6, 6)), v_fneg32x4(v109));
        if ((v_fcmp_ugt32x4(0, v_fmul32x4(v109 ^ u128(0x8000000080000000, 0x8000000080000000), v110)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v111 = rcpps(v107);
            v112 = v_select32x4(v_fcmp_oeq32x4(v107 ^ u128(0x8000000080000000, 0x8000000080000000), v107), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v107, v111, u128(0xbf800000bf800000, 0xbf800000bf800000))), v111, v111));
            v113 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v112, v112)), v110, v108);
            if (v_fcmp_ole32x4(0, v_fmul32x4(v108, v113)) == 0) {
                v113 = 0;
            }
            v108 = v113;
        }
    }
    v114 = v_shuffle32x4(v95, v95, 1, 1, 5, 5);
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v114 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v115 = v80;
    } else {
        v116 = v_shuffle32x4(v80, v80, 1, 1, 5, 5);
        local_178 = v80;
        v117 = v_fmuladd32x4(v107, v_fmuladd32x4(v114, v107, v_shuffle32x4(v97, v97, 1, 1, 5, 5)), v_fneg32x4(v116));
        if ((v_fcmp_ugt32x4(0, v_fmul32x4(v116 ^ u128(0x8000000080000000, 0x8000000080000000), v117)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v118 = rcpps(v107);
            v119 = v_select32x4(v_fcmp_oeq32x4(v107 ^ u128(0x8000000080000000, 0x8000000080000000), v107), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v107, v118, u128(0xbf800000bf800000, 0xbf800000bf800000))), v118, v118));
            v120 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v119, v119)), v117, v114);
            if (v_fcmp_ole32x4(0, v_fmul32x4(v114, v120)) == 0) {
                v120 = 0;
            }
            v114 = v120;
        }
        v115 = local_178;
    }
    v121 = (uint32_t)v95;
    v122 = v_shuffle32x4(v121, v121, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v122 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v123 = (uint32_t)v97;
        v124 = v_shuffle32x4((uint128_t)v115, (uint128_t)v115, 0, 0, 0, 0);
        v125 = v_fmuladd32x4(v107, v_fmuladd32x4(v122, v107, v_shuffle32x4(v123, v123, 0, 0, 0, 0)), v_fneg32x4(v124));
        if ((v_fcmp_ugt32x4(0, v_fmul32x4(v125, v124 ^ u128(0x8000000080000000, 0x8000000080000000))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v126 = rcpps(v107);
            v127 = v_select32x4(v_fcmp_oeq32x4(v107, v107 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v107, v126, u128(0xbf800000bf800000, 0xbf800000bf800000))), v126, v126));
            v128 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v127, v127)), v125, v122);
            if (v_fcmp_ole32x4(0, v_fmul32x4(v122, v128)) == 0) {
                v128 = 0;
            }
            v122 = v128;
        }
    }
    v129 = this->f0x198_f32;
    v130 = as_f32(as_u32(v129) ^ 0x80000000);
    v131 = (uint128_t)as_u32(f32_max_x86(v129, v130));
    v132 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
    if (v129 >= v130) {
        local_168 = v84;
        ((struct class_14667aee0 *)(this))->sub_14543a8a0(&local_158, a2, ((struct s_140005a50_0 *)(&local_168)));
        v133 = local_158;
        v134 = (uint32_t)v122;
        local_168 = v87;
        v135 = rcpps(v133);
        ((struct class_14667aee0 *)(this))->sub_14543a8a0(&local_158, a2, ((struct s_140005a50_0 *)(&local_168)));
        v136 = local_158;
        v137 = (uint32_t)v114;
        local_168 = v91;
        v138 = rcpps(v136);
        ((struct class_14667aee0 *)(this))->sub_14543a8a0(&local_158, a2, ((struct s_140005a50_0 *)(&local_168)));
        v139 = local_158;
        v140 = (uint32_t)v108;
        v141 = rcpps(v139);
        v142 = v_fmuladd32x4(v91, v_fmin_x86_32x4(v_fcmp_une32x4(v139, v139 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v139, v141, u128(0xbf800000bf800000, 0xbf800000bf800000))), v141, v141), v_shuffle32x4(v140, v140, 0, 0, 0, 0)), v132), v_fmuladd32x4(v87, v_fmin_x86_32x4(v_fcmp_une32x4(v136, v136 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v136, v138, u128(0xbf800000bf800000, 0xbf800000bf800000))), v138, v138), v_shuffle32x4(v137, v137, 0, 0, 0, 0)), v132), v_fmul32x4(v84, v_fmin_x86_32x4(v_fcmp_une32x4(v133, v133 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v133, v135, u128(0xbf800000bf800000, 0xbf800000bf800000))), v135, v135), v_shuffle32x4(v134, v134, 0, 0, 0, 0)), v132))));
    } else {
        local_168 = v84;
        v143 = v_fmin_x86_32x4(v_shuffle32x4(v_shuffle32x4(v122, v108, 0, 4, 1, 5), v114, 0, 4, 1, 5), v132);
        ((struct class_14667aee0 *)(this))->sub_14543a8a0(&local_158, a2, ((struct s_140005a50_0 *)(&local_168)));
        v144 = local_158;
        v145 = (uint32_t)v143;
        local_168 = v87;
        v146 = rcpps(v144);
        ((struct class_14667aee0 *)(this))->sub_14543a8a0(&local_158, a2, ((struct s_140005a50_0 *)(&local_168)));
        v147 = local_158;
        local_168 = v91;
        v148 = rcpps(v147);
        ((struct class_14667aee0 *)(this))->sub_14543a8a0(&local_158, a2, ((struct s_140005a50_0 *)(&local_168)));
        v149 = local_158;
        v150 = rcpps(v149);
        v142 = v_fmuladd32x4(v91, v_fcmp_une32x4(v149, v149 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v149, v150, u128(0xbf800000bf800000, 0xbf800000bf800000))), v150, v150), v_shuffle32x4(v143, v143, 2, 2, 6, 6)), v_fmuladd32x4(v87, v_fcmp_une32x4(v147, v147 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v147, v148, u128(0xbf800000bf800000, 0xbf800000bf800000))), v148, v148), v_shuffle32x4(v143, v143, 1, 1, 5, 5)), v_fmul32x4(v84, v_fcmp_une32x4(v144, v144 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v144, v146, u128(0xbf800000bf800000, 0xbf800000bf800000))), v146, v146), v_shuffle32x4(v145, v145, 0, 0, 0, 0)))));
    }
    local_118 = v142;
    sub_140be6a90(this, a2, &local_118);
    return;
}

void class_14667cf40::vf6(struct s_1405ab720_37 *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v28, v31, v33, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v55, v56, v57, v58;
    struct s_1447ba080_32 *v2;
    void *v11, *v13, *v34;
    uint8_t v27, v35, v36;
    float v29, v30, v32, v41, v52, v53, v54;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint32_t local_88;

    v1 = sub_1409b3bd0(((struct s_1409b3bd0_0 *)(((char *)((void *)this)) + 16)), this->f0x170_32);
    v2 = ((struct s_1447ba080_32 *)(*(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)(uint8_t)(this->f0x38d_8 - 1) << 3) + 280)));
    v3 = v2->f0x340_32;
    v4 = v2->f0x344_32;
    v5 = v2->f0x348_32;
    v6 = v2->f0x300_32;
    v7 = v2->f0x304_32;
    v8 = v2->f0x308_32;
    v9 = v2->f0x318_32;
    v10 = v2->f0x328_32;
    v11 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v2->f0x38d_8 << 3) + 16);
    v12 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(v11)) + 32), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(v11)) + 16), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)v11)));
    v13 = *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v2->f0x38c_8 << 3) + 16);
    v14 = *(uint128_t *)v13;
    v15 = *(uint128_t *)(((char *)(v13)) + 16);
    v16 = *(uint128_t *)(((char *)(v13)) + 32);
    v17 = v2->f0x310_32;
    v18 = v2->f0x314_32;
    v19 = v2->f0x320_32;
    v20 = v2->f0x324_32;
    v21 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v16, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v6, v6, 0, 0, 0, 0)))), v12), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v16, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v17, v17, 0, 0, 0, 0)))), v12), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v16, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v19, v19, 0, 0, 0, 0)))), v12), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v22, 0, 2, 4, 6), v_shuffle32x4(v24, v22, 1, 3, 5, 7));
    local_a8 = v_fadd32x4(v_shuffle32x4(v23, v25, 0, 2, 4, 6), v_shuffle32x4(v23, v25, 1, 3, 5, 7));
    v26 = sub_144e27620(&local_a8);
    v27 = this->f0x1bc_8;
    if ((uint8_t)(v27 - 2) > 2) {
        v28 = 0;
    } else {
        v29 = as_f32((uint32_t)v1) - as_f32((uint32_t)v26);
        if (this->f0x94_f32 - this->f0x90_f32 > 6.2831855f) {
            v30 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v29), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v31 = fmodf(v30 + v29, 6.2831855f);
            v32 = as_f32((uint32_t)v31) - v30;
            v29 = as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v31, as_u32(v32), 0, 32)));
        }
        v33 = (uint128_t)as_u32(v29 * this->f0x19c_f32);
        v28 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    }
    v34 = ((char *)((void *)this)) + 928;
    v35 = this->f0x38c_8;
    v36 = this->f0x38d_8;
    local_b8 = *(uint128_t *)v34;
    sub_140334520(v35, v36, &local_c8, a2, ((uint64_t)(&local_b8)));
    if (v27 > 4 || !(((uint32_t)26 >> ((uint32_t)v27 & 0x1f)) & 1)) {
        v37 = 0;
    } else {
        v38 = this->f0x180_32;
        v39 = this->f0x1a0_32;
        v37 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), local_c8), v_shuffle32x4(v39, v39, 0, 0, 0, 0));
    }
    v40 = v_fadd32x4(v37, v28);
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v41 = as_f32((uint32_t)v40);
    } else {
        v42 = *(uint128_t *)a3;
        v43 = (uint128_t)as_u32(as_f32((uint32_t)v26) - as_f32((uint32_t)v1));
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = v_fmuladd32x4(v42, v_fmuladd32x4(v40, v42, local_c8), v44);
        if ((v_fcmp_ugt32x4(0, v_fmul32x4(v45, v44)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v41 = as_f32((uint32_t)v40);
        } else {
            v46 = rcpps(v42);
            v47 = v_select32x4(v_fcmp_oeq32x4(v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46));
            v48 = v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v47, v47)), v45, v40);
            if (v_fcmp_ole32x4(0, v_fmul32x4(v40, v48)) != 0) {
                v41 = as_f32((uint32_t)v48);
            } else {
                v41 = 0.0f;
            }
        }
    }
    local_98 = *(uint128_t *)v34;
    ((struct class_14667aee0 *)(this))->sub_14543a8a0(&local_88, a2, ((struct s_140005a50_0 *)(&local_98)));
    v49 = local_88;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v50) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v51 = 0;
    } else {
        v52 = this->f0x198_f32;
        v53 = as_f32(as_u32(v52) ^ 0x80000000);
        v54 = f32_max_x86(v52, v53);
        if (v52 >= v53) {
            v55 = rcpps(v50);
            v56 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(v41 * f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v55, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v55), as_f32((uint32_t)v55)), as_f32(as_u32(v54) ^ 0x80000000)), v54));
            v51 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        } else {
            v57 = rcpps(v50);
            v58 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(v41, as_f32(as_u32(v54) ^ 0x80000000)), v54));
            v51 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57), v_shuffle32x4(v58, v58, 0, 0, 0, 0));
        }
    }
    sub_140be6a60(this, a2, v51); return;
}

int32_t sub_1447ba490(struct s_1447ba490_0 *a1, uint64_t a2, struct s_1447ba490_2 *a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1, v3, v37, v41, v46;
    struct s_1447ba490_33 *v2;
    void *v4, *v12, *v23, *v28, *v35;
    uint64_t v5, v7, v9, v11, v24, v27, v31, v33, v34, v36, v40, v42, v44;
    uint16_t v6, v18, v20, v22, v29, v39, v45;
    struct s_1447ba490_37 *v8, *v25;
    uint8_t v10, v15, v38;
    struct s_1447ba490_35 *v13, *v32, *v43;
    struct s_1447ba490_41 *v14;
    struct s_1447ba490_42 *v16;
    struct s_1447ba490_43 *v17;
    struct s_1447ba490_44 *v19;
    struct s_1447ba490_51 *v21;
    struct s_1447ba490_38 *v26;
    struct s_1447ba490_47 *v30;
    uint16_t local_62;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a3 == NULL) {
        return v1;
    }
    v2 = (struct s_1447ba490_33 *)a1->f0x8_64;
    v3 = a2;
    if ((void *)v2 == a3) {
        if ((uint16_t)a2 == 0xffff) {
            return 0;
        }
    } else {
        if (a3->f0x38_64 == 0) {
            return 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = (void *)*(uint64_t __seg_gs *)0x58;
            v5 = *(uint64_u *)v4 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        v6 = *(uint16_u *)v5;
        local_50 = v5;
        local_48 = (uint64_t)a1;
        if (v6 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v7 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            }
            local_62 = a2;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
            v8 = (struct s_1447ba490_37 *)a3->f0x38_64;
            if (v8 == NULL) {
                v9 = 0xffffffff;
                v3 = (uint16_t)a2;
                v10 = 1;
                goto L_b30;
            }
            local_60 = (uint64_t)a4;
            local_58 = (uint64_t)v8;
            v11 = v8->f0xa8_64;
            v12 = (void *)*(uint64_t __seg_gs *)0x58;
            v13 = ((struct s_140064630_40 *)(*(ptr_u *)v12));
            v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v12)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v15 = v14->f0x8_8;
            v9 = 0;
            v16 = ((struct s_140038110_0 *)(((char *)((void *)v13)) + 4848));
            for (;;) {
                if (v15 == 0) {
                    sub_1455db994();
                    v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v15 = v17->f0x8_8;
                }
                v18 = v13->f0x12ea_16;
                if (v9 >= v18) break;
                if (v15 == 0) {
                    sub_1455db994();
                    v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v15 = v19->f0x8_8;
                }
                if (v16->f0x0_64 == v11) {
                    v16->f0x8_16 = v16->f0x8_16 + 1;
                    v3 = (uint16_t)a2;
                    goto L_b11;
                }
                v9 = v9 + 1;
                v16 = ((struct s_140038110_0 *)(((char *)((void *)v16)) + 16));
            }
            if (v15 == 0) {
                sub_1455db994();
                v20 = v13->f0x12ea_16;
                v3 = (uint16_t)a2;
                v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v13->f0x12ea_16 = v20 + 1;
                if (v21->f0x8_8 != 0) {
                    v22 = v20;
                } else {
                    sub_1455db994();
                    v22 = v20;
                }
            } else {
                v13->f0x12ea_16 = v18 + 1;
                v22 = v18;
                v3 = (uint16_t)a2;
            }
            v23 = (void *)v8->f0xa8_64;
            v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v22 << 4);
            *(ptr_u *)(v24 + 4848) = v23;
            *(uint16_u *)(v24 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v23)) + 8)));
            v9 = v22;
        } else {
            v9 = 0xffffffff;
        }
    L_b11:
        v25 = (struct s_1447ba490_37 *)a3->f0x38_64;
        v10 = 1;
        if (v25 != NULL) {
            v26 = (struct s_1447ba490_38 *)v2->f0x38_64;
            if (v26 != NULL) {
                v10 = v25->f0xa8_64 != v26->f0xa8_64;
            }
        }
    L_b30:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v5 == 0) {
            if ((int32_t)v9 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v9 << 4);
                v28 = (void *)(v27 + 4856);
                v29 = *(uint16_u *)v28;
                *(uint16_u *)v28 = v29 - 1;
                if (v29 == 1) {
                    v30 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v27 + 4848)));
                    v31 = v30->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v32 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v32->f0x1440_8 = 1;
                        v33 = sub_1400063f0();
                        v32->f0x1438_64 = v33;
                        v3 = v3;
                    } else {
                        v33 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v33 != v31) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v30)) + 8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v34 = *(uint16_u *)v34 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v35 = (void *)*(uint64_t __seg_gs *)0x58;
                v36 = *(uint64_u *)v35 + 4976;
                v37 = (uint32_t)*(uint16_u *)v36 - 1;
                v38 = *(uint8_t *)(*(uint64_u *)(((char *)(v35)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v36 = v37;
                if (v38 != 0) {
                    v39 = v37;
                } else {
                    sub_1455db994();
                    v39 = *(uint16_u *)v36;
                }
            } else {
                v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v41 = (uint32_t)*(uint16_u *)v40 - 1;
                *(uint16_u *)v40 = v41;
                v39 = v41;
            }
            if (v39 == 0) {
                v42 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v43 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v43->f0x1440_8 = 1;
                    v44 = sub_1400063f0();
                    v43->f0x1438_64 = v44;
                } else {
                    v44 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v44 != v42) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        }
        if ((v10 | ((uint16_t)v3 == 0xffff)) != 0) {
            return 0;
        }
    }
    v45 = *(uint16_u *)(a1->f0x538_64 + ((uint32_t)(uint16_t)v3 << 6) + 44);
    if (v45 != (uint16_t)sub_1407a07b0(a3)) {
        v1 = 0;
    } else if (a4 != NULL) {
        v46 = (uint16_t)((uint16_t)v3 - *(uint16_u *)(a1->f0x528_64 + ((uint32_t)v45 << 5) + 20));
        v1 = (rsi & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)(a4)) + ((uint64_t)(v46 >> 5) << 2)) >> (v46 & 0x1f)) & 1);
    }
    return v1;
}

void sub_1447ba9f0(struct s_1447ba9f0_0 *a1, void *a2)
{
    void *v1, *v7, *v18, *v30, *v37;
    uint64_t v2, v3, v5, v6, v19, v28, v29, v33, v35, v36, v38, v42, v44, v46;
    struct s_1447ba9f0_36 *v4, *v20;
    struct s_1447ba9f0_34 *v8, *v34, *v45;
    struct s_1447ba9f0_44 *v9;
    uint8_t v10, v40;
    struct s_1447ba9f0_45 *v11;
    struct s_1447ba9f0_46 *v12;
    uint16_t v13, v15, v17, v31, v41;
    struct s_1447ba9f0_47 *v14;
    struct s_1447ba9f0_49 *v16;
    uint128_t v21, v22, v23, v24, v25, v26, v27;
    struct s_1447ba9f0_39 *v32;
    uint32_t v39, v43;
    uint64_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v2 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v3 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
        v4 = (struct s_1447ba9f0_36 *)a1->f0x38_64;
        if (v4 == NULL) {
            v5 = 0xffffffff;
        } else {
            local_48 = (uint64_t)v4;
            v6 = v4->f0xa8_64;
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = ((struct s_140064630_40 *)(*(ptr_u *)v7));
            v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v10 = v9->f0x8_8;
            v5 = 0;
            v11 = ((struct s_140038110_0 *)(((char *)((void *)v8)) + 4848));
            for (;;) {
                if (v10 == 0) {
                    sub_1455db994();
                    v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v10 = v12->f0x8_8;
                }
                v13 = v8->f0x12ea_16;
                if (v5 >= v13) break;
                if (v10 == 0) {
                    sub_1455db994();
                    v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v10 = v14->f0x8_8;
                }
                if (v11->f0x0_64 == v6) {
                    v11->f0x8_16 = v11->f0x8_16 + 1;
                    goto L_b5;
                }
                v5 = v5 + 1;
                v11 = ((struct s_140038110_0 *)(((char *)((void *)v11)) + 16));
            }
            if (v10 == 0) {
                sub_1455db994();
                v15 = v8->f0x12ea_16;
                v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v8->f0x12ea_16 = v15 + 1;
                if (v16->f0x8_8 != 0) {
                    v17 = v15;
                } else {
                    sub_1455db994();
                    v17 = v15;
                }
            } else {
                v8->f0x12ea_16 = v13 + 1;
                v17 = v13;
            }
            v18 = (void *)v4->f0xa8_64;
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v17 << 4);
            *(ptr_u *)(v19 + 4848) = v18;
            *(uint16_u *)(v19 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v18)) + 8)));
            v5 = v17;
        }
    } else {
        v5 = 0xffffffff;
    }
L_b5:
    v20 = (struct s_1447ba9f0_36 *)a1->f0x38_64;
    if (v20 == NULL || v20->f0x88_64 == 0) {
        v21 = *(uint128_t *)(((char *)((void *)a1)) + 128);
        v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v21);
        v24 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 96), 4, 5, 6, 3);
        v25 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 112), 4, 5, 6, 3);
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 80);
        v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v27 = v_fround_rtz32x4(v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26)));
        v28 = v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
        *(uint128_t *)(((char *)(a2)) + 48) = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), ((uint128_t)v28 << 64) | v28, 0, 1, 2, 4);
        *(uint128_t *)(((char *)(a2)) + 16) = v24;
        *(uint128_t *)(((char *)(a2)) + 32) = v25;
    } else {
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0;
        *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)(a2)) + 24) = 0;
        *(uint64_u *)(((char *)(a2)) + 32) = 0;
        *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
        *(uint128_t *)(((char *)(a2)) + 48) = 0;
        sub_14559b620(v20, a2);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v2 != 0) {
        return;
    }
    if ((int32_t)v5 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v5 << 4);
        v30 = (void *)(v29 + 4856);
        v31 = *(uint16_u *)v30;
        *(uint16_u *)v30 = v31 - 1;
        if (v31 == 1) {
            v32 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v29 + 4848)));
            v33 = v32->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v34 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v34->f0x1440_8 = 1;
                v35 = sub_1400063f0();
                v34->f0x1438_64 = v35;
            } else {
                v35 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v35 != v33) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v32)) + 8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v36 = *(uint16_u *)v36 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v37 = (void *)*(uint64_t __seg_gs *)0x58;
        v38 = *(uint64_u *)v37 + 4976;
        v39 = (uint32_t)*(uint16_u *)v38 - 1;
        v40 = *(uint8_t *)(*(uint64_u *)(((char *)(v37)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v38 = v39;
        if (v40 != 0) {
            v41 = v39;
        } else {
            sub_1455db994();
            v41 = *(uint16_u *)v38;
        }
    } else {
        v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v43 = (uint32_t)*(uint16_u *)v42 - 1;
        *(uint16_u *)v42 = v43;
        v41 = v43;
    }
    if (v41 != 0) {
        return;
    }
    v44 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v45 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v45->f0x1440_8 = 1;
        v46 = sub_1400063f0();
        v45->f0x1438_64 = v46;
    } else {
        v46 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v46 != v44) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8))); return;
    }
    return;
}

int8_t sub_1447baf30(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v13, *v19, *v75;
    uint32_t v4;
    uint64_t v5, v9, v58;
    uint16_t v6, v7;
    struct s_1447baf30_33 *v8;
    uint8_t v10;
    struct s_1447baf30_34 *v11;
    uint128_t v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151;

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = (void *)a5;
    v4 = *(uint16_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)a6 << 3) + 784) + 474);
    v5 = *(uint64_u *)(((char *)(a1)) + 1336) + (v4 << 6);
    v6 = *(uint16_u *)(v5 + 44);
    v7 = *(uint16_u *)(v5 + 60);
    v8 = ((struct s_14016fd00_37 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)v6 << 3))));
    v9 = v8->f0x20_64 + ((uint32_t)((uint64_t)v7 * 3) << 4);
    v10 = *(uint8_t *)(v9 + 30);
    if (v10 == 0) {
        return 0;
    }
    v11 = ((struct s_1447baf30_34 *)(*(ptr_u *)(v8->f0x30_64 + ((uint64_t)(uint8_t)(v10 - 1) << 3))));
    if (v11->f0x182_16 != v7) {
        return 0;
    }
    v12 = *(uint128_t *)a3;
    v13 = ((char *)(a4)) + ((uint32_t)v6 << 6);
    v14 = *(uint128_t *)v13;
    v15 = *(uint128_t *)(((char *)(v13)) + 16);
    v16 = *(uint128_t *)(((char *)(v13)) + 32);
    v17 = *(uint128_t *)(((char *)(v13)) + 48);
    v18 = v_shuffle32x4(v_fsub32x4(v17, v12), v_sub16x8(v17, v12), 0, 1, 2, 7);
    v19 = ((char *)(v3)) + (v4 << 5);
    v20 = *(uint128_t *)v19;
    v21 = *(uint32_u *)(((char *)(v19)) + 12);
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v11->f0x14c_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_fadd32x4(v20, v20);
    v26 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    v27 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
    v28 = v_shuffle32x4(v25, v25, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v25, v25, 2, 0, 5, 7);
    v30 = v_fmuladd32x4(v_fneg32x4(v22), v29, v_fmul32x4(v26, v25));
    v31 = v_fmuladd32x4(v27, v25, v_fmul32x4(v28, v22));
    v32 = v_fmuladd32x4(v_fneg32x4(v29), v27, v_fneg32x4(v_fmuladd32x4(v26, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v33 = v_shuffle32x4(v30, v_shuffle32x4(v32, v31, 0, 5, 2, 3), 4, 5, 2, 3);
    v34 = *(uint128_t *)(((char *)((void *)v11)) + 320);
    v35 = v_shuffle32x4(v31, v_shuffle32x4(v30, v32, 0, 5, 2, 3), 4, 5, 2, 3);
    v36 = v_fadd32x4(v34, v34);
    v37 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    v38 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
    v39 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v40 = v_fmuladd32x4(v38, v36, v_fmul32x4(v39, v24));
    v41 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v42 = v_fmuladd32x4(v_fneg32x4(v24), v41, v_fmul32x4(v37, v36));
    v43 = v_fmuladd32x4(v_fneg32x4(v41), v38, v_fneg32x4(v_fmuladd32x4(v37, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v44 = (uint32_t)v43;
    v45 = (uint32_t)v42;
    v46 = (uint32_t)v40;
    v47 = v11->f0x150_32;
    v48 = v11->f0x154_32;
    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v50 = v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v18);
    v51 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v52 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v51, v51);
    v53 = v_shuffle32x4(v32, v_shuffle32x4(v31, v30, 0, 5, 2, 3), 4, 5, 2, 3);
    v54 = v_fmuladd32x4(v53, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v33)));
    v55 = v11->f0x158_32;
    v56 = v_fmuladd32x4(v53, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)(((char *)(v19)) + 16))));
    v57 = v_fround_rtz32x4(v_fmul32x4(v50, v52));
    v58 = v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
    v59 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), ((uint128_t)v58 << 64) | v58, 0, 1, 2, 4);
    if (*(uint16_u *)(v9 + 28) == 0xfffe) {
        v60 = *(uint128_t *)(((char *)((void *)v11)) + 288);
        v61 = v11->f0x12c_32;
        v62 = v_shuffle32x4(v61, v61, 0, 0, 0, 0);
        v63 = v_fadd32x4(v60, v60);
        v64 = v_shuffle32x4(v60, v60, 1, 2, 4, 7);
        v65 = v_shuffle32x4(v60, v60, 2, 0, 5, 7);
        v66 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
        v67 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
        v68 = v_fmuladd32x4(v65, v63, v_fmul32x4(v66, v62));
        v69 = v_fmuladd32x4(v_fneg32x4(v62), v67, v_fmul32x4(v64, v63));
        v70 = v_fmuladd32x4(v_fneg32x4(v67), v65, v_fneg32x4(v_fmuladd32x4(v64, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v71 = v_shuffle32x4(v69, v_shuffle32x4(v70, v68, 0, 5, 2, 3), 4, 5, 2, 3);
        v72 = v_shuffle32x4(v70, v_shuffle32x4(v68, v69, 0, 5, 2, 3), 4, 5, 2, 3);
        v73 = v_shuffle32x4(v68, v_shuffle32x4(v69, v70, 0, 5, 2, 3), 4, 5, 2, 3);
        v74 = *(uint128_t *)&v11->f0x130_32;
    } else {
        v75 = ((char *)(v3)) + ((uint32_t)*(uint16_u *)(v5 + 28) << 5);
        v76 = *(uint128_t *)v75;
        v77 = *(uint32_u *)(((char *)(v75)) + 12);
        v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
        v79 = v_fadd32x4(v76, v76);
        v80 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
        v81 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
        v82 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
        v83 = v_shuffle32x4(v79, v79, 2, 0, 5, 7);
        v84 = v_fmuladd32x4(v81, v79, v_fmul32x4(v82, v78));
        v85 = v_fmuladd32x4(v_fneg32x4(v78), v83, v_fmul32x4(v80, v79));
        v86 = v_fmuladd32x4(v_fneg32x4(v83), v81, v_fneg32x4(v_fmuladd32x4(v80, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v87 = v_shuffle32x4(v85, v_shuffle32x4(v86, v84, 0, 5, 2, 3), 4, 5, 2, 3);
        v88 = *(uint128_t *)(((char *)((void *)v11)) + 288);
        v89 = v_shuffle32x4(v86, v_shuffle32x4(v84, v85, 0, 5, 2, 3), 4, 5, 2, 3);
        v90 = v11->f0x12c_32;
        v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
        v92 = v_shuffle32x4(v84, v_shuffle32x4(v85, v86, 0, 5, 2, 3), 4, 5, 2, 3);
        v93 = v_fadd32x4(v88, v88);
        v94 = v_shuffle32x4(v88, v88, 1, 2, 4, 7);
        v95 = v_shuffle32x4(v88, v88, 2, 0, 5, 7);
        v96 = v_shuffle32x4(v93, v93, 1, 2, 4, 7);
        v97 = v_shuffle32x4(v93, v93, 2, 0, 5, 7);
        v98 = v_fmuladd32x4(v95, v93, v_fmul32x4(v96, v91));
        v99 = v_fmuladd32x4(v_fneg32x4(v91), v97, v_fmul32x4(v94, v93));
        v100 = v_fmuladd32x4(v_fneg32x4(v97), v95, v_fneg32x4(v_fmuladd32x4(v94, v96, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v101 = (uint32_t)v100;
        v102 = (uint32_t)v99;
        v103 = (uint32_t)v98;
        v104 = v11->f0x134_32;
        v105 = v11->f0x138_32;
        v106 = v11->f0x130_32;
        v71 = v_fmuladd32x4(v89, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v87)));
        v72 = v_fmuladd32x4(v89, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v87)));
        v73 = v_fmuladd32x4(v89, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v87)));
        v74 = v_fmuladd32x4(v89, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v92, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fmuladd32x4(v87, v_shuffle32x4(v106, v106, 0, 0, 0, 0), *(uint128_u *)(((char *)(v75)) + 16))));
    }
    v107 = v_shuffle32x4(v_fmul32x4(v71, v71), 0, 0, 1, 2, 7);
    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    v110 = rsqrtps(v109);
    v111 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v109) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v110, v110), v109), u128(0x3f0000003f000000, 0x3f0000003f000000)), v110, v110), v109);
    v112 = rcpps(v111);
    v113 = v_select32x4(v_fcmp_oeq32x4(v111, v111 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v111, v112, u128(0xbf800000bf800000, 0xbf800000bf800000))), v112, v112));
    v114 = v_fmul32x4(v113, v72);
    v115 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
    v118 = rsqrtps(v117);
    v119 = v_fmul32x4(v113, v73);
    v120 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v117) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v117), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), v117);
    v121 = rcpps(v120);
    v122 = v_fadd32x4(v_shuffle32x4(v15, v_shuffle32x4(v16, v15, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v123 = v_fmul32x4(v122, v56);
    v124 = v_select32x4(v_fcmp_oeq32x4(v120, v120 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v120, v121, u128(0xbf800000bf800000, 0xbf800000bf800000))), v121, v121));
    v125 = v_fmul32x4(v113, v71);
    v126 = v_fmul32x4(v124, v_fmuladd32x4(v53, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v33))));
    v127 = (uint32_t)v125;
    v128 = (uint32_t)v119;
    v129 = (uint32_t)v114;
    v130 = v_fmul32x4(v74, v122);
    v131 = v_fmul32x4(v124, v_fmuladd32x4(v53, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v33))));
    v132 = (uint32_t)v130;
    v133 = v_fmul32x4(v54, v124);
    v134 = (uint32_t)v133;
    v135 = (uint32_t)v131;
    v136 = (uint32_t)v126;
    v137 = (uint32_t)v123;
    v138 = v_fmuladd32x4(v16, v_shuffle32x4(v130, v130, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v130, v130, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v132, v132, 0, 0, 0, 0), v59)));
    v139 = v_shuffle32x4(v138, v59, 0, 1, 2, 7);
    v140 = v_fround_rtz32x4(v_fmul32x4(v52, v139));
    v141 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v140));
    v142 = v_shuffle32x4(v_shuffle32x4(v138, v_fmuladd32x4(v_fneg32x4(v140), u128(0x4200000042000000, 0x4200000042000000), v139), 4, 5, 2, 3), v_add16x8(v59, v_shuffle32x4(v141, v141, 0, 0, 0, 0)), 0, 1, 2, 7);
    v143 = v_fmuladd32x4(v16, v_shuffle32x4(v123, v123, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v123, v123, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v59)));
    v144 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v142, v142, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v145 = v_shuffle32x4(v143, v59, 0, 1, 2, 7);
    v146 = v_fround_rtz32x4(v_fmul32x4(v52, v145));
    v147 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v146));
    v148 = v_shuffle32x4(v_shuffle32x4(v143, v_fmuladd32x4(v_fneg32x4(v146), u128(0x4200000042000000, 0x4200000042000000), v145), 4, 5, 2, 3), v_add16x8(v59, v_shuffle32x4(v147, v147, 0, 0, 0, 0)), 0, 1, 2, 7);
    v149 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v148, v148, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)v2 = v_fmuladd32x4(v16, v_shuffle32x4(v125, v125, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v125, v125, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v127, v127, 0, 0, 0, 0))));
    v150 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v111);
    v151 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v120);
    *(uint128_t *)(((char *)(v2)) + 16) = v_shuffle32x4(v_fmuladd32x4(v16, v_shuffle32x4(v119, v119, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v128, v128, 0, 0, 0, 0)))), v150, 0, 1, 2, 4);
    *(uint128_t *)(((char *)(v2)) + 32) = v_shuffle32x4(v_fmuladd32x4(v16, v_shuffle32x4(v114, v114, 2, 2, 2, 2), v_fmuladd32x4(v15, v_shuffle32x4(v114, v114, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v129, v129, 0, 0, 0, 0)))), v150, 0, 1, 2, 6);
    *(uint128_t *)(((char *)(v2)) + 48) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v144, v144, 1, 3), v142);
    *(uint128_t *)v1 = v_fmuladd32x4(v16, v_shuffle32x4(v133, v133, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v133, v133, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v134, v134, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(v1)) + 16) = v_shuffle32x4(v_fmuladd32x4(v16, v_shuffle32x4(v131, v131, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v131, v131, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v135, v135, 0, 0, 0, 0)))), v151, 0, 1, 2, 4);
    *(uint128_t *)(((char *)(v1)) + 32) = v_shuffle32x4(v_fmuladd32x4(v16, v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v136, v136, 0, 0, 0, 0)))), v151, 0, 1, 2, 6);
    *(uint128_t *)(((char *)(v1)) + 48) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v149, v149, 1, 3), v148);
    return 1;
}

void sub_1447bb7d0(struct s_1447bb7d0_0 *a1, struct s_1447bb7d0_1 *a2)
{
    uint64_t v1, v31, v49, v50, v52, v56, v57, v58, v62, v67, v75, v77;
    uint32_t v2, v60, v61, v65, v71, v74;
    struct s_1447bb7d0_36 *v3;
    void *v4, *v53, *v54, *v70;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48;
    struct s_144e43940_1 *v25;
    struct s_1447bb7d0_38 *v51;
    uint16_t v55, v66, v73;
    struct s_1447bb7d0_39 *v59;
    struct s_1447bb7d0_41 *v63;
    struct s_1447bb7d0_43 *v64;
    v256_t v68;
    struct s_1447bb7d0_44 *v69;
    uint8_t v72;
    struct s_1447bb7d0_34 *v76;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[128];
    uint128_t local_148;
    uint8_t local_138[12];
    uint8_t local_128[64];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    if (*(uint16_u *)v1 == 0) {
        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint16_u *)v1 = *(uint16_u *)v1 + 1;
    local_1d8 = v1;
    v2 = a2->f0x8_32;
    *(uint64_u *)local_138 = a2->f0x0_64;
    *(uint32_u *)&local_138[8] = v2;
    if ((uint8_t)sub_14559e780(((struct s_140233fd0_0 *)(((char *)((void *)a1)) + 768)), local_138, &local_148) != 0) {
        v3 = (struct s_1447bb7d0_36 *)a1->f0x310_64;
        v4 = ((char *)((void *)a1)) + 192;
        v5 = *(uint128_t *)v4;
        v6 = v_fadd32x4(v5, local_148);
        v7 = v3->f0x8_32;
        v8 = *(uint128_t *)v3;
        v9 = v_shuffle32x4(0, *(uint128_u *)&v3->f0x10_32, 4, 5, 6, 3);
        v10 = v_shuffle32x4(0, *(uint128_u *)&v3->f0x20_32, 4, 5, 6, 3);
        v11 = v3->f0x0_32;
        v12 = v3->f0x4_32;
        v13 = v3->f0x10_32;
        v14 = v3->f0x14_32;
        v15 = v3->f0x20_32;
        v16 = v3->f0x24_32;
        v17 = v3->f0x28_32;
        *(uint128_t *)&local_1c8[80] = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v18 = v3->f0x18_32;
        *(uint128_t *)&local_1c8[64] = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)&local_1c8[112] = v5;
        v20 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19);
        v21 = v_shuffle32x4(v6, *(uint128_u *)&local_1c8[112], 0, 1, 2, 7);
        *(uint128_t *)(((char *)((void *)a1)) + 144) = v8;
        *(uint128_t *)(((char *)((void *)a1)) + 160) = v9;
        *(uint128_t *)(((char *)((void *)a1)) + 176) = v10;
        v22 = v_fround_rtz32x4(v_fmul32x4(v20, v21));
        v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
        v24 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v21), 0, 1, 2, 7);
        *(uint128_t *)v4 = v24;
        v25 = (struct s_144e43940_1 *)a1->f0x8_64;
        v26 = *(uint128_t *)(((char *)((void *)v25)) + 128);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v28 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v27, v27, 1, 3), v26);
        v29 = *(uint128_t *)(((char *)((void *)v25)) + 80);
        v30 = v_fround_rtz32x4(v_fmul32x4(v28, v20));
        v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
        v32 = *(uint128_t *)(((char *)((void *)v25)) + 96);
        v33 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), ((uint128_t)v31 << 64) | v31, 0, 1, 2, 4);
        v34 = *(uint128_t *)(((char *)((void *)v25)) + 112);
        *(uint128_t *)&local_1c8[96] = v_sub16x8(v24, v33);
        v35 = v_shuffle32x4(v_fsub32x4(v24, v33), *(uint128_u *)&local_1c8[96], 0, 1, 2, 7);
        v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v37 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
        v38 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v36, v36, 1, 3), v35);
        v39 = v_shuffle32x4(v29, v34, 0, 4, 1, 5);
        v40 = v_shuffle32x4(v39, v37, 0, 4, 1, 5);
        v41 = v_shuffle32x4(v39, v37, 2, 6, 3, 7);
        v42 = v_shuffle32x4(v_shuffle32x4(v29, v34, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v43 = v_fmuladd32x4(v42, *(uint128_u *)&local_1c8[64], v_fmuladd32x4(v41, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
        v44 = v_shuffle32x4(v_fmul32x4(v38, v29), 0, 0, 1, 2, 7);
        *(uint128_t *)(((char *)((void *)a1)) + 272) = v_fmuladd32x4(v42, *(uint128_u *)&local_1c8[80], v_fmuladd32x4(v41, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)((void *)a1)) + 288) = v43;
        *(uint128_t *)(((char *)((void *)a1)) + 304) = v_fmuladd32x4(v42, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
        v45 = v_shuffle32x4(v_fmul32x4(v38, v32), 0, 0, 1, 2, 7);
        v46 = v_shuffle32x4(v_fmul32x4(v38, v34), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v44, v45, 0, 2, 4, 6), v_shuffle32x4(v44, v45, 1, 3, 5, 7));
        *(uint128_t *)(((char *)((void *)a1)) + 320) = v_fadd32x4(v_shuffle32x4(v48, v47, 0, 2, 4, 6), v_shuffle32x4(v48, v47, 1, 3, 5, 7));
        if (((uint32_t)a1->f0x524_16 & 0xfffe) != 0) {
            v49 = 1;
            do {
                v50 = a1->f0x528_64 + (v49 << 5);
                v51 = ((struct s_140015330_32 *)(*(ptr_u *)(*(uint64_u *)v50 + 56)));
                if (v51 == NULL) goto continue_b26;
                v52 = v51->f0xb0_64 & 0xffffffffffff;
                sub_144e43930(((struct s_14002cd70_0 *)(a1->f0x8_64)), ((struct s_14016a100_0 *)(&local_1d0)));
                if (v52 != (local_1d0 & 0xffffffffffff)) goto continue_b26;
                sub_1447ba9f0(((struct s_14002cd70_0 *)(*(uint64_u *)v50)), local_128);
                v53 = (void *)(v50 + 22);
                v54 = (void *)(v50 + 20);
                v55 = *(uint16_u *)v54;
                if (v55 >= (uint16_t)(*(uint16_u *)v53 + v55)) goto continue_b26;
                v56 = (uint64_t)((uint32_t)v55 << 6) | 0x3c;
                v57 = v55;
                do {
                    v58 = a1->f0x538_64 + v56;
                    v59 = ((struct s_140003340_34 *)(*(ptr_u *)(a1->f0x528_64 + ((uint32_t)*(uint16_u *)(v58 - 16) << 5))));
                    if (v59 == NULL) {
                        v60 = 0;
                    } else {
                        v61 = v59->f0x10_32;
                        v60 = v61 + (v61 == 0);
                    }
                    v62 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v60 << 4);
                    if (*(uint16_u *)(v62 + 8) == (uint16_t)(v60 >> 16)) {
                        v63 = ((struct s_1447bb7d0_41 *)(*(ptr_u *)v62));
                        if (v63 != NULL) {
                            v64 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v63->f0x8_64 + 32)));
                            if (v64 != NULL && v64->f0x10_8 == 6) {
                                v65 = *(uint32_u *)v58 >> 16;
                                if (v65 != 0xfffe) {
                                    v66 = (uint16_t)sub_1403dc2f0(v63, (uint16_t)v65);
                                    if (v66 != 0xffff && v66 < v64->f0x9a_16) {
                                        v67 = v64->f0x78_64 + ((uint32_t)v66 << 6);
                                        v68 = *(v256_u *)v67;
                                        *(v256_u *)&local_1c8[32] = *(v256_u *)(v67 + 32);
                                        *(v256_u *)local_1c8 = v68;
                                        goto continue_1447bbc97;
                                    }
                                }
                            }
                        }
                    }
                    *(uint64_u *)local_1c8 = 0x3f800000;
                    *(uint64_u *)&local_1c8[8] = 0;
                    *(uint64_u *)&local_1c8[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_1c8[24] = 0;
                    *(uint64_u *)&local_1c8[32] = 0;
                    *(uint64_u *)&local_1c8[40] = 0x3f800000;
                    *(uint128_t *)&local_1c8[48] = 0;
                continue_1447bbc97:
                    sub_1454ae590(a1, (uint16_t)v57, local_1c8, local_128);
                    v57 = v57 + 1;
                    v56 = v56 + 64;
                } while (v57 < (uint16_t)(*(uint16_u *)v54 + *(uint16_u *)v53));
            continue_b26:
                v49 = v49 + 1;
            } while (v49 < a1->f0x524_16);
        }
    }
    v69 = (struct s_1447bb7d0_44 *)sub_144ece020(a1);
    if (v69 != NULL) {
        v69->f0x8_8 = v69->f0x8_8 | 1;
    }
    a1->f0x560_8 = a1->f0x560_8 | 6;
    v70 = (void *)local_1d8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v71 = (uint32_t)*(uint16_u *)v70 - 1;
        v72 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v70 = v71;
        if (v72 != 0) {
            v73 = v71;
        } else {
            sub_1455db994();
            v73 = *(uint16_u *)v70;
        }
    } else {
        v74 = (uint32_t)*(uint16_u *)v70 - 1;
        *(uint16_u *)v70 = v74;
        v73 = v74;
    }
    if (v73 != 0) {
        return;
    }
    v75 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v76 = ((struct s_1447bb7d0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v76->f0x1440_8 = 1;
        v77 = sub_1400063f0();
        v76->f0x1438_64 = v77;
    } else {
        v77 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v77 != v75) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8))); return;
    }
    return;
}

uint64_t sub_1447bbea0(struct s_1447bbea0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rsi;
    uint16_t v1;
    void *v2, *v3;
    struct s_1407a07b0_0 *v4;
    uint64_t v5, v6;

    v1 = 0xffff;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = ((char *)(v2)) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(((char *)(v3)) + 8) != (uint16_t)(a3 >> 16)) {
        *(uint16_u *)a2 = v1;
        return (uint64_t)v2;
    }
    v4 = ((struct s_14002cd70_0 *)(*(ptr_u *)v3));
    if (v4 == NULL) {
        v2 = v3;
        *(uint16_u *)a2 = v1;
        return (uint64_t)v2;
    }
    if ((uint16_t)(a3 >> 32) == 0xfffe) {
        v5 = (rsi & 0xffffffffffff0000) | 0xfffe;
    } else {
        v2 = (void *)sub_1403dc2f0(v4, (uint16_t)(uint32_t)(a3 >> 32));
        if ((uint16_t)(uint64_t)v2 == 0xffff) {
            *(uint16_u *)a2 = v1;
            return (uint64_t)v2;
        }
        v5 = (uint32_t)(uint64_t)v2;
    }
    v6 = sub_1407a07b0(v4);
    v2 = (void *)(((uint32_t)(uint16_t)v6 << 5) + a1->f0x528_64);
    if ((uint16_t)v5 == 0xfffe || *(uint8_t *)(((char *)(v2)) + 24) == 0) {
        v1 = *(uint16_u *)(((char *)(v2)) + 20);
        *(uint16_u *)a2 = v1;
        return (uint64_t)v2;
    }
    if ((uint16_t)v5 < *(uint16_u *)(((char *)(v2)) + 22)) {
        v1 = (uint16_t)v5 + *(uint16_u *)(((char *)(v2)) + 20);
    }
    *(uint16_u *)a2 = v1;
    return (uint64_t)v2;
}

uint64_t class_14667ad00__vf1(void)
{
    return (uint64_t)&g_146d7a570;
}

void *class_14667ad00::vf19(void *a2, uint64_t a3)
{
    uint8_t v1;
    void *v2;

    v1 = (uint8_t)sub_145022fb0(this, a3);
    if (v1 == 255) {
        v2 = ((char *)((void *)this)) + 336;
    } else {
        v2 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)v1 << 3) + 784) + 320);
    }
    *(uint128_t *)a2 = *(uint128_t *)v2;
    return a2;
}

void *class_14667ad00::vf22(void *a2, uint64_t a3)
{
    uint8_t v1;
    void *v2;
    uint128_t v3, v4;

    v1 = (uint8_t)sub_145022fb0(this, a3);
    if (v1 == 255) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 368);
    } else {
        v2 = *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v1 << 3) + 784);
        v3 = *(uint128_t *)(((char *)(v2)) + 48);
        v4 = *(uint128_t *)(((char *)(v2)) + 368);
        *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7)), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7), *(uint128_u *)(((char *)(v2)) + 352)));
    }
    return a2;
}

void *class_14667ad00::vf23(void *a2, uint64_t a3)
{
    uint8_t v1;
    void *v2;

    v1 = (uint8_t)sub_145022fb0(this, a3);
    if (v1 == 255) {
        v2 = ((char *)((void *)this)) + 384;
    } else {
        v2 = (void *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)v1 << 3) + 784) + 368);
    }
    *(uint128_t *)a2 = *(uint128_t *)v2;
    return a2;
}

void class_14667ad00::vf31(void *a2)
{
    struct s_1447bc070_33 *v1;
    uint128_t v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    void *v3, *v5;
    uint128_t local_28;

    if (this->f0x518_8 == 0) {
        sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), &local_28);
        v1 = (struct s_1447bc070_33 *)this->f0x310_64;
        v2 = *(uint128_t *)a2;
        v3 = ((char *)((void *)v1)) + 384;
        *(uint128_t *)v3 = v_fadd32x4(v2, *(uint128_u *)v3);
        v4 = *(uint128_t *)(((char *)((void *)v1)) + 48);
        v5 = ((char *)((void *)v1)) + 400;
        v6 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7)))), *(uint128_u *)v5);
        *(uint128_t *)v5 = v6;
        v7 = local_28;
        if ((v_fcmp_une32x4(v7, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v8 = v1->f0x110_32;
            v9 = v1->f0x114_32;
            v10 = v1->f0x118_32;
            v11 = v_fmul32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 0, 0, 0, 0)), v_shuffle32x4(v10, v10, 0, 0, 0, 0)), v7);
            v12 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
            v17 = rcpps(v16);
            *(uint128_t *)v5 = v_select32x4(v_fcmp_olt32x4(v11, v16), v_fmul32x4(v_fmul32x4(v11, v6), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17)), v6);
        }
    }
    return;
}

void class_14667ad00::vf35(void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1;
    uint64_t v2, v3, v18, v19, v27, v64, v93, v142, v149;
    void *v4, *v6, *v7, *v10, *v20, *v21, *v92, *v95, *v101, *v124, *v129;
    v256_t v5, v8;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v94, v96, v97, v98, v99, v100, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v125, v126, v127, v128, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v143, v144, v145, v146, v147,
        v148;
    uint32_t v91;
    uint128_t local_2f8;
    uint8_t local_2e8[16];
    uint8_t local_2d8[16];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[80];
    uint8_t local_228[96];
    uint128_t local_1c8;
    uint8_t local_1b8[96];
    uint8_t local_158[96];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = this->f0x30c_8;
    if (v1 == 0) {
        v2 = 0;
    } else {
        __chkstk();
        v2 = (uint64_t)&local_2f8 - (uint32_t)v1 * 96;
    }
    *(uint32_u *)&local_f8[4] = 0;
    *(uint64_u *)&local_f8[8] = v2;
    *(uint32_u *)local_f8 = v1;
    if (a3 == NULL) {
        sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), local_2e8);
        sub_1451ee9b0(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), local_2d8);
        sub_140334680(((struct s_140233fd0_0 *)(((char *)((void *)this)) + 768)), local_2d8, local_2e8, 0);
        local_1c8 = 0;
        v3 = 0;
    } else {
        v4 = ((char *)(a3)) + 96;
        v5 = *(v256_u *)v4;
        v6 = ((char *)(a3)) + 128;
        v7 = ((char *)(a3)) + 160;
        v8 = *(v256_u *)v7;
        *(v256_u *)&local_1b8[32] = *(v256_u *)v6;
        *(v256_u *)&local_1b8[64] = v8;
        *(v256_u *)local_1b8 = v5;
        v9 = *(uint128_t *)&local_1b8[48];
        v10 = ((char *)((void *)this)) + 192;
        v11 = *(uint128_t *)v10;
        *(uint128_t *)&local_278[16] = v_sub16x8(v9, v11);
        v12 = v_shuffle32x4(v_fsub32x4(v9, v11), *(uint128_u *)&local_278[16], 0, 1, 2, 7);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
        v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v16 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15);
        v17 = v_fround_rtz32x4(v_fmul32x4(v16, v14));
        v18 = v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
        *(uint128_t *)&local_1b8[48] = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), ((uint128_t)v18 << 64) | v18, 0, 1, 2, 4);
        sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), local_2e8);
        sub_1451ee9b0(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), local_2d8);
        sub_140334680(((struct s_140233fd0_0 *)(((char *)((void *)this)) + 768)), local_2d8, local_2e8, local_1b8);
        if (this->f0x30c_8 != 0) {
            *(uint128_t *)&local_228[64] = v16;
            *(uint64_u *)&local_228[80] = 0x8000000080000000;
            *(uint64_u *)&local_228[88] = 0x8000000080000000;
            v19 = 0;
            do {
                v20 = *(ptr_u *)(((char *)((void *)this)) + (v19 << 3) + 784);
                *(uint64_u *)local_1b8 = 0x3f800000;
                *(uint64_u *)&local_1b8[8] = 0;
                *(uint64_u *)&local_1b8[16] = 0x3f80000000000000;
                *(uint64_u *)&local_1b8[24] = 0;
                *(uint64_u *)&local_1b8[32] = 0;
                *(uint64_u *)&local_1b8[40] = 0x3f800000;
                *(uint128_t *)&local_1b8[48] = 0;
                v21 = ((char *)(v20)) + 224;
                local_2c8 = *(uint128_t *)v21;
                v22 = *(uint128_t *)(((char *)(v20)) + 48);
                v23 = *(uint128_t *)v21;
                local_2b8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7)), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_shuffle32x4(v22, v22, 2, 0, 5, 7), *(uint128_u *)(((char *)(v20)) + 208)));
                *(uint128_t *)local_158 = *(uint128_t *)v20;
                v24 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v20)) + 16), 4, 5, 6, 3);
                v25 = v_fround_rtz32x4(v_fmul32x4(v16, v22));
                v26 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v20)) + 32), 4, 5, 6, 3);
                v27 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
                *(uint128_t *)&local_158[48] = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), ((uint128_t)v27 << 64) | v27, 0, 1, 2, 4);
                *(uint128_t *)&local_158[16] = v24;
                *(uint128_t *)&local_158[32] = v26;
                sub_145431f90(local_1b8, local_158, &local_2b8, &local_2c8);
                v28 = *(uint128_t *)v10;
                v29 = *(uint128_t *)&local_1b8[48];
                *(uint128_t *)&local_278[32] = v28;
                v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v31 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v30, v30, 1, 3), v29), v28), *(uint128_u *)&local_278[32], 0, 1, 2, 7);
                v32 = v_fround_rtz32x4(v_fmul32x4(v16, v31));
                v33 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
                v34 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v31), 0, 1, 2, 7);
                *(uint128_t *)&local_1b8[48] = v34;
                v35 = *(uint128_t *)(((char *)(a3)) + 48);
                v36 = v_sub16x8(v34, v35);
                v37 = v_fsub32x4(v34, v35);
                *(uint128_t *)&local_278[48] = v36;
                v38 = v_shuffle32x4(v37, *(uint128_u *)&local_278[48], 0, 1, 2, 7);
                v39 = *(uint128_t *)(((char *)(a3)) + 16);
                v40 = *(uint128_t *)(((char *)(a3)) + 32);
                v41 = *(uint32_u *)&local_1b8[8];
                v42 = *(uint32_u *)&local_1b8[24];
                v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v44 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v43, v43, 1, 3), v38);
                v45 = *(uint128_t *)a3;
                v46 = v_shuffle32x4(v39, 0, 0, 4, 1, 5);
                v47 = v_shuffle32x4(v45, v40, 0, 4, 1, 5);
                v48 = *(uint32_u *)local_1b8;
                v49 = v_shuffle32x4(v_fmul32x4(v44, v39), 0, 0, 1, 2, 7);
                v50 = v_shuffle32x4(v_fmul32x4(v40, v44), 0, 0, 1, 2, 7);
                v51 = v_shuffle32x4(v_shuffle32x4(v45, v40, 2, 6, 3, 7), v_shuffle32x4(v39, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v52 = v_shuffle32x4(v47, v46, 0, 4, 1, 5);
                v53 = v_shuffle32x4(v47, v46, 2, 6, 3, 7);
                v54 = *(uint32_u *)&local_1b8[4];
                v55 = v_fadd32x4(v_shuffle32x4(v50, v49, 0, 2, 4, 6), v_shuffle32x4(v50, v49, 1, 3, 5, 7));
                v56 = v_shuffle32x4(v_fmul32x4(v44, v45), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v49, 0, 2, 4, 6), v_shuffle32x4(v56, v49, 1, 3, 5, 7));
                v58 = *(uint32_u *)&local_1b8[16];
                v59 = v_fadd32x4(v_shuffle32x4(v57, v55, 0, 2, 4, 6), v_shuffle32x4(v57, v55, 1, 3, 5, 7));
                v60 = *(uint32_u *)&local_1b8[20];
                *(uint128_t *)local_158 = v_fmuladd32x4(v51, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v52)));
                v61 = *(uint32_u *)&local_1b8[36];
                v62 = v_fround_rtz32x4(v_fmul32x4(v16, v59));
                v63 = *(uint32_u *)&local_1b8[32];
                v64 = v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
                *(uint128_t *)&local_158[48] = v_shuffle32x4(v_shuffle32x4(v59, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), ((uint128_t)v64 << 64) | v64, 0, 1, 2, 4);
                *(uint128_t *)&local_158[16] = v_shuffle32x4(v_fmuladd32x4(v51, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v52))), 0, 0, 1, 2, 7);
                v65 = *(uint32_u *)&local_1b8[40];
                *(uint128_t *)&local_158[32] = v_shuffle32x4(v_fmuladd32x4(v51, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v53, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v52))), 0, 0, 1, 2, 7);
                v66 = *(uint128_t *)&local_1b8[64];
                *(uint128_t *)&local_278[64] = v36;
                v67 = v_shuffle32x4(v37, *(uint128_u *)&local_278[64], 0, 1, 2, 7);
                v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v69 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v68, v68, 1, 3), v67);
                v70 = *(uint128_t *)(((char *)(a3)) + 80);
                v71 = v_fadd32x4(v66, v_fmuladd32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7), v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v70, v70, 1, 2, 4, 7), v_shuffle32x4(v69, v69, 2, 0, 5, 7), *(uint128_u *)(((char *)(a3)) + 64)))));
                v72 = (uint32_t)v71;
                v73 = v_fsub32x4(*(uint128_t *)&local_1b8[80], v70);
                v74 = (uint32_t)v73;
                v75 = v_fmuladd32x4(v51, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v52)));
                v76 = v_fmuladd32x4(v51, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v52)));
                *(uint128_t *)&local_158[64] = v75;
                *(uint128_t *)&local_158[80] = v76;
                sub_1451ee9b0(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), &local_2a8);
                v77 = local_2a8;
                v78 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v81 = rsqrtps(v80);
                v82 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v80) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v80);
                v83 = rcpps(v82);
                sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(this->f0x8_64 + 8))), &local_298);
                v84 = local_298;
                *(uint128_t *)local_278 = v_select32x4(v_fcmp_olt32x4(v77, v82), v_fmul32x4(v_fmul32x4(v75, v77), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v83, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83)), v75);
                v85 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v88 = rsqrtps(v87);
                v89 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v87) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v87);
                v90 = rcpps(v89);
                local_288 = v_select32x4(v_fcmp_olt32x4(v84, v89), v_fmul32x4(v_fmul32x4(v76, v84), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v89, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))), v90, v90)), v76);
                sub_145431f90(local_158, local_158, local_278, &local_288);
                *(uint128_t *)local_228 = *(uint128_t *)a2;
                sub_144447fd0(local_158, local_228);
                v91 = *(uint32_u *)&local_f8[4];
                v92 = *(ptr_u *)&local_f8[8];
                *(uint32_u *)&local_f8[4] = v91 + 1;
                v93 = (uint64_t)v91 * 96 + (uint64_t)v92;
                if (v92 != NULL) {
                    *(uint64_u *)v93 = 0x3f800000;
                    *(uint64_u *)(((char *)((void *)v93)) + 8) = 0;
                    *(uint64_u *)(v93 + 16) = 0x3f80000000000000;
                    *(uint64_u *)(((char *)((void *)(v93 + 16))) + 8) = 0;
                    *(uint64_u *)(v93 + 32) = 0;
                    *(uint64_u *)(((char *)((void *)(v93 + 32))) + 8) = 0x3f800000;
                    *(uint128_t *)(v93 + 48) = 0;
                }
                v94 = *(uint128_t *)&local_158[48];
                v95 = ((char *)(a3)) + 112;
                v96 = *(uint128_t *)v95;
                v97 = *(uint128_t *)local_158;
                v98 = *(uint128_t *)v4;
                v99 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v100 = *(uint128_t *)v6;
                v101 = ((char *)(a3)) + 144;
                v102 = *(uint128_t *)v101;
                v103 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v99, v99, 1, 3), v94), v_fadd32x4(v_shuffle32x4(v96, v_shuffle32x4(v100, v96, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v104 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                v107 = rsqrtps(v106);
                v108 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v106) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v106);
                v109 = rcpps(v108);
                v110 = v_select32x4(v_fcmp_oeq32x4(v108 ^ *(uint128_u *)&local_228[80], v108), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v108, v109, u128(0xbf800000bf800000, 0xbf800000bf800000))), v109, v109));
                v111 = v_fmul32x4(v110, *(uint128_u *)&local_158[16]);
                v112 = v_fmul32x4(v110, *(uint128_u *)&local_158[32]);
                v113 = v_fmul32x4(v97, v110);
                v114 = (uint32_t)v113;
                v115 = (uint32_t)v111;
                v116 = (uint32_t)v112;
                v117 = (uint32_t)v103;
                v16 = *(uint128_t *)&local_228[64];
                v118 = v_fmuladd32x4(v100, v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_fmuladd32x4(v98, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v102)));
                *(uint128_t *)v93 = v_fmuladd32x4(v100, v_shuffle32x4(v113, v113, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v113, v113, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v98)));
                v119 = v_shuffle32x4(v118, v102, 0, 1, 2, 7);
                v120 = v_fadd32x4(v108, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v121 = v_fround_rtz32x4(v_fmul32x4(v16, v119));
                *(uint128_t *)(v93 + 16) = v_shuffle32x4(v_fmuladd32x4(v100, v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v98))), v120, 0, 1, 2, 4);
                *(uint128_t *)(v93 + 32) = v_shuffle32x4(v_fmuladd32x4(v100, v_shuffle32x4(v112, v112, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v112, v112, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v98))), v120, 0, 1, 2, 6);
                v122 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v121));
                v123 = v_shuffle32x4(v_shuffle32x4(v118, v_fmuladd32x4(v_fneg32x4(v121), u128(0x4200000042000000, 0x4200000042000000), v119), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v102), 0, 1, 2, 7);
                v124 = (void *)(v93 + 48);
                *(uint128_t *)v124 = v123;
                v125 = *(uint128_t *)v101;
                *(uint128_t *)&local_228[16] = v_sub16x8(v123, v125);
                v126 = v_shuffle32x4(v_fsub32x4(v123, v125), *(uint128_u *)&local_228[16], 0, 1, 2, 7);
                v127 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v126, v126, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v128 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v127, v127, 1, 3), v126);
                v129 = ((char *)(a3)) + 176;
                v130 = *(uint128_t *)v129;
                v131 = *(uint32_u *)&local_158[64];
                v132 = *(uint32_u *)&local_158[68];
                v133 = *(uint32_u *)&local_158[72];
                *(uint128_t *)(v93 + 64) = v_fmuladd32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), *(uint128_u *)v6, v_fmuladd32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), *(uint128_u *)v95, v_fmuladd32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), *(uint128_u *)v4, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v130, v130, 2, 0, 5, 7)), v_shuffle32x4(v128, v128, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v130, v130, 1, 2, 4, 7), v_shuffle32x4(v128, v128, 2, 0, 5, 7), *(uint128_u *)v7)))));
                v134 = *(uint32_u *)&local_158[80];
                v135 = *(uint32_u *)&local_158[84];
                v136 = *(uint32_u *)&local_158[88];
                *(uint128_t *)(v93 + 80) = v_fmuladd32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), *(uint128_u *)v6, v_fmuladd32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), *(uint128_u *)v95, v_fmuladd32x4(*(uint128_t *)v4, v_shuffle32x4(v134, v134, 0, 0, 0, 0), *(uint128_u *)v129)));
                v137 = *(uint128_t *)v10;
                *(uint128_t *)&local_228[32] = v_sub16x8(v123, v137);
                v138 = v_shuffle32x4(v_fsub32x4(v123, v137), *(uint128_u *)&local_228[32], 0, 1, 2, 7);
                v139 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v138, v138, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v140 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v139, v139, 1, 3), v138);
                v141 = v_fround_rtz32x4(v_fmul32x4(v16, v140));
                v142 = v_truncsats32to16x4(v_ftosi_rtz32x4(v141));
                v143 = v_shuffle32x4(v_shuffle32x4(v140, v_fmuladd32x4(v_fneg32x4(v141), u128(0x4200000042000000, 0x4200000042000000), v140), 4, 5, 2, 3), ((uint128_t)v142 << 64) | v142, 0, 1, 2, 4);
                *(uint128_t *)v124 = v143;
                if (v19 != 0) {
                    v144 = *(uint128_t *)(*(uint64_u *)&local_f8[8] + 48);
                    *(uint128_t *)&local_228[48] = v_sub16x8(v143, v144);
                    v145 = v_shuffle32x4(v_fsub32x4(v143, v144), *(uint128_u *)&local_228[48], 0, 1, 2, 7);
                    v146 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v145, v145, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v147 = v_fmuladd32x4(v_shuffle64x2(v146, v146, 1, 3), 0x4200000042000000, v145);
                    v148 = v_fround_rtz32x4(v_fmul32x4(v16, v147));
                    v149 = v_truncsats32to16x4(v_ftosi_rtz32x4(v148));
                    *(uint128_t *)v124 = v_shuffle32x4(v_shuffle32x4(v147, v_fmuladd32x4(v148, u128(0xc2000000c2000000, 0xc2000000c2000000), v147), 4, 5, 2, 3), ((uint128_t)v149 << 64) | v149, 0, 1, 2, 4);
                }
                v19 = v19 + 1;
            } while (v19 < this->f0x30c_8);
        }
        local_1c8 = *(uint128_t *)(((char *)(a3)) + 192);
        v3 = (uint64_t)local_f8;
    }
    local_2f8 = *(uint128_t *)a2;
    sub_140db7a80(this, &local_2f8, v3, &local_1c8);
    return;
}

void *class_14667ad00::vf38(void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v5, v6, v8, v9, v22, v25, v29, v31, v32, v34, v38, v40, v42, v43, v47, v49, v50, v52,
        v56, v58, v60;
    struct s_1447bcd80_34 *v2;
    uint8_t v3, v13, v23, v36, v54;
    void *v4, *v10, *v21, *v26, *v33, *v44, *v51;
    struct s_1447bcd80_45 *v7;
    struct s_1447bcd80_36 *v11, *v30, *v41, *v48, *v59;
    struct s_1447bcd80_46 *v12;
    struct s_1447bcd80_47 *v14;
    struct s_1447bcd80_48 *v15;
    uint16_t v16, v18, v20, v27, v37, v45, v55;
    struct s_1447bcd80_49 *v17;
    struct s_1447bcd80_51 *v19;
    uint128_t v24;
    struct s_1447bcd80_40 *v28;
    uint32_t v35, v39, v53, v57;
    struct s_1447bcd80_54 *v46;
    v256_t v61;
    uint8_t local_59;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v1 + 8) == (uint16_t)(a3 >> 16)) {
        v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            v3 = a4;
            if ((a3 & 0xffff00000000) != 0xfffe00000000 || (uint64_t)v2 != this->f0x8_64) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v4 = (void *)*(uint64_t __seg_gs *)0x58;
                    v5 = *(uint64_u *)v4 + 4840;
                    if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
                }
                if (*(uint16_u *)v5 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    if (*(uint16_u *)v6 == 0) {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
                    v7 = (struct s_1447bcd80_45 *)v2->f0x38_64;
                    if (v7 == NULL) {
                        v8 = 0xffffffff;
                    } else {
                        local_50 = (uint64_t)a2;
                        local_58 = v5;
                        local_59 = a4;
                        local_48 = (uint64_t)v7;
                        v9 = v7->f0xa8_64;
                        v10 = (void *)*(uint64_t __seg_gs *)0x58;
                        v11 = ((struct s_140064630_40 *)(*(ptr_u *)v10));
                        v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v13 = v12->f0x8_8;
                        v8 = 0;
                        v14 = ((struct s_140038110_0 *)(((char *)((void *)v11)) + 4848));
                        for (;;) {
                            if (v13 == 0) {
                                sub_1455db994();
                                v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v13 = v15->f0x8_8;
                            }
                            v16 = v11->f0x12ea_16;
                            if (v8 >= v16) break;
                            if (v13 == 0) {
                                sub_1455db994();
                                v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v13 = v17->f0x8_8;
                            }
                            if (v14->f0x0_64 == v9) {
                                v14->f0x8_16 = v14->f0x8_16 + 1;
                                v3 = a4;
                                goto L_b11;
                            }
                            v8 = v8 + 1;
                            v14 = ((struct s_140038110_0 *)(((char *)((void *)v14)) + 16));
                        }
                        if (v13 == 0) {
                            sub_1455db994();
                            v18 = v11->f0x12ea_16;
                            v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v11->f0x12ea_16 = v18 + 1;
                            if (v19->f0x8_8 != 0) {
                                v20 = v18;
                            } else {
                                sub_1455db994();
                                v20 = v18;
                            }
                        } else {
                            v11->f0x12ea_16 = v16 + 1;
                            v20 = v16;
                        }
                        v21 = (void *)v7->f0xa8_64;
                        v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v20 << 4);
                        *(ptr_u *)(v22 + 4848) = v21;
                        *(uint16_u *)(v22 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v21)) + 8)));
                        v3 = a4;
                        v8 = v20;
                    }
                } else {
                    v8 = 0xffffffff;
                }
            L_b11:
                v23 = (uint8_t)sub_140167cf0(this, v2, a3);
                if (v23 != 255) {
                    if (v3 == 0 || this->f0x518_8 <= v23) {
                        v24 = *(uint128_t *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)v23 << 3) + 784) + 272);
                    } else {
                        v24 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    }
                    *(uint128_t *)a2 = v_shuffle32x4(0, v24, 4, 1, 2, 3);
                    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v24, 0, 4, 1, 6, 7);
                    *(uint128_t *)(((char *)(a2)) + 32) = v_shuffle32x4(v24, 0, 4, 5, 2, 7);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint16_u *)v5 != 0) {
                        return a2;
                    }
                    if ((int32_t)v8 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v8 << 4);
                        v26 = (void *)(v25 + 4856);
                        v27 = *(uint16_u *)v26;
                        *(uint16_u *)v26 = v27 - 1;
                        if (v27 == 1) {
                            v28 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v25 + 4848)));
                            v29 = v28->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v30 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v30->f0x1440_8 = 1;
                                v31 = sub_1400063f0();
                                v30->f0x1438_64 = v31;
                            } else {
                                v31 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v31 != v29) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v28)) + 8)));
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v32 = *(uint16_u *)v32 - 1;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v33 = (void *)*(uint64_t __seg_gs *)0x58;
                        v34 = *(uint64_u *)v33 + 4976;
                        v35 = (uint32_t)*(uint16_u *)v34 - 1;
                        v36 = *(uint8_t *)(*(uint64_u *)(((char *)(v33)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v34 = v35;
                        if (v36 != 0) {
                            v37 = v35;
                        } else {
                            sub_1455db994();
                            v37 = *(uint16_u *)v34;
                        }
                    } else {
                        v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        v39 = (uint32_t)*(uint16_u *)v38 - 1;
                        *(uint16_u *)v38 = v39;
                        v37 = v39;
                    }
                    if (v37 != 0) {
                        return a2;
                    }
                    v40 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v41 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v41->f0x1440_8 = 1;
                        v42 = sub_1400063f0();
                        v41->f0x1438_64 = v42;
                    } else {
                        v42 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v42 == v40) {
                        return a2;
                    }
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    return a2;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint16_u *)v5 == 0) {
                    if ((int32_t)v8 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v8 << 4);
                        v44 = (void *)(v43 + 4856);
                        v45 = *(uint16_u *)v44;
                        *(uint16_u *)v44 = v45 - 1;
                        if (v45 == 1) {
                            v46 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v43 + 4848)));
                            v47 = v46->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v48 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v48->f0x1440_8 = 1;
                                v49 = sub_1400063f0();
                                v48->f0x1438_64 = v49;
                            } else {
                                v49 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v49 != v47) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v46)) + 8)));
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v50 = *(uint16_u *)v50 - 1;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v51 = (void *)*(uint64_t __seg_gs *)0x58;
                        v52 = *(uint64_u *)v51 + 4976;
                        v53 = (uint32_t)*(uint16_u *)v52 - 1;
                        v54 = *(uint8_t *)(*(uint64_u *)(((char *)(v51)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v52 = v53;
                        if (v54 != 0) {
                            v55 = v53;
                        } else {
                            sub_1455db994();
                            v55 = *(uint16_u *)v52;
                        }
                    } else {
                        v56 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        v57 = (uint32_t)*(uint16_u *)v56 - 1;
                        *(uint16_u *)v56 = v57;
                        v55 = v57;
                    }
                    if (v55 == 0) {
                        v58 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v59 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v59->f0x1440_8 = 1;
                            v60 = sub_1400063f0();
                            v59->f0x1438_64 = v60;
                        } else {
                            v60 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v60 != v58) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                        }
                    }
                }
            }
        }
    }
    v61 = *(v256_u *)(((char *)((void *)this)) + 432);
    *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)((void *)this)) + 448);
    *(v256_u *)a2 = v61;
    return a2;
}

void sub_1447bd500(void *a1, void *a2, int64_t a3)
{
    int64_t v1, v2, v6, v7, v9, v10, v12, v31;
    uint64_t v3, v4, v5, v11, v13, v14, v15, v21, v28, v29, v32, v36, v37;
    void *v8, *v16, *v17, *v22, *v23, *v24, *v25, *v33, *v38, *v39, *v40;
    int32_t v18, v19, v30, v34;
    bool v20, v35;
    struct s_1447bd500_32 *v26;
    struct s_1447bd500_33 *v27;
    uint8_t local_78[56];

    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 1) * 3353953467947191203;
    v2 = v1 >> 1;
    if (v2 < 1) {
        return;
    }
    v3 = v1 - 1;
    v4 = (int32_t)a3;
    v5 = a3 >> 32;
    *(uint64_u *)&local_78[48] = v3;
    v6 = v3 >> 1;
    *(ptr_u *)&local_78[40] = ((char *)(a1)) + (v1 + (v1 + v3 * 20 - 1) - 1);
    *(ptr_u *)&local_78[32] = ((char *)(a1)) + v6 * 21 + v6;
    for (;;) {
        v7 = v2 - 1;
        v8 = ((char *)(a1)) + (v2 + (v2 + v7 * 20 - 1) - 1);
        *(uint64_u *)&local_78[14] = *(uint64_u *)(((char *)(v8)) + 14);
        *(uint128_t *)local_78 = *(uint128_u *)v8;
        if (v2 > v6) {
            v9 = v7;
        } else {
            v10 = v7;
            do {
                v11 = v10 << 1;
                v12 = v11 + 2;
                v9 = v11 + 1;
                v13 = v11 + v12 * 20 + 2 + v11 + 2 + (uint64_t)a1;
                v14 = v11 + v9 * 20 + 1 + v11 + 1 + (uint64_t)a1;
                v15 = v4 << 1;
                v16 = (void *)(v13 + v15);
                v17 = (void *)(v14 + v15);
                v18 = *(int16_u *)(((char *)(v16)) + 16) + (int32_t)*(int16_u *)v16;
                v19 = *(int16_u *)(((char *)(v17)) + 16) + (int32_t)*(int16_u *)v17;
                if (v18 != v19) {
                    v20 = v18 <= v19;
                } else {
                    v21 = v5 << 1;
                    v22 = (void *)(v14 + v21);
                    v23 = (void *)(v13 + v21);
                    v20 = *(int16_u *)(((char *)(v23)) + 16) + (int32_t)*(int16_u *)v23 <= *(int16_u *)(((char *)(v22)) + 16) + (int32_t)*(int16_u *)v22;
                }
                if (v20) {
                    v9 = v12;
                }
                v24 = ((char *)(a1)) + v9 * 22;
                v25 = ((char *)(a1)) + v10 * 22;
                *(uint64_u *)(((char *)(v25)) + 14) = *(uint64_u *)(((char *)(v24)) + 14);
                *(uint128_u *)v25 = *(uint128_u *)v24;
                v10 = v9;
            } while (v10 < v6);
        }
        if (((uint8_t)v1 & 1) == 0 && v9 == v6) {
            v26 = ((struct s_140255650_32 *)(*(ptr_u *)&local_78[40]));
            v27 = ((struct s_140255650_32 *)(*(ptr_u *)&local_78[32]));
            v9 = *(uint64_u *)&local_78[48];
            v27->f0xe_64 = v26->f0xe_64;
            *(uint128_u *)v27 = *(uint128_u *)v26;
        }
        if (v9 >= v2) {
            v28 = v4 << 1;
            v29 = (uint64_t)local_78 + v28;
            v30 = *(int16_u *)(v29 + 16) + (int32_t)*(int16_u *)v29;
            for (;;) {
                v31 = (v9 - 1) >> 1;
                v32 = v31 * 21 + (uint64_t)a1 + v31;
                v33 = (void *)(v32 + v28);
                v34 = *(int16_u *)(((char *)(v33)) + 16) + (int32_t)*(int16_u *)v33;
                if (v34 != v30) {
                    v35 = v34 <= v30;
                } else {
                    v36 = v5 << 1;
                    v37 = (uint64_t)local_78 + v36;
                    v38 = (void *)(v32 + v36);
                    v35 = *(int16_u *)(((char *)(v38)) + 16) + (int32_t)*(int16_u *)v38 <= *(int16_u *)(v37 + 16) + (int32_t)*(int16_u *)v37;
                }
                if (v35) break;
                v39 = ((char *)(a1)) + v9 * 22;
                *(uint64_u *)(((char *)(v39)) + 14) = *(uint64_u *)(v32 + 14);
                *(uint128_u *)v39 = *(uint128_u *)v32;
                if (v31 < v2) {
                    v9 = v31;
                    break;
                }
                v9 = v31;
            }
        }
        v40 = ((char *)(a1)) + v9 * 22;
        *(uint64_u *)(((char *)(v40)) + 14) = *(uint64_u *)&local_78[14];
        *(uint128_u *)v40 = *(uint128_t *)local_78;
        if (v2 > 1) {
            v2 = v7;
        } else {
            break;
        }
    }
    return;
}

void sub_1447bd750(struct s_1447bd750_0 *a1, void *a2, int64_t a3)
{
    void *v1, *v2, *v13, *v14, *v19, *v20, *v21, *v22, *v23, *v24, *v31, *v36, *v37, *v38;
    uint64_t v3, v8, v10, v11, v12, v18, v25, v26, v28, v30, v34, v35;
    int64_t v4, v5, v6, v7, v9, v29;
    int32_t v15, v16, v27, v32;
    bool v17, v33;
    uint8_t local_58[22];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 23) {
        return;
    }
    v1 = ((char *)(a2)) - 8;
    v2 = ((char *)(a2)) - 22;
    v3 = ((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 1) * 3353953467947191203;
    *(uint64_u *)&local_58[14] = *(uint64_u *)v1;
    *(uint128_t *)local_58 = *(uint128_u *)v2;
    *(uint64_u *)v1 = a1->f0xe_64;
    *(uint128_u *)v2 = *(uint128_u *)a1;
    v4 = v3 - 1;
    v5 = v4 >> 1;
    if (v5 < 1) {
        v6 = 0;
    } else {
        v7 = 0;
        do {
            v8 = v7 << 1;
            v9 = v8 + 2;
            v6 = v8 + 1;
            v10 = v8 + v9 * 20 + 2 + v8 + 2 + (uint64_t)a1;
            v11 = v8 + v6 * 20 + 1 + v8 + 1 + (uint64_t)a1;
            v12 = (int64_t)(int32_t)a3 << 1;
            v13 = (void *)(v10 + v12);
            v14 = (void *)(v11 + v12);
            v15 = *(int16_u *)(((char *)(v13)) + 16) + (int32_t)*(int16_u *)v13;
            v16 = *(int16_u *)(((char *)(v14)) + 16) + (int32_t)*(int16_u *)v14;
            if (v15 != v16) {
                v17 = v15 <= v16;
            } else {
                v18 = a3 >> 32 << 1;
                v19 = (void *)(v11 + v18);
                v20 = (void *)(v10 + v18);
                v17 = *(int16_u *)(((char *)(v20)) + 16) + (int32_t)*(int16_u *)v20 <= *(int16_u *)(((char *)(v19)) + 16) + (int32_t)*(int16_u *)v19;
            }
            if (v17) {
                v6 = v9;
            }
            v21 = ((char *)((void *)a1)) + v6 * 22;
            v22 = ((char *)((void *)a1)) + v7 * 22;
            *(uint64_u *)(((char *)(v22)) + 14) = *(uint64_u *)(((char *)(v21)) + 14);
            *(uint128_u *)v22 = *(uint128_u *)v21;
            v7 = v6;
        } while (v7 < v5);
    }
    if (((uint8_t)v3 & 1) == 0 && v6 == v5) {
        v23 = ((char *)((void *)a1)) + v4 * 22;
        v24 = ((char *)((void *)a1)) + v5 * 22;
        *(uint64_u *)(((char *)(v24)) + 14) = *(uint64_u *)(((char *)(v23)) + 14);
        *(uint128_u *)v24 = *(uint128_u *)v23;
        v6 = v4;
    }
    if (v6 >= 1) {
        v25 = (int64_t)(int32_t)a3 << 1;
        v26 = (uint64_t)local_58 + v25;
        v27 = *(int16_u *)(v26 + 16) + (int32_t)*(int16_u *)v26;
        for (;;) {
            v28 = v6 - 1;
            v29 = v28 >> 1;
            v30 = v29 * 21 + (uint64_t)a1 + v29;
            v31 = (void *)(v30 + v25);
            v32 = *(int16_u *)(((char *)(v31)) + 16) + (int32_t)*(int16_u *)v31;
            if (v32 != v27) {
                v33 = v32 <= v27;
            } else {
                v34 = a3 >> 32 << 1;
                v35 = (uint64_t)local_58 + v34;
                v36 = (void *)(v30 + v34);
                v33 = *(int16_u *)(((char *)(v36)) + 16) + (int32_t)*(int16_u *)v36 <= *(int16_u *)(v35 + 16) + (int32_t)*(int16_u *)v35;
            }
            if (v33) break;
            v37 = ((char *)((void *)a1)) + v6 * 22;
            *(uint64_u *)(((char *)(v37)) + 14) = *(uint64_u *)(v30 + 14);
            *(uint128_u *)v37 = *(uint128_u *)v30;
            if (v28 <= 1) {
                v6 = 0;
                break;
            }
            v6 = v29;
        }
    }
    v38 = ((char *)((void *)a1)) + v6 * 22;
    *(uint64_u *)(((char *)(v38)) + 14) = *(uint64_u *)&local_58[14];
    *(uint128_u *)v38 = *(uint128_t *)local_58;
    return;
}

void sub_1447bd980(struct class_14667ad00 *a1, void *a2, void *a3, uint8_t a4, uint64_t a5)
{
    uint128_t v1, v3, v4, v6, v7, v8, v9, v10, v11, v13, v15, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28;
    uint64_t v2;
    float v5;
    struct s_1447bd980_33 *v12;
    void *v14, *v16;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x518_8 <= a4) {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 192);
        v2 = (uint64_t)a1 + ((uint64_t)a4 << 3) + 784;
        v3 = *(uint128_t *)(*(uint64_u *)v2 + 48);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = a1->f0x2e0_f32 + 10.0f;
        v6 = v_fmuladd32x4(v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), v3), *(uint128_u *)a3), *(uint128_u *)a5, v3);
        v7 = (uint128_t)as_u32(v5 * v5);
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v10 = *(uint128_t *)a2;
            local_88 = v_fsub32x4(v6, v3);
            local_78 = v10;
            sub_144448850(&local_58, &local_78, &local_88, ((char *)((void *)a1)) + 768, a4);
            v11 = v_fadd32x4(v3, local_58);
            sub_1451ee960(((struct s_140038650_32 *)(*(uint64_u *)(a1->f0x8_64 + 8))), &local_68);
            v12 = ((struct s_1447bc070_33 *)(*(ptr_u *)v2));
            v13 = *(uint128_t *)a2;
            v14 = ((char *)((void *)v12)) + 384;
            *(uint128_t *)v14 = v_fadd32x4(v13, *(uint128_u *)v14);
            v15 = v_fsub32x4(v11, *(uint128_u *)(((char *)((void *)v12)) + 48));
            v16 = ((char *)((void *)v12)) + 400;
            v17 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7)), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 2, 4, 7), v_shuffle32x4(v13, v13, 2, 0, 5, 7))), *(uint128_u *)v16);
            *(uint128_t *)v16 = v17;
            v18 = local_68;
            if ((v_fcmp_une32x4(v18, 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v19 = v12->f0x110_32;
                v20 = v12->f0x114_32;
                v21 = v12->f0x118_32;
                v22 = v_fmul32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v20, v20, 0, 0, 0, 0)), v_shuffle32x4(v21, v21, 0, 0, 0, 0)), v18);
                v23 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = rsqrtps(v25);
                v27 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25);
                v28 = rcpps(v27);
                *(uint128_t *)v16 = v_select32x4(v_fcmp_olt32x4(v22, v27), v_fmul32x4(v_fmul32x4(v22, v17), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28)), v17);
            }
        }
    }
    return;
}

void sub_1447bdbb0(struct s_1447bdbb0_0 *a1, void *a2, void *a3, uint8_t a4, uint64_t a5)
{
    uint128_t v1, v3, v4, v6, v7, v8, v9, v10, v12;
    void *v2, *v11, *v13;
    float v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x518_8 <= a4) {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 192);
        v2 = *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a4 << 3) + 784);
        v3 = *(uint128_t *)(((char *)(v2)) + 48);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = a1->f0x2e0_f32 + 10.0f;
        v6 = v_fmuladd32x4(v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v4, v4, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), v3), *(uint128_u *)a3), *(uint128_u *)a5, v3);
        v7 = (uint128_t)as_u32(v5 * v5);
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v10 = *(uint128_t *)a2;
            local_58 = v_fsub32x4(v6, v3);
            local_48 = v_fmul32x4(v10, u128(0x3d0888893d088889, 0x3d0888893d088889));
            sub_144448850(&local_38, &local_48, &local_58, ((char *)((void *)a1)) + 768, a4);
            v11 = ((char *)(v2)) + 416;
            v12 = local_38;
            *(uint128_t *)v11 = v_fadd32x4(v10, *(uint128_u *)v11);
            v13 = ((char *)(v2)) + 432;
            *(uint128_t *)v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_shuffle32x4(v10, v10, 2, 0, 5, 7))), *(uint128_u *)v13);
        }
    }
    return;
}

void sub_1447bdcf0(uint32_t a1, void *a2, void *a3, struct s_1447bdcf0_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbp;
    uint64_t v1, v5, v10, v11, v13, v15, v21, v23, v31;
    void *v2, *v6, *v7, *v8, *v12, *v17, *v19, *v28, *v29;
    uint16_t v3, v9, v18, v20, v25, v26, v27, v30;
    uint32_t v4, v22, v24;
    struct s_1447bdcf0_3 *v14;
    uint8_t v16;

    v1 = a6;
    v2 = (void *)a7;
    v3 = a5;
    v4 = a1 & 0xffff;
    if (v4 == 0) {
        return;
    }
    if (v3 == 0) {
        v5 = 0;
        for (;;) {
            v6 = ((char *)(a2)) + (v5 << 5);
            v7 = ((char *)(v6)) + 22;
            v8 = ((char *)(v6)) + 20;
            v9 = *(uint16_u *)v8;
            if (v9 >= (uint16_t)(*(uint16_u *)v7 + v9)) goto continue_1447bde8c;
            v10 = v9;
            do {
                *(uint16_u *)(((char *)(a3)) + (v10 << 1)) = 0xffff;
                v10 = v10 + 1;
            } while (v10 < (uint16_t)(*(uint16_u *)v8 + *(uint16_u *)v7));
        continue_1447bde8c:
            v5 = v5 + 1;
            if (v5 == v4) {
                return;
            }
        }
    }
    v11 = 0;
    do {
        v12 = ((char *)(a2)) + (v11 << 5);
        v13 = *(uint64_u *)v12;
        v14 = a4;
        v15 = 0;
        for (;;) {
            if (v14->f0x0_64 != v13) goto continue_1447bdd48;
            if (v15 == 255) {
                rbp = (rbp & 0xffffffffffff0000) | 0xffff;
            } else {
                v16 = v14->f0x18_8;
                if (v16 == *(uint8_t *)(((char *)(v12)) + 24)) {
                    v17 = ((char *)(v12)) + 20;
                    v18 = *(uint16_u *)v17;
                    v19 = ((char *)(v12)) + 22;
                    if (v18 >= (uint16_t)(*(uint16_u *)v19 + v18)) {
                        rbp = v18;
                        break;
                    }
                    v20 = *(uint16_u *)(((char *)((void *)a4)) + (v15 << 5) + 20);
                    if (((v13 == v1) & v16) != 0) {
                        v21 = v18;
                        v22 = v18;
                    } else {
                        v23 = v18;
                        v24 = v18;
                        for (;;) {
                            *(uint16_u *)(((char *)(a3)) + (v23 << 1)) = (uint32_t)(v20 + v23) - v24;
                            v23 = v23 + 1;
                            v25 = *(uint16_u *)v17;
                            if (v23 >= (uint16_t)(*(uint16_u *)v19 + v25)) {
                                rbp = v25;
                                goto break_b15;
                            }
                            v24 = v25;
                        }
                    }
                    do {
                        v26 = *(uint16_u *)(((char *)(v2)) + ((uint64_t)(((uint32_t)v21 - v22) & 0xffff) << 1));
                        *(uint16_u *)(((char *)(a3)) + (v21 << 1)) = v26 == 0xffff ? 0xffff : v26 + (uint32_t)v20;
                        v21 = v21 + 1;
                        v27 = *(uint16_u *)v17;
                        v22 = v27;
                    } while (v21 < (uint16_t)(*(uint16_u *)v19 + v27));
                    rbp = v27;
                    break;
                }
                rbp = v14->f0x14_16;
            }
        L_b7:
            v28 = ((char *)(v12)) + 22;
            v29 = ((char *)(v12)) + 20;
            v30 = *(uint16_u *)v29;
            if (v30 >= (uint16_t)(*(uint16_u *)v28 + v30)) break;
            v31 = v30;
            do {
                *(uint16_u *)(((char *)(a3)) + (v31 << 1)) = rbp;
                v31 = v31 + 1;
            } while (v31 < (uint16_t)(*(uint16_u *)v29 + *(uint16_u *)v28));
            break;
        continue_1447bdd48:
            v15 = v15 + 1;
            if (v3 == v15) {
                rbp = (rbp & 0xffffffffffff0000) | 0xffff;
                goto L_b7;
            }
            v14 = ((struct s_1447bdcf0_3 *)(((char *)((void *)v14)) + 32));
        }
    break_b15:
        v11 = v11 + 1;
    } while (v11 != v4);
    return;
}

void sub_1447bdeb0(struct s_1447bdeb0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v24, *v35, *v47, *v48, *v80, *v84, *v85, *v94, *v139, *v142, *v150, *v159, *v168, *v174,
        *v180, *v182, *v183, *v185, *v187, *v189, *v206, *v207, *v209, *v212, *v214, *v217, *v222;
    uint32_t v2, v3, v5, v11, v12, v15, v20, v21, v23, v29, v33, v34, v42, v56, v61, v64, v65, v86, v91,
        v96, v97, v129, v131, v132, v133, v135, v145, v146, v154, v155, v163, v164, v186, v188, v190,
        v192, v194, v203, v215, v218, v219;
    struct s_1447bdeb0_32 *v4;
    uint64_t v6, v7, v13, v16, v17, v18, v19, v22, v25, v26, v27, v30, v31, v32, v43, v51, v52, v55, v62,
        v63, v67, v68, v70, v71, v74, v75, v82, v83, v88, v93, v102, v107, v111, v114, v118, v123, v127,
        v128, v140, v148, v149, v151, v157, v158, v160, v166, v167, v169, v173, v176, v177, v181, v191,
        v193, v198, v199, v202, v205, v210, v211, v221, v223, v226, v227;
    uint128_t v8, v44, v45, v46, v184;
    uint8_t v9, v40, v41, v53, v59, v89, v100, v101, v104, v119, v136, v138, v143, v197, v200, v204, v225;
    struct s_1447bdeb0_33 *v10;
    struct s_1447bdeb0_34 *v14;
    struct s_1447bdeb0_36 *v28;
    struct s_1447bdcf0_3 *v36;
    struct s_1447b6e60_0 *v37;
    struct s_1447bdeb0_37 *v38;
    struct s_1447bdeb0_38 *v39;
    struct s_1447bdeb0_39 *v49, *v95;
    uint16_t v50, v58, v66, v69, v72, v78, v79, v81, v87, v99, v120, v141, v175, v178, v179, v220;
    struct s_1447bdeb0_42 *v54, *v76;
    struct s_1447bdeb0_43 *v57;
    struct s_1447bdeb0_40 *v60;
    struct s_1447bdeb0_47 *v73;
    struct s_1447bdeb0_48 *v77;
    struct s_1447bdeb0_49 *v90;
    bool v92, v152, v161, v170, v224;
    struct s_1447bdeb0_51 *v98;
    struct s_1447bdeb0_50 *v103;
    int32_t v105, v109, v112, v116, v121, v125;
    struct s_1447bdeb0_58 *v106;
    struct s_1447bdeb0_59 *v108;
    struct s_1447bdeb0_60 *v110;
    struct s_1447bdeb0_55 *v113;
    struct s_1447bdeb0_56 *v115;
    struct s_1447bdeb0_57 *v117;
    struct s_1447bdeb0_52 *v122;
    struct s_1447bdeb0_53 *v124;
    struct s_1447bdeb0_54 *v126;
    struct s_1447bdeb0_61 *v130;
    struct s_1447b6eb0_0 *v134;
    struct s_1447bdeb0_62 *v137;
    struct s_1447bdeb0_64 *v144, *v153, *v162;
    struct s_1447bdeb0_67 *v147;
    struct s_1447bdeb0_66 *v156;
    struct s_1447bdeb0_65 *v165;
    struct s_1447b70d0_0 *v171;
    struct s_1447bdeb0_68 *v172;
    struct s_142116770_0 *v195;
    struct s_1447bdeb0_69 *v196;
    struct s_1447bdeb0_71 *v201;
    struct s_1406a2840_0 *v208;
    struct s_142115d50_0 *v213, *v228;
    struct s_1447bdeb0_73 *v216;
    uint8_t local_408[12];
    uint8_t local_3f8[12];
    uint128_t local_3e8;
    uint8_t local_3d8[24];
    uint8_t local_3c0[104];
    uint8_t local_358[16];
    uint8_t local_348[24];
    uint8_t local_330[104];
    uint8_t local_2c8[16];
    uint8_t local_2b8[144];
    uint8_t local_228[12];
    uint8_t local_218[12];
    uint8_t local_208[12];
    uint8_t local_1f0[88];
    uint8_t local_198[240];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    v1 = ((char *)((void *)a1)) + 768;
    *(ptr_u *)&local_198[104] = v1;
    sub_145336810(((struct s_140233fd0_0 *)(v1)));
    v2 = *(uint32_u *)a2;
    *(ptr_u *)&local_198[128] = a2;
    a1->f0x514_32 = v2;
    v3 = a1->f0x30c_32;
    v4 = (struct s_1447bdeb0_32 *)a1->f0x528_64;
    *(uint64_u *)&local_198[152] = v3;
    if (v3 == 0) {
        v5 = 0;
        v6 = (uint64_t)local_408;
        v7 = 0;
    } else {
        __chkstk();
        v6 = (uint64_t)local_408 - ((((uint64_t)v3 << 3) + 15) & 0xfffffffffffffff0);
        v5 = v3;
        v7 = v6;
    }
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    v9 = v4->f0x19_8;
    *(ptr_u *)&local_198[224] = a1;
    memcpy(((void *)(v7)), ((char *)((void *)a1)) + 784, (uint64_t)v5 << 3);
    v10 = ((struct s_1408ad200_32 *)(*(ptr_u *)&local_198[224]));
    v11 = v10->f0x414_32;
    *(uint64_u *)&local_198[176] = v11;
    if (v11 == 0) {
        v12 = 0;
        v13 = 0;
    } else {
        __chkstk();
        v6 = v6 - ((((uint64_t)v11 << 3) + 15) & 0xfffffffffffffff0);
        v12 = v11;
        v13 = v6;
    }
    *(uint64_u *)&local_1f0[80] = v13;
    memcpy(((void *)(v13)), ((char *)((void *)v10)) + 1048, (uint64_t)v12 << 3);
    v14 = ((struct s_1447bdeb0_34 *)(*(ptr_u *)&local_198[224]));
    v15 = v14->f0x524_32;
    *(uint64_u *)&local_198[136] = v15;
    if (v15 > 512) {
        v16 = (uint64_t)v15 << 5;
        v17 = sub_144d9c140(8, v16);
        v14 = ((struct s_1447bdeb0_34 *)(*(ptr_u *)&local_198[224]));
        *(uint64_u *)&local_198[72] = v17 + v16;
        v18 = 0;
        do {
            v19 = v17 + v18;
            if (v19 != 0) {
                *(uint64_u *)(v19 + 8) = 0;
                *(uint32_u *)(v19 + 16) = 0;
            }
            v18 = v18 + 32;
        } while (v16 != v18);
        v20 = v14->f0x524_32;
        v4 = (struct s_1447bdeb0_32 *)v14->f0x528_64;
        *(uint64_u *)&local_198[64] = v17;
    } else if (v15 == 0) {
        *(uint64_u *)&local_198[64] = 0;
        *(uint64_u *)&local_198[72] = 0;
        v20 = 0;
        v17 = 0;
    } else {
        __chkstk();
        v6 = v6 - ((uint64_t)v15 << 5);
        *(uint64_u *)&local_198[64] = 0;
        *(uint64_u *)&local_198[72] = 0;
        v20 = v15;
        v17 = v6;
    }
    *(uint64_u *)&local_198[96] = v17;
    memcpy(((void *)(v17)), v4, (uint64_t)v20 << 5);
    v21 = v14->f0x534_32;
    *(uint64_u *)&local_198[160] = v7;
    *(uint64_u *)&local_1f0[48] = v21;
    if (v21 > 512) {
        v22 = sub_144d9c140(16, (uint64_t)v21 << 6);
        v14 = ((struct s_1447bdeb0_34 *)(*(ptr_u *)&local_198[224]));
        v23 = v14->f0x534_32;
        *(uint64_u *)&local_198[80] = v22;
    } else if (v21 == 0) {
        *(uint64_u *)&local_198[80] = 0;
        v23 = 0;
        v22 = 0;
    } else {
        __chkstk();
        v6 = v6 - ((uint64_t)v21 << 6);
        *(uint64_u *)&local_198[80] = 0;
        v23 = v21;
        v22 = v6;
    }
    v24 = (void *)v14->f0x538_64;
    *(uint64_u *)&local_198[168] = v22;
    memcpy(((void *)(v22)), v24, (uint64_t)v23 << 6);
    v25 = (uint64_t)((*(uint32_u *)(*(uint64_u *)&local_198[224] + 780) - 1) >> 5) << 2;
    __chkstk();
    v26 = v6 - ((uint32_t)(v25 + 19) & 0xfffffff0);
    memset(((void *)(v26)), 0, v25 + 4);
    v27 = sub_1447b7de0(((struct class_14667ad00 *)(*(uint64_u *)&local_198[224])), *(uint64_u *)&local_198[128]);
    v28 = ((struct s_1447bdeb0_36 *)(*(ptr_u *)&local_198[224]));
    v29 = v28->f0x534_32;
    v30 = (uint64_t)v29 & 0xffff;
    if (((v30 == 0) | ((uint16_t)v29 < 513)) == 0) {
        v31 = sub_144d9c140(2, (uint32_t)v30 << 1);
        v28 = ((struct s_1447bdeb0_36 *)(*(ptr_u *)&local_198[224]));
        *(uint64_u *)&local_198[88] = v31;
        v32 = v26;
    } else if ((uint16_t)(v29 - 1) > 511) {
        *(uint64_u *)&local_198[88] = 0;
        v32 = v26;
        v31 = 0;
    } else {
        __chkstk();
        v32 = v26 - ((uint32_t)(((uint64_t)v29 << 1) + 15) & 0xfff0);
        *(uint64_u *)&local_198[88] = 0;
        v31 = v32;
    }
    v33 = *(uint64_u *)&local_198[136];
    v34 = v28->f0x524_32;
    v35 = (void *)v28->f0x528_64;
    v36 = ((struct s_1447bdcf0_3 *)(*(ptr_u *)&local_198[96]));
    *(uint64_u *)(v32 - 16) = *(uint64_u *)a4;
    *(ptr_u *)(v32 - 24) = a3;
    *(uint32_u *)(v32 - 32) = v33;
    *(uint64_u *)&local_198[112] = v31;
    sub_1447bdcf0(v34, v35, ((void *)(v31)), v36, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    v37 = ((struct s_140233fd0_0 *)(*(ptr_u *)&local_198[104]));
    sub_1447b6e60(v37);
    v38 = ((struct s_1447bdeb0_37 *)(*(ptr_u *)&local_198[224]));
    v39 = (struct s_1447bdeb0_38 *)v38->f0x8_64;
    v40 = 1;
    v41 = v39->f0x1a_8;
    if (((v41 >> 5) & ((v39->f0x1c_8 & 8) == 0)) != 0) {
        v42 = *(uint64_u *)&local_198[152];
    } else {
        v42 = *(uint64_u *)&local_198[152];
        if (v39->f0x28_64 == 0) {
            v40 = (v41 & 0x10) >> 4;
        }
    }
    v38->f0x518_8 = v40;
    *(uint64_u *)&local_198[184] = *(uint64_u *)&g_14a95dee0;
    *(uint64_u *)&local_1f0[40] = (uint8_t)v27;
    if ((uint8_t)v27 == 0) {
        *(uint64_u *)&local_198[144] = 0;
    } else {
        __chkstk();
        v32 = v32 - (((uint32_t)(uint8_t)v27 + 15) & 0xfffffff0);
        *(uint64_u *)&local_198[144] = v32;
        v38 = (struct s_1447bdeb0_37 *)__clobbered_r10;
        v42 = __clobbered_r11;
    }
    v43 = *(uint64_u *)&local_198[184];
    v44 = *(uint128_t *)(((char *)((void *)v38)) + 144);
    v45 = *(uint128_t *)(((char *)((void *)v38)) + 160);
    v46 = *(uint128_t *)(((char *)((void *)v38)) + 176);
    v47 = *(ptr_u *)&local_198[160];
    v48 = *(ptr_u *)&local_198[112];
    *(uint64_u *)&local_198[216] = v26;
    *(uint64_u *)&local_198[120] = v43 + 528;
    v49 = (struct s_1447bdeb0_39 *)v38->f0x528_64;
    if (v49->f0x19_8 != 1) {
        v50 = *(uint16_u *)v48;
        if (v50 == 0xffff) {
            v51 = ((uint64_t)a1 & 0xffffffffffffff00) | v9;
        } else {
            v52 = (uint32_t)v50 << 6;
            v53 = *(uint8_t *)(*(uint64_u *)&local_198[168] + v52 + 12);
            v51 = ((uint64_t)a1 & 0xffffffffffffff00) | v53;
            if (*(uint16_u *)(*(uint64_u *)(((char *)(v47)) + ((uint64_t)v53 << 3)) + 474) == v50 && (*(uint16_u *)(v52 + *(uint64_u *)&local_198[168] + 60) != 0xfffe || *(uint16_u *)(((char *)((void *)v49)) + ((uint32_t)*(uint16_u *)(v38->f0x538_64 + 44) << 5) + 20) == 0)) {
                if (!((*(uint32_u *)(v26 + ((uint64_t)((uint32_t)v53 >> 5) << 2)) >> ((uint32_t)v53 & 0x1f)) & 1)) goto L_b35;
            }
        }
        if (v42 == 0) goto L_b50;
        v54 = (struct s_1447bdeb0_42 *)v38->f0x538_64;
        v55 = *(uint64_u *)&local_198[168] + 12;
        v56 = 0;
        v51 = 0;
        for (;;) {
            if ((*(uint32_u *)(v26 + ((uint64_t)(v56 >> 5) << 2)) >> (v56 & 0x1f)) & 1) goto continue_1447be4cc;
            v57 = ((struct s_1447bdeb0_43 *)(*(ptr_u *)(((char *)(v47)) + ((uint64_t)(uint8_t)v51 << 3))));
            if (v57->f0x1c4_32 != 0) goto continue_1447be4cc;
            v58 = v57->f0x1da_16;
            if (v58 == 0xffff) goto continue_1447be4cc;
            if (*(uint32_u *)&local_1f0[48] <= v58) goto L_b50;
            if (*(uint64_u *)(*(uint64_u *)&local_198[96] + ((uint32_t)*(uint16_u *)(v55 + ((uint32_t)v58 << 6) + 32) << 5)) == *(uint64_u *)(((char *)((void *)v49)) + ((uint32_t)v54->f0x2c_16 << 5))) break;
        continue_1447be4cc:
            v59 = (uint8_t)v51 + 1;
            v51 = (v51 & 0xffffffffffffff00) | v59;
            if (v42 <= v59) goto L_b50;
            v56 = v59;
        }
    } else {
        v51 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)-v9;
    }
L_b35:
    if ((uint8_t)v51 != 255) {
        v60 = ((struct s_1402e1a80_36 *)(*(ptr_u *)(((char *)(v47)) + ((uint64_t)(uint8_t)v51 << 3))));
        v61 = (uint32_t)1 << ((uint8_t)v51 & 0x1f);
        v62 = v26 + ((uint64_t)((uint32_t)(uint8_t)v51 >> 5) << 2);
        *(uint32_u *)v62 = *(uint32_u *)v62 | v61;
        if ((uint8_t)v51 != 0) {
            v63 = 0;
            goto L_b52;
        }
        v64 = ((uint64_t)v61 & 0xffffffffffffff00) | 1;
        for (;;) {
            v65 = (uint8_t)v64;
            if (v42 <= v65) break;
            if ((*(uint32_u *)(v26 + ((uint64_t)(v65 >> 5) << 2)) >> (v65 & 0x1f)) & 1) {
                v64 = (uint64_t)(uint8_t)v64 + 1;
            } else {
                break;
            }
        }
        v51 = 0;
        v63 = v64;
        goto L_b52;
    }
L_b50:
    v60 = (struct s_1447bdeb0_40 *)sub_1402ac110(((struct s_1402ac110_0 *)(*(uint64_u *)&local_198[120])));
    if (v60 == NULL) {
        v60 = (struct s_1447bdeb0_40 *)sub_144f97130(480);
        if (v60 == NULL) {
            v38 = ((struct s_1447bdeb0_37 *)(*(ptr_u *)&local_198[224]));
            v60 = NULL;
            v51 = (v51 & 0xffffffffffffff00) | 255;
            v26 = *(uint64_u *)&local_198[216];
            v63 = 0;
            goto L_b52;
        }
        v26 = *(uint64_u *)&local_198[216];
    }
    v38 = ((struct s_1447bdeb0_37 *)(*(ptr_u *)&local_198[224]));
    *(uint128_t *)v60 = v44;
    *(uint128_t *)(((char *)((void *)v60)) + 16) = v45;
    *(uint128_t *)(((char *)((void *)v60)) + 32) = v46;
    *(uint128_t *)(((char *)((void *)v60)) + 48) = 0;
    v60->f0x1c0_64 = 0;
    *(v256_u *)(((char *)((void *)v60)) + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v60)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v60)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v60)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v60)) + 416) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)v60)) + 456) = v_eq32x4(__clobbered_xmm1, __clobbered_xmm1);
    v60->f0x1d8_32 = 0xffffff00;
    *(v256_u *)(((char *)((void *)v60)) + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v60)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v60)) + 352) = v256(0, 0, 0, 0);
    v51 = (v51 & 0xffffffffffffff00) | 255;
    v63 = 0;
L_b52:
    v66 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&local_198[128] + 48) + 18);
    if (v66 == 0xffff) {
        v67 = 0xffff;
    } else {
        v67 = (uint16_t)(v66 + *(uint16_u *)(v38->f0x528_64 + 20));
    }
    v68 = *(uint64_u *)&local_198[184];
    *(uint64_u *)&local_1f0[64] = v68 + 624;
    *(uint64_u *)&local_1f0[72] = v68 + 592;
    *(uint64_u *)&local_1f0[56] = v68 + 560;
    sub_1447b6e80(((struct s_140006c10_32 *)(*(uint64_u *)&local_198[104])), ((struct s_1447b6e80_1 *)(v60)), v67);
    *(uint8_t *)*(uint64_u *)&local_198[144] = v51;
    v69 = v38->f0x524_16;
    if (v69 != 0) {
        v70 = *(uint64_u *)&local_198[168];
        *(ptr_u *)&local_198[24] = local_358;
        *(ptr_u *)&local_198[32] = local_348;
        *(ptr_u *)&local_198[56] = local_330;
        *(uint64_u *)&local_1f0[16] = v70 + 12;
        *(ptr_u *)&local_198[40] = local_2c8;
        *(ptr_u *)&local_198[48] = local_2b8;
        v71 = 0;
        v72 = v69;
        do {
            v73 = ((struct s_1402e1a80_38 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_198[128] + 48) + (v71 << 3))));
            if (v73->f0x2c_8 == 0) goto continue_b128;
            v74 = v38->f0x528_64;
            *(uint64_u *)&local_1f0[32] = v71;
            *(ptr_u *)&local_198[200] = v73;
            *(uint64_u *)&local_1f0[24] = v74 + (v71 << 5) + 20;
            v75 = 0;
            do {
                v76 = (struct s_1447bdeb0_42 *)v38->f0x538_64;
                v77 = ((struct s_1447bdeb0_48 *)(*(ptr_u *)(v73->f0x30_64 + (v75 << 3))));
                v78 = v77->f0x182_16;
                v79 = *(uint16_u *)*(uint64_u *)&local_1f0[24] + v78;
                v80 = ((char *)((void *)v76)) + ((uint32_t)v79 << 6);
                v81 = *(uint16_u *)(((char *)(v80)) + 28);
                if (v81 == 0xffff) {
                    *(uint32_u *)&local_198[212] = 0;
                } else {
                    v82 = (uint32_t)v81 << 6;
                    *(uint32_u *)&local_198[212] = (v82 & 0xffffffffffffff00) | *(uint8_t *)(((char *)((void *)v76)) + v82 + 12);
                }
                v83 = *(uint8_t *)(((char *)(v80)) + 12);
                v84 = *(ptr_u *)&local_198[112];
                *(uint64_u *)&local_198[192] = v79;
                v85 = *(ptr_u *)&local_198[160];
                *(uint64_u *)&local_1f0[8] = v83;
                v86 = v77->f0x184_32;
                v87 = *(uint16_u *)(((char *)(v84)) + ((uint64_t)v79 << 1));
                if (v87 != 0xffff) {
                    v88 = (uint32_t)v87 << 6;
                    v89 = *(uint8_t *)(*(uint64_u *)&local_198[168] + v88 + 12);
                    v51 = (v51 & 0xffffffffffffff00) | v89;
                    v90 = ((struct s_1447bdeb0_43 *)(*(ptr_u *)(((char *)(v85)) + ((uint64_t)v89 << 3))));
                    if (v90->f0x1da_16 == v87) {
                        if (*(uint16_u *)(v88 + *(uint64_u *)&local_198[168] + 60) == 0xfffe) {
                            v91 = *(uint64_u *)&local_198[192];
                            v26 = *(uint64_u *)&local_198[216];
                            v92 = *(uint16_u *)(v38->f0x528_64 + ((uint32_t)*(uint16_u *)(((char *)((void *)v76)) + (v91 << 6) + 44) << 5) + 20) != (uint16_t)v91;
                            if (v92) goto L_b72;
                        }
                        if ((v86 == 0 || v90->f0x1c4_32 == v86) && !((*(uint32_u *)(v26 + ((uint64_t)((uint32_t)v89 >> 5) << 2)) >> ((uint32_t)v89 & 0x1f)) & 1)) {
                            v93 = v89;
                            goto L_b69;
                        }
                    }
                }
            L_b72:
                *(uint8_t *)&local_198[239] = 1;
                if (*(uint32_u *)&local_198[152] > (uint8_t)v63) {
                    v94 = ((char *)((void *)v76)) + ((uint32_t)*(uint64_u *)&local_198[192] << 6);
                    v95 = (struct s_1447bdeb0_39 *)v38->f0x528_64;
                    v96 = *(uint64_u *)&local_198[152];
                    v97 = (uint8_t)v63;
                    v51 = (uint32_t)v63;
                    do {
                        if ((*(uint32_u *)(v26 + ((uint64_t)(v97 >> 5) << 2)) >> (v97 & 0x1f)) & 1) goto continue_1447be901;
                        v93 = (uint8_t)v51;
                        v98 = ((struct s_1447bdeb0_43 *)(*(ptr_u *)(((char *)(v85)) + (v93 << 3))));
                        if (v98->f0x1c4_32 != v86) goto continue_1447be901;
                        v99 = v98->f0x1da_16;
                        if (v99 == 0xffff) goto continue_1447be901;
                        if (*(uint32_u *)&local_1f0[48] <= v99) break;
                        if (*(uint64_u *)(*(uint64_u *)&local_198[96] + ((uint32_t)*(uint16_u *)(*(uint64_u *)&local_1f0[16] + ((uint32_t)v99 << 6) + 32) << 5)) == *(uint64_u *)(((char *)((void *)v95)) + ((uint32_t)*(uint16_u *)(((char *)(v94)) + 44) << 5))) goto L_b69;
                    continue_1447be901:
                        v100 = (uint8_t)v51 + 1;
                        v51 = (v51 & 0xffffffffffffff00) | v100;
                        v97 = v100;
                    } while (v96 > v100);
                }
                v93 = 255;
                v51 = (v51 & 0xffffffffffffff00) | 255;
                goto L_b81;
            L_b69:
                *(uint8_t *)&local_198[239] = (uint8_t)v51 == 255;
                v101 = v51 - 1;
                if (v101 <= 253) {
                    v102 = *(uint64_u *)&local_1f0[80] + ((uint64_t)v101 << 3);
                    v103 = ((struct class_14667ae50 *)(*(ptr_u *)v102));
                    if (v103 != NULL) {
                        v103->f0x190_16 = v77->f0x180_16;
                        v103->f0x192_16 = v78;
                        *(v256_u *)(((char *)((void *)v103)) + 304) = *(v256_u *)(((char *)((void *)v77)) + 288);
                        v73 = ((struct s_1402e1a80_38 *)(*(ptr_u *)&local_198[200]));
                        *(v256_u *)(((char *)((void *)v103)) + 336) = *(v256_u *)(((char *)((void *)v77)) + 320);
                        *(uint64_u *)v102 = 0;
                        goto L_b106;
                    }
                }
            L_b81:
                v104 = v77->f0x8c_8;
                if (v104 == 2) {
                    *(uint64_u *)&local_3d8[16] = v77->f0x10_64;
                    *(uint128_t *)local_3d8 = *(uint128_t *)v77;
                    v105 = v77->f0x78_32;
                    *(uint32_u *)&local_3c0[96] = v105;
                    if (v105 != 0) {
                        memcpy(local_3c0, ((char *)((void *)v77)) + 24, (uint64_t)((int64_t)v105 * 12 - 12) / 12 * 12 + 12);
                    }
                    v106 = ((struct s_1402e1a80_40 *)(*(ptr_u *)&local_198[24]));
                    *(uint32_u *)&local_3c0[100] = v77->f0x7c_32;
                    v107 = v77->f0x80_64;
                    v106->f0x5_64 = v77->f0x85_64;
                    v106->f0x0_64 = v107;
                    v108 = ((struct s_140001830_35 *)(*(ptr_u *)&local_198[32]));
                    v108->f0x10_64 = v77->f0xa0_64;
                    *(uint128_t *)v108 = *(uint128_t *)(((char *)((void *)v77)) + 144);
                    v109 = v77->f0x108_32;
                    *(uint32_u *)&local_330[96] = v109;
                    if (v109 != 0) {
                        memcpy(((void *)(*(uint64_u *)&local_198[56])), ((char *)((void *)v77)) + 168, (uint64_t)((int64_t)v109 * 12 - 12) / 12 * 12 + 12);
                    }
                    v110 = ((struct s_1402e1a80_40 *)(*(ptr_u *)&local_198[40]));
                    *(uint32_u *)&local_330[100] = v77->f0x10c_32;
                    v111 = v77->f0x110_64;
                    v110->f0x5_64 = v77->f0x115_64;
                    v110->f0x0_64 = v111;
                    memcpy(((void *)(*(uint64_u *)&local_198[48])), ((char *)((void *)v77)) + 288, 142);
                    v103 = (struct s_1447bdeb0_50 *)sub_1402ac110(((struct s_1402ac110_0 *)(*(uint64_u *)&local_1f0[64])));
                    if (v103 == NULL) {
                        v103 = (struct s_1447bdeb0_50 *)sub_144f97130(1024);
                        if (v103 == NULL) {
                            v26 = *(uint64_u *)&local_198[216];
                            v103 = NULL;
                            v73 = ((struct s_1402e1a80_38 *)(*(ptr_u *)&local_198[200]));
                            goto L_b101;
                        }
                        v26 = *(uint64_u *)&local_198[216];
                        v73 = ((struct s_1402e1a80_38 *)(*(ptr_u *)&local_198[200]));
                    } else {
                        v73 = ((struct s_1402e1a80_38 *)(*(ptr_u *)&local_198[200]));
                    }
                    ((struct class_14667aee0 *)((struct class_14667aee0 *)v103))->ctor(((struct s_14036e490_2 *)(local_3d8)));
                    v103->f0x0_64 = (uint64_t)&g_14667cfd0;
                    *(v256_u *)(((char *)((void *)v103)) + 976) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v103)) + 912) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v103)) + 944) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v103)) + 988) = v256(0, 0, 0, 0);
                } else if (v104 == 1) {
                    *(uint64_u *)&local_3d8[16] = v77->f0x10_64;
                    *(uint128_t *)local_3d8 = *(uint128_t *)v77;
                    v112 = v77->f0x78_32;
                    *(uint32_u *)&local_3c0[96] = v112;
                    if (v112 != 0) {
                        memcpy(local_3c0, ((char *)((void *)v77)) + 24, (uint64_t)((int64_t)v112 * 12 - 12) / 12 * 12 + 12);
                    }
                    v113 = ((struct s_1402e1a80_40 *)(*(ptr_u *)&local_198[24]));
                    *(uint32_u *)&local_3c0[100] = v77->f0x7c_32;
                    v114 = v77->f0x80_64;
                    v113->f0x5_64 = v77->f0x85_64;
                    v113->f0x0_64 = v114;
                    v115 = ((struct s_140001830_35 *)(*(ptr_u *)&local_198[32]));
                    v115->f0x10_64 = v77->f0xa0_64;
                    *(uint128_t *)v115 = *(uint128_t *)(((char *)((void *)v77)) + 144);
                    v116 = v77->f0x108_32;
                    *(uint32_u *)&local_330[96] = v116;
                    if (v116 != 0) {
                        memcpy(((void *)(*(uint64_u *)&local_198[56])), ((char *)((void *)v77)) + 168, (uint64_t)((int64_t)v116 * 12 - 12) / 12 * 12 + 12);
                    }
                    v117 = ((struct s_1402e1a80_40 *)(*(ptr_u *)&local_198[40]));
                    *(uint32_u *)&local_330[100] = v77->f0x10c_32;
                    v118 = v77->f0x110_64;
                    v117->f0x5_64 = v77->f0x115_64;
                    v117->f0x0_64 = v118;
                    memcpy(((void *)(*(uint64_u *)&local_198[48])), ((char *)((void *)v77)) + 288, 142);
                    v103 = (struct s_1447bdeb0_50 *)sub_1402ac110(((struct s_1402ac110_0 *)(*(uint64_u *)&local_1f0[72])));
                    if (v103 == NULL) {
                        v103 = (struct s_1447bdeb0_50 *)sub_144f97130(1456);
                        if (v103 == NULL) {
                            v26 = *(uint64_u *)&local_198[216];
                            v103 = NULL;
                            v73 = ((struct s_1402e1a80_38 *)(*(ptr_u *)&local_198[200]));
                        } else {
                            v26 = *(uint64_u *)&local_198[216];
                            v73 = ((struct s_1402e1a80_38 *)(*(ptr_u *)&local_198[200]));
                            ((struct class_14667ae50 *)((struct class_14667ae50 *)v103))->ctor(((struct s_14036e490_2 *)(local_3d8)));
                        }
                    } else {
                        v73 = ((struct s_1402e1a80_38 *)(*(ptr_u *)&local_198[200]));
                        ((struct class_14667ae50 *)((struct class_14667ae50 *)v103))->ctor(((struct s_14036e490_2 *)(local_3d8)));
                    }
                } else {
                    if (v104 != 0) {
                        sub_1406e9ba0();
                        v73 = ((struct s_1402e1a80_38 *)(*(ptr_u *)&local_198[200]));
                        if (*(uint8_t *)&local_198[239] == 0) {
                            v103 = NULL;
                            goto L_b106;
                        }
                        v103 = NULL;
                        v119 = *(uint32_u *)&local_198[212];
                        v120 = *(uint64_u *)&local_198[192];
                        goto L_b112;
                    }
                    *(uint64_u *)&local_3d8[16] = v77->f0x10_64;
                    *(uint128_t *)local_3d8 = *(uint128_t *)v77;
                    v121 = v77->f0x78_32;
                    *(uint32_u *)&local_3c0[96] = v121;
                    if (v121 != 0) {
                        memcpy(local_3c0, ((char *)((void *)v77)) + 24, (uint64_t)((int64_t)v121 * 12 - 12) / 12 * 12 + 12);
                    }
                    v122 = ((struct s_1402e1a80_40 *)(*(ptr_u *)&local_198[24]));
                    *(uint32_u *)&local_3c0[100] = v77->f0x7c_32;
                    v123 = v77->f0x80_64;
                    v122->f0x5_64 = v77->f0x85_64;
                    v122->f0x0_64 = v123;
                    v124 = ((struct s_140001830_35 *)(*(ptr_u *)&local_198[32]));
                    v124->f0x10_64 = v77->f0xa0_64;
                    *(uint128_t *)v124 = *(uint128_t *)(((char *)((void *)v77)) + 144);
                    v125 = v77->f0x108_32;
                    *(uint32_u *)&local_330[96] = v125;
                    if (v125 != 0) {
                        memcpy(((void *)(*(uint64_u *)&local_198[56])), ((char *)((void *)v77)) + 168, (uint64_t)((int64_t)v125 * 12 - 12) / 12 * 12 + 12);
                    }
                    v126 = ((struct s_1402e1a80_40 *)(*(ptr_u *)&local_198[40]));
                    *(uint32_u *)&local_330[100] = v77->f0x10c_32;
                    v127 = v77->f0x110_64;
                    v126->f0x5_64 = v77->f0x115_64;
                    v126->f0x0_64 = v127;
                    memcpy(((void *)(*(uint64_u *)&local_198[48])), ((char *)((void *)v77)) + 288, 142);
                    v103 = (struct s_1447bdeb0_50 *)sub_1402ac110(((struct s_1402ac110_0 *)(*(uint64_u *)&local_1f0[56])));
                    if (v103 == NULL) {
                        v103 = (struct s_1447bdeb0_50 *)sub_144f97130(1040);
                        if (v103 == NULL) {
                            v26 = *(uint64_u *)&local_198[216];
                            v103 = NULL;
                            v73 = ((struct s_1402e1a80_38 *)(*(ptr_u *)&local_198[200]));
                            goto L_b101;
                        }
                        v26 = *(uint64_u *)&local_198[216];
                        v73 = ((struct s_1402e1a80_38 *)(*(ptr_u *)&local_198[200]));
                    } else {
                        v73 = ((struct s_1402e1a80_38 *)(*(ptr_u *)&local_198[200]));
                    }
                    ((struct class_14667aee0 *)((struct class_14667aee0 *)v103))->ctor(((struct s_14036e490_2 *)(local_3d8)));
                    v103->f0x0_64 = (uint64_t)&g_14667cf40;
                    *(v256_u *)(((char *)((void *)v103)) + 976) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v103)) + 912) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v103)) + 944) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v103)) + 1004) = v256(0, 0, 0, 0);
                }
            L_b101:
                if (*(uint8_t *)&local_198[239] != 0) {
                    v119 = *(uint32_u *)&local_198[212];
                    v120 = *(uint64_u *)&local_198[192];
                    goto L_b112;
                }
            L_b106:
                v128 = v26 + ((uint64_t)((uint32_t)v93 >> 5) << 2);
                v129 = *(uint32_u *)v128;
                if ((v129 >> ((uint32_t)v93 & 0x1f)) & 1) {
                    v119 = *(uint32_u *)&local_198[212];
                    v120 = *(uint64_u *)&local_198[192];
                } else {
                    v119 = *(uint32_u *)&local_198[212];
                    v130 = ((struct s_1402e1a80_36 *)(*(ptr_u *)(*(uint64_u *)&local_198[160] + ((uint64_t)(uint8_t)v51 << 3))));
                    *(uint32_u *)v128 = v129 | ((uint32_t)1 << ((uint8_t)v93 & 0x1f));
                    v120 = *(uint64_u *)&local_198[192];
                    v131 = *(uint64_u *)&local_198[152];
                    if ((uint8_t)v63 >= (uint8_t)v51) {
                        v132 = v51 + 1;
                        do {
                            v63 = v132;
                            v133 = (uint8_t)v132;
                            if (v131 <= v133) break;
                            v132 = (uint64_t)(uint8_t)v132 + 1;
                        } while ((*(uint32_u *)(*(uint64_u *)&local_198[216] + ((uint64_t)(v133 >> 5) << 2)) >> (v133 & 0x1f)) & 1);
                    }
                    if (v130 != NULL) goto continue_b114;
                }
            L_b112:
                v130 = (struct s_1447bdeb0_61 *)sub_1402ac110(((struct s_1402ac110_0 *)(*(uint64_u *)&local_198[120])));
                if (v130 == NULL) {
                    v130 = (struct s_1447bdeb0_61 *)sub_144f97130(480);
                }
                *(uint128_t *)v130 = v44;
                *(uint128_t *)(((char *)((void *)v130)) + 16) = v45;
                *(uint128_t *)(((char *)((void *)v130)) + 32) = v46;
                *(uint128_t *)(((char *)((void *)v130)) + 48) = 0;
                v130->f0x1c0_64 = 0;
                *(v256_u *)(((char *)((void *)v130)) + 304) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v130)) + 272) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v130)) + 320) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v130)) + 384) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v130)) + 416) = v256(0, 0, 0, 0);
                *(uint128_u *)(((char *)((void *)v130)) + 456) = v_eq32x4(xmm11, xmm11);
                v130->f0x1d8_32 = 0xffffff00;
                *(v256_u *)(((char *)((void *)v130)) + 208) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v130)) + 240) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v130)) + 352) = v256(0, 0, 0, 0);
            continue_b114:
                v134 = ((struct s_1447b6eb0_0 *)(*(ptr_u *)&local_198[104]));
                *(uint16_u *)(v32 - 16) = v120;
                sub_1447b6eb0(v134, v119, ((struct s_1447b6eb0_2 *)(v103)), ((struct s_1447b6e80_1 *)(v130)), __unset(stack_28));
                v38 = ((struct s_1447bdeb0_37 *)(*(ptr_u *)&local_198[224]));
                v26 = *(uint64_u *)&local_198[216];
                v75 = v75 + 1;
                *(uint8_t *)(*(uint64_u *)&local_198[144] + *(uint64_u *)&local_1f0[8]) = v51;
            } while (v73->f0x2c_8 > (uint32_t)v75);
            v71 = *(uint64_u *)&local_1f0[32];
            v72 = v38->f0x524_16;
        continue_b128:
            v71 = v71 + 1;
        } while (v71 < v72);
    }
    v135 = *(uint64_u *)&local_198[176];
    if (v135 != 0) {
        v136 = 0;
        do {
            v137 = ((struct s_1412e5370_34 *)(*(ptr_u *)(*(uint64_u *)&local_1f0[80] + ((uint64_t)v136 << 3))));
            v138 = v136 + 1;
            if (v137 == NULL) goto continue_b152;
            v139 = *(ptr_u *)&local_198[96];
            v140 = *(uint64_u *)&local_198[168] + ((uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&local_198[160] + ((uint64_t)v138 << 3)) + 474) << 6);
            v141 = *(uint16_u *)(v140 + 62);
            v142 = *(ptr_u *)(((char *)(v139)) + ((uint32_t)*(uint16_u *)(v140 + 44) << 5));
            *(ptr_u *)local_3d8 = v137;
            *(ptr_u *)local_228 = local_3d8;
            *(uint16_u *)&local_3d8[8] = v141;
            *(uint32_u *)&local_228[8] = 1;
            VCALL(v142, 87)(v142, local_228, v139);
            v143 = v137->f0x9c_8;
            if (v143 == 2) {
                v144 = ((struct s_1447bdeb0_64 *)(*(ptr_u *)&local_198[184]));
                v145 = (uint32_t)(uint64_t)v137 - v144->f0x278_32;
                v146 = v144->f0x284_32;
                if ((v144->f0x280_32 - 1) * v146 < v145) {
                    VCALL(v137, 0)(v137, 1, v144);
                    v135 = *(uint64_u *)&local_198[176];
                } else if (v145 % v146 != 0) {
                    VCALL(v137, 0)(v137, 1, v144);
                    v135 = *(uint64_u *)&local_198[176];
                } else {
                    VCALL(v137, 0)(v137, 0, v144);
                    v147 = ((struct s_1447bdeb0_67 *)(*(ptr_u *)&local_198[184]));
                    v135 = *(uint64_u *)&local_198[176];
                    v148 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v137 - v147->f0x278_32) / v147->f0x284_32) << 32;
                    v149 = v147->f0x270_64;
                    for (;;) {
                        v137->f0x0_16 = (uint16_t)(v149 >> 32);
                        v150 = *(ptr_u *)&local_1f0[64];
                        v151 = *(uint64_u *)v150;
                        v152 = v149 == v151;
                        *(uint64_u *)v150 = v152 ? (uint32_t)(v149 + 1) | v148 | ((v149 & 0xffff000000000000) + 0x1000000000000) : v151;
                        if (v152) break;
                        v149 = v152 ? v149 : v151;
                    }
                }
            } else if (v143 == 1) {
                v153 = ((struct s_1447bdeb0_64 *)(*(ptr_u *)&local_198[184]));
                v154 = (uint32_t)(uint64_t)v137 - v153->f0x258_32;
                v155 = v153->f0x264_32;
                if ((v153->f0x260_32 - 1) * v155 < v154) {
                    VCALL(v137, 0)(v137, 1, v153);
                    v135 = *(uint64_u *)&local_198[176];
                } else if (v154 % v155 != 0) {
                    VCALL(v137, 0)(v137, 1, v153);
                    v135 = *(uint64_u *)&local_198[176];
                } else {
                    VCALL(v137, 0)(v137, 0, v153);
                    v156 = ((struct s_1447bdeb0_66 *)(*(ptr_u *)&local_198[184]));
                    v135 = *(uint64_u *)&local_198[176];
                    v157 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v137 - v156->f0x258_32) / v156->f0x264_32) << 32;
                    v158 = v156->f0x250_64;
                    for (;;) {
                        v137->f0x0_16 = (uint16_t)(v158 >> 32);
                        v159 = *(ptr_u *)&local_1f0[72];
                        v160 = *(uint64_u *)v159;
                        v161 = v158 == v160;
                        *(uint64_u *)v159 = v161 ? (uint32_t)(v158 + 1) | v157 | ((v158 & 0xffff000000000000) + 0x1000000000000) : v160;
                        if (v161) break;
                        v158 = v161 ? v158 : v160;
                    }
                }
            } else if (v143 != 0) {
                sub_1406e9ba0();
                v135 = *(uint64_u *)&local_198[176];
            } else {
                v162 = ((struct s_1447bdeb0_64 *)(*(ptr_u *)&local_198[184]));
                v163 = (uint32_t)(uint64_t)v137 - v162->f0x238_32;
                v164 = v162->f0x244_32;
                if ((v162->f0x240_32 - 1) * v164 < v163) {
                    VCALL(v137, 0)(v137, 1, v162);
                    v135 = *(uint64_u *)&local_198[176];
                } else if (v163 % v164 != 0) {
                    VCALL(v137, 0)(v137, 1, v162);
                    v135 = *(uint64_u *)&local_198[176];
                } else {
                    VCALL(v137, 0)(v137, 0, v162);
                    v165 = ((struct s_1447bdeb0_65 *)(*(ptr_u *)&local_198[184]));
                    v135 = *(uint64_u *)&local_198[176];
                    v166 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v137 - v165->f0x238_32) / v165->f0x244_32) << 32;
                    v167 = v165->f0x230_64;
                    for (;;) {
                        v137->f0x0_16 = (uint16_t)(v167 >> 32);
                        v168 = *(ptr_u *)&local_1f0[56];
                        v169 = *(uint64_u *)v168;
                        v170 = v167 == v169;
                        *(uint64_u *)v168 = v170 ? (uint32_t)(v167 + 1) | v166 | ((v167 & 0xffff000000000000) + 0x1000000000000) : v169;
                        if (v170) break;
                        v167 = v170 ? v167 : v169;
                    }
                }
            }
        continue_b152:
            v136 = v138;
        } while (v135 > v136);
    }
    v171 = ((struct s_1447b70d0_0 *)(*(ptr_u *)&local_198[104]));
    sub_1447b70d0(v171);
    sub_1447b7260(((struct s_1447b7260_0 *)(v171)));
    v172 = ((struct class_14667ad00 *)(*(ptr_u *)&local_198[224]));
    v173 = *(uint64_u *)&local_198[160];
    v174 = *(ptr_u *)&local_198[112];
    v175 = v172->f0x534_16;
    if (v175 != 0) {
        v176 = 0;
        v177 = 30;
        v178 = v175;
        do {
            v179 = *(uint16_u *)(((char *)(v174)) + (v176 << 1));
            if (v179 != 0xffff) {
                v180 = (void *)v172->f0x538_64;
                v181 = *(uint64_u *)&local_198[168] + ((uint32_t)v179 << 6);
                *(uint32_u *)&local_3d8[8] = *(uint32_u *)(v181 + 24);
                *(uint64_u *)local_3d8 = *(uint64_u *)(v181 + 16);
                *(uint32_u *)&local_208[8] = *(uint32_u *)(v181 + 40);
                *(uint64_u *)local_208 = *(uint64_u *)(v181 + 32);
                *(uint64_u *)local_198 = *(uint64_u *)(v181 + 48);
                *(uint32_u *)&local_198[8] = *(uint32_u *)(v181 + 56);
                v182 = ((char *)(v180)) + (v177 << 1);
                v183 = ((char *)(v182)) - 12;
                v184 = *(uint128_t *)v183;
                v185 = ((char *)(v182)) - 48;
                v186 = *(uint8_t *)v185;
                v187 = ((char *)(v182)) - 32;
                v188 = *(uint16_u *)v187;
                v189 = ((char *)(v182)) - 16;
                v190 = *(uint16_u *)v189;
                v191 = *(uint64_u *)v181;
                v172 = ((struct class_14667ad00 *)(*(ptr_u *)&local_198[224]));
                *(uint32_u *)(((char *)(v182)) - 52) = *(uint32_u *)(v181 + 8);
                *(uint64_u *)(((char *)(v182)) - 60) = v191;
                *(uint32_u *)v185 = v186;
                *(uint32_u *)(((char *)(v182)) - 36) = *(uint32_u *)&local_3d8[8];
                *(uint64_u *)(((char *)(v182)) - 44) = *(uint64_u *)local_3d8;
                *(uint32_u *)v187 = v188;
                *(uint64_u *)(((char *)(v182)) - 28) = *(uint64_u *)local_208;
                *(uint32_u *)(((char *)(v182)) - 20) = *(uint32_u *)&local_208[8];
                *(uint32_u *)v189 = v190;
                *(uint64_u *)v183 = *(uint64_u *)local_198;
                *(uint32_u *)(((char *)(v182)) - 4) = *(uint32_u *)&local_198[8];
                *(uint32_u *)v182 = ((uint32_t)(v184 >> 96) & 0xffff0000) | (uint16_t)(v184 >> 96);
                v178 = v172->f0x534_16;
            }
            v176 = v176 + 1;
            v177 = v177 + 32;
        } while (v176 < v178);
    }
    *(uint32_u *)local_198 = 0xffffffff;
    sub_1405169c0(v172, *(uint64_u *)&local_198[128]);
    sub_140515b00(((struct class_14667ad00 *)(*(uint64_u *)&local_198[224])), 0);
    v192 = *(uint64_u *)&local_198[152];
    v193 = *(uint64_u *)&local_198[144];
    *(uint64_u *)local_408 = v173;
    local_3e8 = v8;
    *(uint32_u *)&local_408[8] = v192;
    v194 = *(uint64_u *)&local_1f0[40];
    *(uint64_u *)local_3f8 = v193;
    *(uint32_u *)&local_3f8[8] = v194;
    v195 = ((struct class_14667ad00 *)(*(ptr_u *)&local_198[224]));
    *(ptr_u *)(v32 - 16) = &local_3e8;
    sub_142116770(v195, local_198, local_3f8, local_408, __unset(stack_28));
    v196 = ((struct class_14667ad00 *)(*(ptr_u *)&local_198[224]));
    v196->f0x560_8 = v196->f0x560_8 | 6;
    v197 = v196->f0x414_8;
    if (v197 == 0) {
        *(uint64_u *)&local_198[216] = 0;
    } else {
        __chkstk();
        *(uint64_u *)&local_198[216] = v32 - ((uint32_t)((uint64_t)v197 * 24 + 15) & 0xfffffff0);
        v196 = (struct s_1447bdeb0_69 *)__clobbered_r11;
    }
    if (v196->f0x524_16 != 0) {
        v198 = 0;
        do {
            v199 = v196->f0x528_64 + (v198 << 5);
            if (*(uint8_t *)(v199 + 24) != 1) goto continue_b177;
            v200 = *(uint8_t *)(*(uint64_u *)&local_198[224] + 1044);
            if (v200 == 0) goto continue_b177;
            v201 = ((struct s_1447bdeb0_71 *)(*(ptr_u *)&local_198[224]));
            *(uint64_u *)&local_198[192] = v199;
            v202 = 0;
            v203 = 0;
            v204 = v200;
            do {
                if ((uint8_t)(*(uint8_t *)(*(uint64_u *)&local_198[144] + v202 + 1) + 1) > 1) goto continue_b173;
                v205 = *(uint16_u *)(v201->f0x538_64 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(((char *)((void *)v201)) + (v202 << 3) + 792) + 474) << 6) + 44);
                if (v198 != v205) goto continue_b173;
                sub_145022ff0(v201, ((struct s_14016a100_0 *)(local_1f0)), (uint8_t)(v202 + 1));
                sub_1406a2ab0(((struct s_1406a2840_0 *)(local_208)), *(uint64_u *)local_1f0);
                sub_1402d2930(((struct s_1402d2930_0 *)(local_3d8)), ((struct s_1402d2930_1 *)(local_208)));
                v206 = *(ptr_u *)&local_198[216];
                if (v206 != NULL) {
                    sub_1447b8ad0(((struct s_1447b8ad0_0 *)(((char *)(v206)) + (uint64_t)v203 * 24)), ((struct s_1447b8ad0_0 *)(local_3d8)));
                }
                sub_1406a2840(((struct s_1406a2840_0 *)(local_3d8)));
                sub_1406a2840(((struct s_1406a2840_0 *)(local_208)));
                v201 = ((struct s_1447bdeb0_71 *)(*(ptr_u *)&local_198[224]));
                v204 = v201->f0x414_8;
                v203 = v203 + 1;
            continue_b173:
                v202 = v202 + 1;
            } while (v202 < v204);
            v207 = *(ptr_u *)&local_198[192];
            if (v203 == 0) goto continue_b177;
            v208 = ((struct s_1406a2840_0 *)(*(ptr_u *)&local_198[216]));
            v209 = *(ptr_u *)v207;
            *(ptr_u *)local_218 = v208;
            *(uint32_u *)&local_218[8] = v203;
            VCALL(v209, 86)(v209, local_218);
            v210 = v203;
            v211 = (v210 << 3) + (v210 << 4);
            do {
                sub_1406a2840(v208);
                v208 = ((struct s_1406a2840_0 *)(((char *)((void *)v208)) + 24));
                v211 = v211 - 24;
            } while (v211 != 0);
        continue_b177:
            v196 = ((struct class_14667ad00 *)(*(ptr_u *)&local_198[224]));
            v198 = v198 + 1;
        } while (v198 < v196->f0x524_16);
    }
    v212 = *(ptr_u *)&local_198[160];
    v213 = ((struct s_1402e1a80_35 *)(*(ptr_u *)&local_198[64]));
    v214 = *(ptr_u *)&local_198[72];
    if (*(uint32_u *)&local_198[152] > (uint8_t)v63) {
        v215 = (uint8_t)v63;
        do {
            if ((*(uint32_u *)(v26 + ((uint64_t)(v215 >> 5) << 2)) >> (v215 & 0x1f)) & 1) goto continue_b185;
            v216 = ((struct s_1447bdeb0_73 *)(*(ptr_u *)&local_198[184]));
            v217 = *(ptr_u *)(((char *)(v212)) + ((uint64_t)(uint8_t)v63 << 3));
            v218 = v216->f0x224_32;
            v219 = (uint32_t)(uint64_t)v217 - v216->f0x218_32;
            if ((v216->f0x220_32 - 1) * v218 >= v219) {
                v220 = v219 / v218;
                if (v219 % v218 == 0) {
                    if (v217 == NULL) goto continue_b185;
                    v221 = *(uint64_u *)*(uint64_u *)&local_198[120];
                    for (;;) {
                        *(uint16_u *)v217 = (uint16_t)(v221 >> 32);
                        v222 = *(ptr_u *)&local_198[120];
                        v223 = *(uint64_u *)v222;
                        v224 = v221 == v223;
                        *(uint64_u *)v222 = v224 ? (uint32_t)(v221 + 1) | ((uint64_t)v220 << 32) | ((v221 & 0xffff000000000000) + 0x1000000000000) : v223;
                        if (v221 == v223) goto continue_b185;
                        v221 = v224 ? v221 : v223;
                    }
                }
            }
            if (v217 != NULL) {
                sub_144d9c130(((uint64_t)(v217)));
                v196 = ((struct class_14667ad00 *)(*(ptr_u *)&local_198[224]));
            }
        continue_b185:
            v225 = (uint8_t)v63 + 1;
            v215 = v225;
            v63 = (v63 & 0xffffffffffffff00) | v225;
        } while (*(uint32_u *)&local_198[152] > v225);
    }
    sub_1451ee8c0(v196, __noarg, __noarg, __noarg);
    v226 = *(uint64_u *)&local_198[88];
    if (v226 != 0) {
        sub_144d9c130(v226);
    }
    v227 = *(uint64_u *)&local_198[80];
    if (v227 != 0) {
        sub_144d9c130(v227);
    }
    if (*(uint32_u *)&local_198[136] >= 513) {
        v228 = v213;
        do {
            sub_142115d50(v228);
            v228 = ((struct s_1402e1a80_35 *)(((char *)((void *)v228)) + 32));
        } while (v228 != v214);
    }
    if (v213 != NULL) {
        sub_144d9c130(((uint64_t)(v213)));
    }
    return;
}

uint64_t sub_1447bfa10(struct s_1447bfa10_0 *a1, uint64_t a2)
{
    void *v1;
    uint16_t v2, v6;
    uint64_t v3, v7;
    struct s_1447bfa10_33 *v4;
    struct s_1447bfa10_35 *v5;
    v256_t v8;
    uint16_t local_aa;
    uint8_t local_a8[64];
    uint8_t local_68[64];

    v1 = (void *)sub_1447bbea0(a1, &local_aa, a2);
    v2 = local_aa;
    if (v2 == 0xffff) {
        return (uint64_t)v1;
    }
    v1 = (void *)a1->f0x538_64;
    if (*(uint16_u *)(((char *)(v1)) + ((uint32_t)v2 << 6) + 60) == 0xfffe) {
        return (uint64_t)v1;
    }
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(a2 >> 16)) {
        v4 = NULL;
    } else {
        v4 = ((struct s_14002cd70_0 *)(*(ptr_u *)v3));
    }
    sub_1447ba9f0(v4, local_68);
    v5 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v4->f0x8_64 + 32)));
    if (v5 != NULL) {
        if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v5->f0x10_8 != 6)) == 0) {
            v6 = (uint16_t)sub_1403dc2f0(v4, (uint16_t)(uint32_t)(a2 >> 32));
            if (v6 != 0xffff && v6 < v5->f0x9a_16) {
                v7 = v5->f0x78_64 + ((uint32_t)v6 << 6);
                v8 = *(v256_u *)v7;
                *(v256_u *)&local_a8[32] = *(v256_u *)(v7 + 32);
                *(v256_u *)local_a8 = v8;
                v1 = (void *)sub_1454ae590(a1, v2, local_a8, local_68);
                return (uint64_t)v1;
            }
        }
    }
    *(uint64_u *)local_a8 = 0x3f800000;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[32] = 0;
    *(uint64_u *)&local_a8[40] = 0x3f800000;
    *(uint128_t *)&local_a8[48] = 0;
    v1 = (void *)sub_1454ae590(a1, v2, local_a8, local_68);
    return (uint64_t)v1;
}

void sub_1447bfb50(struct s_1447bfb50_0 *a1, struct s_1447bfb50_1 *a2, void *a3)
{
    struct s_1447bfb50_33 *v1;
    void *v2, *v9, *v20, *v25, *v32;
    uint64_t v3, v4, v6, v8, v21, v24, v28, v30, v31, v33, v37, v39, v41, v42, v43, v44, v48, v49, v50;
    struct s_1447bfb50_37 *v5, *v22;
    uint8_t v7, v12, v35;
    struct s_1447bfb50_35 *v10, *v29, *v40;
    struct s_1447bfb50_41 *v11;
    struct s_1447bfb50_42 *v13;
    struct s_1447bfb50_43 *v14;
    uint16_t v15, v17, v19, v26, v36, v45, v46;
    struct s_1447bfb50_44 *v16;
    struct s_1447bfb50_54 *v18;
    struct s_1447bfb50_38 *v23;
    struct s_1447bfb50_47 *v27;
    uint32_t v34, v38, v51, v52;
    struct s_1447bfb50_53 *v47;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[72];

    v1 = (struct s_1447bfb50_33 *)a1->f0x8_64;
    if ((void *)v1 != a2) {
        if (a2->f0x38_64 == 0) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = (void *)*(uint64_t __seg_gs *)0x58;
            v3 = *(uint64_u *)v2 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v3 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v4 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
            v5 = (struct s_1447bfb50_37 *)a2->f0x38_64;
            if (v5 == NULL) {
                v6 = 0xffffffff;
                v7 = 0;
                goto L_b27;
            }
            local_98 = v3;
            local_a0 = (uint64_t)v1;
            local_90 = (uint64_t)v5;
            v8 = v5->f0xa8_64;
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = ((struct s_140064630_40 *)(*(ptr_u *)v9));
            v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v12 = v11->f0x8_8;
            v6 = 0;
            v13 = ((struct s_140038110_0 *)(((char *)((void *)v10)) + 4848));
            for (;;) {
                if (v12 == 0) {
                    sub_1455db994();
                    v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v12 = v14->f0x8_8;
                }
                v15 = v10->f0x12ea_16;
                if (v6 >= v15) break;
                if (v12 == 0) {
                    sub_1455db994();
                    v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v12 = v16->f0x8_8;
                }
                if (v13->f0x0_64 == v8) {
                    v13->f0x8_16 = v13->f0x8_16 + 1;
                    v1 = (struct s_1447bfb50_33 *)local_a0;
                    v3 = local_98;
                    goto L_b7;
                }
                v6 = v6 + 1;
                v13 = ((struct s_140038110_0 *)(((char *)((void *)v13)) + 16));
            }
            if (v12 == 0) {
                sub_1455db994();
                v17 = v10->f0x12ea_16;
                v3 = local_98;
                v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v10->f0x12ea_16 = v17 + 1;
                if (v18->f0x8_8 != 0) {
                    v19 = v17;
                } else {
                    sub_1455db994();
                    v19 = v17;
                }
            } else {
                v3 = local_98;
                v10->f0x12ea_16 = v15 + 1;
                v19 = v15;
            }
            v1 = (struct s_1447bfb50_33 *)local_a0;
            v20 = *(ptr_u *)(local_90 + 168);
            v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v19 << 4);
            *(ptr_u *)(v21 + 4848) = v20;
            *(uint16_u *)(v21 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v20)) + 8)));
            v6 = v19;
        } else {
            v6 = 0xffffffff;
        }
    L_b7:
        v22 = (struct s_1447bfb50_37 *)a2->f0x38_64;
        if (v22 == NULL) {
            v7 = 0;
        } else {
            v23 = (struct s_1447bfb50_38 *)v1->f0x38_64;
            if (v23 == NULL) {
                v7 = 0;
            } else {
                v7 = v22->f0xa8_64 == v23->f0xa8_64;
            }
        }
    L_b27:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v3 == 0) {
            if ((int32_t)v6 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v6 << 4);
                v25 = (void *)(v24 + 4856);
                v26 = *(uint16_u *)v25;
                *(uint16_u *)v25 = v26 - 1;
                if (v26 == 1) {
                    v27 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v24 + 4848)));
                    v28 = v27->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v29 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v29->f0x1440_8 = 1;
                        v30 = sub_1400063f0();
                        v29->f0x1438_64 = v30;
                    } else {
                        v30 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v30 != v28) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v27)) + 8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v31 = *(uint16_u *)v31 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v32 = (void *)*(uint64_t __seg_gs *)0x58;
                v33 = *(uint64_u *)v32 + 4976;
                v34 = (uint32_t)*(uint16_u *)v33 - 1;
                v35 = *(uint8_t *)(*(uint64_u *)(((char *)(v32)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v33 = v34;
                if (v35 != 0) {
                    v36 = v34;
                } else {
                    sub_1455db994();
                    v36 = *(uint16_u *)v33;
                }
            } else {
                v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v38 = (uint32_t)*(uint16_u *)v37 - 1;
                *(uint16_u *)v37 = v38;
                v36 = v38;
            }
            if (v36 == 0) {
                v39 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v40 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v40->f0x1440_8 = 1;
                    v41 = sub_1400063f0();
                    v40->f0x1438_64 = v41;
                } else {
                    v41 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v41 != v39) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        }
        if (v7 == 0) {
            return;
        }
    }
    v42 = sub_1407a07b0(a2);
    v43 = a1->f0x528_64 + ((uint32_t)(uint16_t)v42 << 5);
    if (*(uint8_t *)(v43 + 24) != 1) {
        return;
    }
    sub_1447ba9f0(a2, local_88);
    v44 = *(uint16_u *)(v43 + 22);
    v45 = *(uint16_u *)(v43 + 20);
    v46 = v45 + v44;
    if (v45 >= v46) {
        return;
    }
    v47 = ((struct s_140150ff0_33 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)v43 + 8) + 32)));
    if (a3 == NULL) {
        v48 = v45;
        v49 = (uint64_t)((uint32_t)v45 << 6) | 0x3c;
        for (;;) {
            sub_1454ae590(a1, (uint16_t)v48, ((void *)(((uint32_t)*(uint16_u *)(a1->f0x538_64 + v49) << 6) + v47->f0x78_64)), local_88);
            v48 = v48 + 1;
            if (v46 == v48) {
                return;
            }
            v49 = v49 + 64;
        }
    }
    v50 = (uint64_t)((uint32_t)v45 << 6) | 0x3c;
    v51 = v45;
    for (;;) {
        v52 = *(uint16_u *)(a1->f0x538_64 + v50);
        if ((*(uint32_u *)(((char *)(a3)) + ((uint64_t)(v52 >> 5) << 2)) >> (v52 & 0x1f)) & 1) {
            sub_1454ae590(a1, (uint16_t)v51, ((void *)((v52 << 6) + v47->f0x78_64)), local_88);
        }
        if ((uint16_t)v44 != 1) {
            v50 = v50 + 64;
            v51 = v51 + 1;
            v44 = (v44 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v44 - 1);
        } else {
            break;
        }
    }
    return;
}

void sub_1447c0110(struct s_1447c0110_0 *a1, void *a2, uint64_t a3)
{
    uint16_t v1, v12;
    uint64_t v2, v5, v13;
    v256_t v3;
    void *v4, *v15, *v20;
    uint128_t v6, v7, v8, v9, v14, v16, v17, v18, v19, v21, v22, v23;
    struct s_1447c0110_33 *v10;
    struct s_1447c0110_35 *v11;
    uint16_t local_6a;

    sub_1447bbea0(a1, &local_6a, a3);
    v1 = local_6a;
    if (v1 == 0xffff) {
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0;
        *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)(a2)) + 24) = 0;
        *(uint64_u *)(((char *)(a2)) + 32) = 0;
        *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
        *(uint128_t *)(((char *)(a2)) + 48) = 0;
    } else {
        v2 = a1->f0x538_64 + ((uint32_t)v1 << 6);
        v3 = *(v256_u *)v2;
        v4 = ((char *)(a2)) + 32;
        *(v256_u *)v4 = *(v256_u *)(v2 + 32);
        *(v256_u *)a2 = v3;
        if (*(uint16_u *)(v2 + 60) != 0xfffe) {
            return;
        }
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
        if (*(uint16_u *)(v5 + 8) != (uint16_t)(a3 >> 16)) {
            v6 = 0x3f800000;
            v7 = 0;
            v8 = 0x3f80000000000000;
            v9 = u128(0x3f800000, 0x0);
        } else {
            v10 = ((struct s_1447c0110_33 *)(*(ptr_u *)v5));
            if (v10 == NULL) {
                v6 = 0x3f800000;
                v7 = 0;
                v8 = 0x3f80000000000000;
                v9 = u128(0x3f800000, 0x0);
            } else {
                v11 = ((struct s_140066dc0_40 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
                if (v11 == NULL) {
                    v6 = 0x3f800000;
                    v7 = 0;
                    v8 = 0x3f80000000000000;
                    v9 = u128(0x3f800000, 0x0);
                } else if ((((uint16_t)(a3 >> 32) == 0xfffe) | (v11->f0x10_8 != 6)) != 0) {
                    v6 = 0x3f800000;
                    v7 = 0;
                    v8 = 0x3f80000000000000;
                    v9 = u128(0x3f800000, 0x0);
                } else {
                    v12 = (uint16_t)sub_1403dc2f0(v10, (uint16_t)(uint32_t)(a3 >> 32));
                    if (v12 == 0xffff || v12 >= v11->f0x9a_16) {
                        v6 = 0x3f800000;
                        v7 = 0;
                        v8 = 0x3f80000000000000;
                        v9 = u128(0x3f800000, 0x0);
                    } else {
                        v13 = v11->f0x78_64 + ((uint32_t)v12 << 6);
                        v6 = *(uint128_t *)v13;
                        v7 = *(uint128_t *)(v13 + 48);
                        v8 = *(uint128_t *)(v13 + 16);
                        v9 = *(uint128_t *)(v13 + 32);
                    }
                }
            }
        }
        v14 = *(uint128_t *)a2;
        v15 = ((char *)(a2)) + 16;
        v16 = *(uint128_t *)v15;
        v17 = (uint32_t)v6;
        v18 = *(uint128_t *)v4;
        v19 = (uint32_t)v7;
        v20 = ((char *)(a2)) + 48;
        v21 = v_fmuladd32x4(v14, v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)v20);
        v22 = (uint32_t)v8;
        v23 = (uint32_t)v9;
        *(uint128_t *)a2 = v_fmuladd32x4(v18, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
        *(uint128_t *)v15 = v_fmuladd32x4(v18, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
        *(uint128_t *)v4 = v_fmuladd32x4(v18, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v14, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
        *(uint128_t *)v20 = v_fmuladd32x4(v18, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v21));
    }
    return;
}

void sub_1447c0320(struct s_1447c0320_0 *a1, struct class_1461ecb50 *a2, uint16_t a3)
{
    void *v1, *v20, *v23;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v15, v16, v17, v18, v21, v22, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75;
    uint64_t v7, v12, v13, v19, v50;
    struct s_1447c0320_32 *v14;

    if (a3 == 0xffff) {
        v1 = (void *)a1->f0x8_64;
        v2 = *(uint128_t *)(((char *)(v1)) + 128);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v6 = v_fround_rtz32x4(v_fmul32x4(v4, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5)));
        v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
        v8 = *(uint128_t *)(((char *)(v1)) + 80);
        v9 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v1)) + 96), 4, 5, 6, 3);
        v10 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v1)) + 112), 4, 5, 6, 3);
        v11 = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
    } else {
        v12 = a1->f0x538_64 + ((uint32_t)a3 << 6);
        v13 = a1->f0x528_64 + ((uint32_t)*(uint16_u *)(v12 + 44) << 5);
        v14 = ((struct s_1447c0320_32 *)(*(ptr_u *)v13));
        if (*(uint16_u *)(v12 + 60) == 0xfffe) {
            v15 = 0x3f800000;
            v16 = 0x3f80000000000000;
            v17 = u128(0x3f800000, 0x0);
            v18 = 0;
        } else {
            v19 = *(uint64_u *)(*(uint64_u *)(v14->f0x8_64 + 32) + 120) + ((uint32_t)(uint16_t)(a3 - *(uint16_u *)(v13 + 20)) << 6);
            v15 = *(uint128_t *)v19;
            v16 = *(uint128_t *)(v19 + 16);
            v17 = *(uint128_t *)(v19 + 32);
            v18 = *(uint128_t *)(v19 + 48);
        }
        v20 = (void *)(v12 + 16);
        v21 = *(uint128_t *)v20;
        v22 = *(uint128_t *)v12;
        v23 = (void *)(v12 + 32);
        v24 = *(uint128_t *)v23;
        v25 = *(uint32_u *)(v12 + 36);
        v26 = *(uint32_u *)(v12 + 40);
        v27 = v_shuffle32x4(v22, v24, 0, 4, 1, 5);
        v28 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
        v29 = *(uint32_u *)(v12 + 48);
        v30 = *(uint32_u *)v23;
        v31 = *(uint32_u *)(v12 + 52);
        v32 = *(uint32_u *)(v12 + 56);
        v33 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v22, v24, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v27, v28, 2, 6, 3, 7), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v27, v28, 0, 4, 1, 5)))));
        v34 = *(uint32_u *)v12;
        v35 = *(uint32_u *)v20;
        v36 = *(uint32_u *)(v12 + 4);
        v37 = v_fmuladd32x4(v17, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v15)));
        v38 = *(uint32_u *)(v12 + 20);
        v39 = *(uint32_u *)(v12 + 8);
        v40 = (uint32_t)v33;
        v41 = *(uint128_t *)(((char *)((void *)v14)) + 80);
        v42 = *(uint32_u *)(v12 + 24);
        v43 = v_fmuladd32x4(v17, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmuladd32x4(v15, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v18)));
        v44 = *(uint128_t *)(((char *)((void *)v14)) + 128);
        v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v46 = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v44);
        v47 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v48 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v47), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47, v47);
        v49 = v_fround_rtz32x4(v_fmul32x4(v46, v48));
        v50 = v_truncsats32to16x4(v_ftosi_rtz32x4(v49));
        v51 = ((uint128_t)v50 << 64) | v50;
        v52 = v_shuffle32x4(v_shuffle32x4(v46, v_fmuladd32x4(v_fneg32x4(v49), u128(0x4200000042000000, 0x4200000042000000), v46), 4, 5, 2, 3), v51, 0, 1, 2, 4);
        v53 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = rsqrtps(v55);
        v57 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v14)) + 96), 4, 5, 6, 3);
        v58 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v55);
        v59 = rcpps(v58);
        v60 = v_select32x4(v_fcmp_oeq32x4(v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59));
        v61 = v_fmul32x4(v60, v37);
        v62 = v_fmul32x4(v60, v_fmuladd32x4(v17, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v15))));
        v63 = v_fmul32x4(v60, v_fmuladd32x4(v17, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v16, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v15))));
        v64 = (uint32_t)v61;
        v65 = (uint32_t)v62;
        v66 = (uint32_t)v63;
        v67 = (uint32_t)v43;
        v68 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v14)) + 112), 4, 5, 6, 3);
        v69 = v_fmuladd32x4(v68, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmuladd32x4(v41, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v52)));
        v70 = v_shuffle32x4(v69, v51, 0, 1, 2, 4);
        v71 = v_fround_rtz32x4(v_fmul32x4(v70, v48));
        v72 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v71));
        v8 = v_fmuladd32x4(v68, v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v41)));
        v9 = v_shuffle32x4(v_fmuladd32x4(v68, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v41))), 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmuladd32x4(v68, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v41))), 0, 0, 1, 2, 7);
        v11 = v_shuffle32x4(v_shuffle32x4(v69, v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), v70), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v52), 0, 1, 2, 7);
    }
    *(uint128_t *)a2 = v8;
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v9;
    *(uint128_t *)(((char *)((void *)a2)) + 32) = v10;
    v73 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    v74 = v_shuffle32x4(v_fsub32x4(v11, v73), v_sub16x8(v11, v73), 0, 1, 2, 7);
    v75 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v75, v75, 1, 3), 0x4200000042000000, v74);
    return;
}

void sub_1447c07b0(struct s_1447c07b0_0 *a1, struct s_1447c07b0_1 *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1447c07b0_33 *v1;
    void *v2, *v9, *v20, *v25, *v32, *v55, *v97, *v98, *v102, *v129;
    uint64_t v3, v4, v6, v8, v21, v24, v28, v30, v31, v33, v37, v39, v41, v44, v45, v46, v47, v52, v54,
        v92, v94;
    struct s_1447c07b0_37 *v5, *v22;
    uint8_t v7, v12, v35, v99;
    struct s_1447c07b0_35 *v10, *v29, *v40;
    struct s_1447c07b0_41 *v11;
    struct s_1447c07b0_42 *v13;
    struct s_1447c07b0_43 *v14;
    uint16_t v15, v17, v19, v26, v36, v48, v95, v96;
    struct s_1447c07b0_44 *v16;
    struct s_1447c07b0_56 *v18;
    struct s_1447c07b0_38 *v23;
    struct s_1447c07b0_47 *v27;
    uint32_t v34, v38, v42, v43, v59;
    uint128_t v49, v50, v56, v57, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v100, v101, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166;
    v256_t v51;
    struct s_140734840_0 *v53;
    struct s_1447c07b0_52 *v93;
    uint8_t local_228[12];
    uint8_t local_218[64];
    uint8_t local_1d8[64];
    uint8_t local_198[176];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_1447c07b0_33 *)a1->f0x8_64;
    *(ptr_u *)&local_198[152] = a3;
    if ((void *)v1 != a2) {
        if (a2->f0x38_64 == 0) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = (void *)*(uint64_t __seg_gs *)0x58;
            v3 = *(uint64_u *)v2 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v3 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v4 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
            v5 = (struct s_1447c07b0_37 *)a2->f0x38_64;
            if (v5 == NULL) {
                v6 = 0xffffffff;
                v7 = 0;
                goto L_b27;
            }
            *(uint64_u *)&local_198[168] = v3;
            *(ptr_u *)&local_198[160] = v1;
            *(ptr_u *)&local_198[128] = v5;
            v8 = v5->f0xa8_64;
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = ((struct s_140064630_40 *)(*(ptr_u *)v9));
            v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v12 = v11->f0x8_8;
            v6 = 0;
            v13 = ((struct s_140038110_0 *)(((char *)((void *)v10)) + 4848));
            for (;;) {
                if (v12 == 0) {
                    sub_1455db994();
                    v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v12 = v14->f0x8_8;
                }
                v15 = v10->f0x12ea_16;
                if (v6 >= v15) break;
                if (v12 == 0) {
                    sub_1455db994();
                    v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v12 = v16->f0x8_8;
                }
                if (v13->f0x0_64 == v8) {
                    v13->f0x8_16 = v13->f0x8_16 + 1;
                    v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_198[160]));
                    v3 = *(uint64_u *)&local_198[168];
                    goto L_b7;
                }
                v6 = v6 + 1;
                v13 = ((struct s_140038110_0 *)(((char *)((void *)v13)) + 16));
            }
            if (v12 == 0) {
                sub_1455db994();
                v17 = v10->f0x12ea_16;
                v3 = *(uint64_u *)&local_198[168];
                v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_198[160]));
                v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v10->f0x12ea_16 = v17 + 1;
                if (v18->f0x8_8 != 0) {
                    v19 = v17;
                } else {
                    sub_1455db994();
                    v19 = v17;
                }
            } else {
                v3 = *(uint64_u *)&local_198[168];
                v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_198[160]));
                v10->f0x12ea_16 = v15 + 1;
                v19 = v15;
            }
            v20 = *(ptr_u *)(*(uint64_u *)&local_198[128] + 168);
            v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v19 << 4);
            *(ptr_u *)(v21 + 4848) = v20;
            *(uint16_u *)(v21 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v20)) + 8)));
            v6 = v19;
        } else {
            v6 = 0xffffffff;
        }
    L_b7:
        v22 = (struct s_1447c07b0_37 *)a2->f0x38_64;
        if (v22 == NULL) {
            v7 = 0;
        } else {
            v23 = (struct s_1447c07b0_38 *)v1->f0x38_64;
            if (v23 == NULL) {
                v7 = 0;
            } else {
                v7 = v22->f0xa8_64 == v23->f0xa8_64;
            }
        }
    L_b27:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v3 == 0) {
            if ((int32_t)v6 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v6 << 4);
                v25 = (void *)(v24 + 4856);
                v26 = *(uint16_u *)v25;
                *(uint16_u *)v25 = v26 - 1;
                if (v26 == 1) {
                    v27 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v24 + 4848)));
                    v28 = v27->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v29 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v29->f0x1440_8 = 1;
                        v30 = sub_1400063f0();
                        v29->f0x1438_64 = v30;
                    } else {
                        v30 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v30 != v28) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v27)) + 8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v31 = *(uint16_u *)v31 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v32 = (void *)*(uint64_t __seg_gs *)0x58;
                v33 = *(uint64_u *)v32 + 4976;
                v34 = (uint32_t)*(uint16_u *)v33 - 1;
                v35 = *(uint8_t *)(*(uint64_u *)(((char *)(v32)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v33 = v34;
                if (v35 != 0) {
                    v36 = v34;
                } else {
                    sub_1455db994();
                    v36 = *(uint16_u *)v33;
                }
            } else {
                v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v38 = (uint32_t)*(uint16_u *)v37 - 1;
                *(uint16_u *)v37 = v38;
                v36 = v38;
            }
            if (v36 == 0) {
                v39 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v40 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v40->f0x1440_8 = 1;
                    v41 = sub_1400063f0();
                    v40->f0x1438_64 = v41;
                } else {
                    v41 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v41 != v39) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        }
        if (v7 == 0) {
            return;
        }
    }
    v42 = a1->f0x30c_32;
    v43 = v42 & 0xff;
    if (v43 == 0) {
        v44 = 0;
        v45 = (uint64_t)local_228;
    } else {
        __chkstk();
        v45 = (uint64_t)local_228 - ((uint32_t)(uint8_t)v42 << 6);
        *(uint64_u *)&local_198[168] = v45;
        v46 = 0;
        v47 = v45;
        do {
            v48 = *(uint16_u *)(*(uint64_u *)(((char *)((void *)a1)) + (v46 << 3) + 784) + 474);
            if ((uint8_t)sub_1447ba490(a1, v48, ((struct s_14002cd70_0 *)(a2)), ((void *)(*(uint64_u *)&local_198[152]))) == 0) {
                *(v256_u *)(v47 + 32) = v256(0, 0, 0, 0);
                v49 = 0;
                v50 = 0;
            } else {
                sub_1447c0320(a1, ((struct class_1461ecb50 *)(local_198)), v48);
                v51 = *(v256_u *)local_198;
                *(v256_u *)(v47 + 32) = *(v256_u *)&local_198[32];
                v49 = trunc128_256(v51);
                v50 = extract128_256(v51, 128);
            }
            *(v256_u *)v47 = concat256_128(v50, v49);
            v46 = v46 + 1;
            v47 = v47 + 64;
        } while (v46 < a1->f0x30c_8);
        v44 = *(uint64_u *)&local_198[168];
    }
    *(uint64_u *)local_228 = v44;
    *(uint32_u *)&local_228[8] = v43;
    sub_1447bb7d0(a1, ((struct s_14001b020_1 *)(local_228)));
    v52 = sub_1452e7a80(((struct s_14002cd70_0 *)(sub_1402c4ea0(((struct s_14002cd70_0 *)(a2))))));
    __chkstk();
    ((struct class_1461ecb50 *)((struct class_1461ecb50 *)local_198))->ctor(v45 - ((v52 + 15) & 0xfffffffffffffff0), v52);
    v53 = (struct s_140734840_0 *)sub_140104070(local_198, 80);
    if (v53 != NULL) {
        sub_1453ab520(v53, ((struct s_14002cd70_0 *)(a2)), ((struct class_1461ecb50 *)(local_198)), 0);
    }
    *(ptr_u *)&local_198[144] = ((char *)((void *)a1)) + 768;
    v54 = VCALL(a2, 121)(a2);
    sub_140734840(v53, (uint8_t)v54);
    v55 = (void *)a2->f0x0_64;
    *(ptr_u *)&local_198[160] = v53;
    if ((uint32_t)VTCALL(v55, 122)(a2, v53, 0)   == 0) {
        v56 = *(uint128_t *)(((char *)((void *)a2)) + 128);
        v57 = *(uint128_t *)(((char *)((void *)a1)) + 192);
        *(uint128_t *)&local_198[64] = v_sub16x8(v56, v57);
        v58 = v_shuffle32x4(v_fsub32x4(v56, v57), *(uint128_u *)&local_198[64], 0, 1, 2, 7);
        v59 = a1->f0x414_32;
        *(uint64_u *)&local_198[168] = v59;
        if (v59 != 0) {
            v60 = *(uint128_t *)&a2->f0x50_32;
            v61 = *(uint128_t *)(((char *)((void *)a2)) + 96);
            v62 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v63 = a2->f0x78_32;
            v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
            v65 = a2->f0x64_32;
            v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
            *(uint64_u *)&local_198[168] = *(uint64_u *)&local_198[168] << 3;
            v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v68 = v_fmuladd32x4(v_shuffle64x2(v67, v67, 1, 3), 0x4200000042000000, v58);
            v69 = v_shuffle32x4(v62, v_shuffle32x4(v60, v61, 0, 5, 2, 3), 4, 5, 2, 3);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 6), v_shuffle32x4(v69, v69, 1, 2, 4, 5));
            v71 = v_fadd32x4(v70, v_shuffle32x4(v69, v69, 0, 1, 6, 4));
            *(uint128_t *)&local_198[80] = v68;
            v72 = (uint32_t)v_fcmp_olt32x4(0, v71);
            v73 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v69, v70), v71, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v74 = rsqrtps(v73);
            v75 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74));
            v76 = v_shuffle32x4(v_shuffle32x4(v61, v62, 4, 5, 2, 3), v60, 2, 0, 5, 4);
            v77 = v_shuffle32x4(v_shuffle32x4(v60, v61, 4, 5, 2, 3), v62, 0, 5, 2, 3);
            v78 = v_shuffle32x4(v77, v77, 1, 2, 4, 4);
            v79 = v_fsub32x4(v76, v78);
            v80 = v_fadd32x4(v76, v78);
            v81 = a2->f0x50_32;
            v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
            v83 = v_shuffle32x4(v80, v79, 0, 5, 2, 3);
            v84 = v_shuffle32x4(v80, v79, 4, 1, 2, 3);
            v85 = (uint32_t)v75;
            v86 = v_select32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v75, v75, 3, 3, 7, 7), v_shuffle32x4(v79, v73, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v82, v64) & v_fcmp_olt32x4(v66, v64), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v80, v79, 1, 0, 6, 6), v73, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v82, v66), v_fmul32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v83, v83, 1, 2), v73, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v84, v84, 0, 2, 5, 4), v73, 4, 1, 2, 3)))));
            v87 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
            v88 = v_shuffle32x4(v86, v86, 3, 3, 7, 7);
            v89 = (uint32_t)v86;
            v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
            *(uint128_t *)&local_198[128] = v_shuffle32x4(v86, v86, 1, 1, 5, 5);
            *(uint128_t *)&local_198[112] = v_shuffle32x4(v86, v86, 2, 2, 6, 6);
            *(uint128_t *)&local_198[96] = v87;
            v91 = v_shuffle32x4(v86, v86, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
            v92 = 0;
            do {
                v93 = ((struct s_1403e6060_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v92 + 1048)));
                v94 = a1->f0x538_64 + ((uint32_t)*(uint16_u *)(*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v93->f0x38d_8 << 3) + 784) + 474) << 6);
                v95 = *(uint16_u *)(v94 + 44);
                if (v95 != (uint16_t)sub_1407a07b0(((struct s_14002cd70_0 *)(a2)))) goto continue_b71;
                v96 = *(uint16_u *)(v94 + 60);
                if (*(uint64_u *)&local_198[152] != 0 && !((*(uint32_u *)(*(uint64_u *)&local_198[152] + ((uint64_t)((uint32_t)v96 >> 5) << 2)) >> ((uint32_t)v96 & 0x1f)) & 1)) goto continue_b71;
                v97 = *(ptr_u *)(*(uint64_u *)&local_198[160] + 32);
                v98 = ((char *)(v97)) + ((uint32_t)((uint64_t)v96 * 3) << 4);
                v99 = *(uint8_t *)(((char *)(v98)) + 30);
                if (v99 == 0) goto continue_b71;
                v100 = *(uint128_t *)v98;
                v101 = *(uint128_t *)(((char *)(v98)) + 16);
                v102 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_198[160] + 48) + ((uint64_t)(uint8_t)(v99 - 1) << 3));
                v103 = v_shuffle32x4(v100, v100, 1, 2, 4, 7);
                v104 = *(uint128_t *)(((char *)(v102)) + 336);
                v105 = *(uint128_t *)(((char *)(v102)) + 320);
                v106 = v_fneg32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 7));
                v107 = v_fmuladd32x4(v106, v_shuffle32x4(v104, v104, 1, 2, 4, 7), v_fmul32x4(v103, v_shuffle32x4(v104, v104, 2, 0, 5, 7)));
                v108 = v_fadd32x4(v107, v107);
                v109 = *(uint32_u *)v98;
                v110 = *(uint32_u *)(((char *)(v98)) + 12);
                v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
                v112 = v105 ^ u128(0x8000000080000000, 0x8000000080000000);
                v113 = v_shuffle32x4(v112, v105, 0, 5, 2, 7);
                v114 = *(uint32_u *)(((char *)(v98)) + 4);
                v115 = v_shuffle32x4(v112, v105, 4, 1, 2, 7);
                v116 = v_fadd32x4(v_fmuladd32x4(v111, v108, v_fadd32x4(v101, v104)), v_fmuladd32x4(v106, v_shuffle32x4(v108, v108, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v108, v108, 2, 0, 5, 7), v103)));
                v117 = *(uint32_u *)(((char *)(v98)) + 8);
                v118 = *(uint128_t *)(((char *)(v102)) + 304);
                v119 = v_fmuladd32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_shuffle32x4(v115, v115, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_shuffle64x2(v105, v112, 1, 2), v_fmuladd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_shuffle32x4(v113, v113, 3, 2, 5, 4), v_fmul32x4(v105, v111))));
                v120 = v_fmuladd32x4(v91, v_shuffle32x4(v116, v116, 1, 2, 4, 7), v_fmul32x4(v87, v_shuffle32x4(v116, v116, 2, 0, 5, 7)));
                v121 = v_fadd32x4(v120, v120);
                v122 = v119 ^ u128(0x8000000080000000, 0x8000000080000000);
                v123 = v_shuffle32x4(v122, v119, 4, 1, 2, 7);
                v124 = v_shuffle32x4(v122, v119, 0, 5, 2, 7);
                v125 = v_fmuladd32x4(v_shuffle32x4(v123, v123, 1, 0, 7, 6), *(uint128_u *)&local_198[112], v_fmuladd32x4(v_shuffle64x2(v119, v122, 1, 2), *(uint128_u *)&local_198[128], v_fmuladd32x4(v90, v_shuffle32x4(v124, v124, 3, 2, 5, 4), v_fmul32x4(v88, v119))));
                v126 = *(uint128_t *)(((char *)(v102)) + 288);
                if ((uint16_t)(v101 >> 96) != 0xfffe) {
                    v127 = v126 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v128 = v_shuffle32x4(v127, v126, 0, 5, 2, 7);
                    v129 = ((char *)(v97)) + ((uint32_t)((uint64_t)(uint16_t)(v101 >> 96) * 3) << 4);
                    v130 = *(uint128_t *)v129;
                    v131 = v_shuffle32x4(v130, v130, 1, 2, 4, 7);
                    v132 = v_fneg32x4(v_shuffle32x4(v130, v130, 2, 0, 5, 7));
                    v133 = v_fmuladd32x4(v132, v_shuffle32x4(v118, v118, 1, 2, 4, 7), v_fmul32x4(v131, v_shuffle32x4(v118, v118, 2, 0, 5, 7)));
                    v134 = v_fadd32x4(v133, v133);
                    v135 = *(uint32_u *)(((char *)(v129)) + 8);
                    v136 = *(uint32_u *)(((char *)(v129)) + 12);
                    v137 = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
                    v138 = *(uint32_u *)v129;
                    v139 = *(uint32_u *)(((char *)(v129)) + 4);
                    v140 = v_shuffle32x4(v127, v126, 4, 1, 2, 7);
                    v126 = v_fmuladd32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_shuffle32x4(v140, v140, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_shuffle64x2(v126, v127, 1, 2), v_fmuladd32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_shuffle32x4(v128, v128, 3, 2, 5, 4), v_fmul32x4(v137, v126))));
                    v118 = v_fadd32x4(v_fmuladd32x4(v137, v134, v_fadd32x4(v118, *(uint128_u *)(((char *)(v129)) + 16))), v_fmuladd32x4(v132, v_shuffle32x4(v134, v134, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v134, v134, 2, 0, 5, 7), v131)));
                }
                v141 = v126 ^ u128(0x8000000080000000, 0x8000000080000000);
                v142 = v_shuffle32x4(v125, v125, 2, 0, 5, 7);
                v143 = v_shuffle32x4(v141, v126, 0, 5, 2, 7);
                v144 = v_shuffle32x4(v141, v126, 4, 1, 2, 7);
                v145 = v_fmuladd32x4(v_shuffle32x4(v144, v144, 1, 0, 7, 6), *(uint128_u *)&local_198[112], v_fmuladd32x4(v_shuffle64x2(v126, v141, 1, 2), *(uint128_u *)&local_198[128], v_fmuladd32x4(v90, v_shuffle32x4(v143, v143, 3, 2, 5, 4), v_fmul32x4(v88, v126))));
                v146 = v_fadd32x4(v145, v145);
                v147 = v_shuffle32x4(v145, v145, 3, 3, 7, 7);
                v148 = v_shuffle32x4(v145, v145, 1, 2, 4, 7);
                v149 = v_shuffle32x4(v145, v145, 2, 0, 5, 7);
                v150 = v_shuffle32x4(v146, v146, 1, 2, 4, 7);
                v151 = v_shuffle32x4(v146, v146, 2, 0, 5, 7);
                v152 = v_fmuladd32x4(v149, v146, v_fmul32x4(v147, v150));
                v153 = v_fmuladd32x4(v_fneg32x4(v147), v151, v_fmul32x4(v148, v146));
                v154 = v_shuffle32x4(v125, v125, 3, 3, 7, 7);
                v155 = v_shuffle32x4(v125, v125, 1, 2, 4, 7);
                v156 = v_fmuladd32x4(v_fneg32x4(v151), v149, v_fneg32x4(v_fmuladd32x4(v148, v150, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v157 = v_fadd32x4(v125, v125);
                v158 = v_shuffle32x4(v157, v157, 1, 2, 4, 7);
                v159 = *(uint128_t *)&local_198[96];
                v160 = v_fmuladd32x4(v142, v157, v_fmul32x4(v154, v158));
                v161 = v_shuffle32x4(v157, v157, 2, 0, 5, 7);
                v162 = v_fmuladd32x4(v_fneg32x4(v154), v161, v_fmul32x4(v155, v157));
                v163 = v_fmuladd32x4(v_fneg32x4(v161), v142, v_fneg32x4(v_fmuladd32x4(v155, v158, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v164 = *(uint128_t *)&local_198[80];
                v165 = v_fmuladd32x4(v91, v_shuffle32x4(v118, v118, 1, 2, 4, 7), v_fmul32x4(v159, v_shuffle32x4(v118, v118, 2, 0, 5, 7)));
                v166 = v_fadd32x4(v165, v165);
                *(uint128_t *)local_218 = v_shuffle32x4(v153, v_shuffle32x4(v156, v152, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_218[16] = v_shuffle32x4(v152, v_shuffle32x4(v153, v156, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_218[32] = v_shuffle32x4(v156, v_shuffle32x4(v152, v153, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_218[48] = v_fmuladd32x4(v91, v_shuffle32x4(v166, v166, 1, 2, 4, 7), v_fmuladd32x4(v159, v_shuffle32x4(v166, v166, 2, 0, 5, 7), v_fmuladd32x4(v88, v166, v_fadd32x4(v164, v118))));
                *(uint128_t *)local_1d8 = v_shuffle32x4(v162, v_shuffle32x4(v163, v160, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_1d8[16] = v_shuffle32x4(v160, v_shuffle32x4(v162, v163, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_1d8[32] = v_shuffle32x4(v163, v_shuffle32x4(v160, v162, 0, 5, 2, 3), 4, 5, 2, 3);
                *(uint128_t *)&local_1d8[48] = v_fmuladd32x4(v91, v_shuffle32x4(v121, v121, 1, 2, 4, 7), v_fmuladd32x4(v87, v_shuffle32x4(v121, v121, 2, 0, 5, 7), v_fmuladd32x4(v88, v121, v_fadd32x4(v68, v116))));
                sub_1455d0f90(v93, ((void *)(*(uint64_u *)&local_198[144])), local_218, local_1d8);
                v87 = v159;
                v68 = v164;
            continue_b71:
                v92 = v92 + 8;
            } while (*(uint64_u *)&local_198[168] != v92);
        }
    }
    sub_145322af0(((struct s_140233fd0_0 *)(*(uint64_u *)&local_198[144])));
    sub_1452e7a40(((struct class_1461ecb50 *)(local_198)));
    ((struct class_146187c20 *)((struct class_146187c20 *)local_198))->dtor();
    return;
}
