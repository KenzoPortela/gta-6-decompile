#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417f8b10.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004c030.h"
#include "unsorted/141065fc0.h"
#include "unsorted/144d9a260.h"

int32_t class_1463fecd0::vf5(struct s_14001cf20_0 *a2)
{
    struct s_1417f8b10_32 *v1;
    uint64_t v2, v3, v4, v6, v13, v14, v19;
    bool v5, v16, v21;
    void *v7, *v8;
    struct s_1417f8b10_33 *v9;
    uint32_t v10, v11, v12, v15, v20;
    int32_t v17, v18;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab7f808));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x7ffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x7fff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            sub_1417f8c30(((struct s_1417f8c30_0 *)(v8)), this);
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f808));
            v10 = ((uint64_t)v8 - v9->f0x0_64) / v9->f0x8_32;
            v11 = a2->f0x48_32;
            v12 = ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)(v10 & 0x7fff) << 2)) << 7) & 0xffc00000) | v10 | 0xa0000;
            if (v11 != 0) {
                v13 = 0;
                do {
                    v14 = (uint64_t)a2 + (v13 << 2) + 40;
                    v15 = *(uint32_u *)v14;
                    v16 = v15 == -1;
                    *(uint32_u *)v14 = v16 ? v12 : v15;
                    if (v16) {
                        return v16 ? 0xffffffff : (uint64_t)v15;
                    }
                    v13 = v13 + 1;
                } while (v11 != v13);
            }
            for (;;) {
                v17 = a2->f0x48_32;
                v18 = v17 + 1;
                a2->f0x48_32 = v18;
                if (v18 > 8) break;
                v19 = (uint64_t)a2 + ((int64_t)v17 << 2) + 40;
                v20 = *(uint32_u *)v19;
                v21 = v20 == -1;
                *(uint32_u *)v19 = v21 ? v12 : v20;
                if (v20 == -1) {
                    return v21 ? 0xffffffff : (uint64_t)v20;
                }
            }
            __trap("bp");
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct s_1417f8c30_0 *sub_1417f8c30(struct s_1417f8c30_0 *a1, struct class_1463fecd0 *a2)
{
    uint16_t v1, v18, v21, v38, v41, v58, v61, v78, v81, v98, v101, v118;
    void *v2, *v10, *v19, *v22, *v30, *v39, *v42, *v50, *v59, *v62, *v70, *v79, *v82, *v90, *v99, *v102,
        *v110, *v119;
    uint64_t v3, v6, v8, v9, v20, v23, v26, v28, v29, v40, v43, v46, v48, v49, v60, v63, v66, v68, v69,
        v80, v83, v86, v88, v89, v100, v103, v106, v108, v109, v120;
    v256_t v4, v5, v7, v11, v12, v13, v14, v15, v17, v24, v25, v27, v31, v32, v33, v34, v35, v37, v44,
        v45, v47, v51, v52, v53, v54, v55, v57, v64, v65, v67, v71, v72, v73, v74, v75, v77, v84, v85,
        v87, v91, v92, v93, v94, v95, v97, v104, v105, v107, v111, v112, v113, v114, v115, v117;
    uint128_t v16, v36, v56, v76, v96, v116;

    a1->f0x4_8 = a2->f0xc_8;
    a1->f0x0_32 = a2->f0x8_32;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    v1 = a2->f0x18_16;
    if (v1 != 0) {
        a1->f0x10_16 = v1;
        a1->f0x12_16 = v1;
        v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        v3 = (uint64_t)v1 + 0x3fffffffffffffff;
        v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v5 = v_eq32x8(v4, v4);
        v6 = v3 & 0x3fffffffffffffff;
        v7 = or256(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v8 = 0;
        v9 = 0;
        do {
            v10 = ((char *)(v2)) + v8;
            v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v12 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 24), (uint128_t)((uint64_t)v10 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v10 + 16), (uint128_t)((uint64_t)v10 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 8), (uint128_t)((uint64_t)v10 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v10, (uint128_t)((uint64_t)v10 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v13 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v5);
            v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
            v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v5);
            v16 = (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13)));
            v17 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v2,   v9,   0,   trunc128_256(v17),   0,   extract128_256(v17, 128));
            v9 = v9 + 8;
            v8 = v8 + 32;
        } while (v6 - ((uint32_t)v3 & 7) + 8 != v9);
        a1->f0x8_64 = (uint64_t)v2;
        v18 = a1->f0x10_16;
        if (v18 != 0) {
            v19 = (void *)a2->f0x10_64;
            v20 = 0;
            do {
                *(uint32_u *)(((char *)(v2)) + v20) = *(uint32_u *)(((char *)(v19)) + v20);
                v20 = v20 + 4;
            } while ((uint32_t)v18 << 2 != v20);
        }
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    v21 = a2->f0x28_16;
    if (v21 != 0) {
        a1->f0x20_16 = v21;
        a1->f0x22_16 = v21;
        v22 = (void *)sub_144d9c140(4, (uint64_t)v21 << 2);
        v23 = (uint64_t)v21 + 0x3fffffffffffffff;
        v24 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v25 = v_eq32x8(v24, v24);
        v26 = v23 & 0x3fffffffffffffff;
        v27 = or256(v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v28 = 0;
        v29 = 0;
        do {
            v30 = ((char *)(v22)) + v28;
            v31 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
            v32 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v30 + 24), (uint128_t)((uint64_t)v30 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v30 + 16), (uint128_t)((uint64_t)v30 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v30 + 8), (uint128_t)((uint64_t)v30 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v30, (uint128_t)((uint64_t)v30 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v33 = xor256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v25);
            v34 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)));
            v35 = xor256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), v25);
            v36 = (((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33)));
            v37 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v36, v36, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v22,   v29,   0,   trunc128_256(v37),   0,   extract128_256(v37, 128));
            v29 = v29 + 8;
            v28 = v28 + 32;
        } while (v26 - ((uint32_t)v23 & 7) + 8 != v29);
        a1->f0x18_64 = (uint64_t)v22;
        v38 = a1->f0x20_16;
        if (v38 != 0) {
            v39 = (void *)a2->f0x20_64;
            v40 = 0;
            do {
                *(uint32_u *)(((char *)(v22)) + v40) = *(uint32_u *)(((char *)(v39)) + v40);
                v40 = v40 + 4;
            } while ((uint32_t)v38 << 2 != v40);
        }
    }
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    v41 = a2->f0x38_16;
    if (v41 != 0) {
        a1->f0x30_16 = v41;
        a1->f0x32_16 = v41;
        v42 = (void *)sub_144d9c140(4, (uint64_t)v41 << 2);
        v43 = (uint64_t)v41 + 0x3fffffffffffffff;
        v44 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v45 = v_eq32x8(v44, v44);
        v46 = v43 & 0x3fffffffffffffff;
        v47 = or256(v_shuffle64x4(zext256_64(v46), zext256_64(v46), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v48 = 0;
        v49 = 0;
        do {
            v50 = ((char *)(v42)) + v48;
            v51 = v_shuffle64x4(zext256_64(v49), zext256_64(v49), 0, 0, 0, 0);
            v52 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v50 + 24), (uint128_t)((uint64_t)v50 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v50 + 16), (uint128_t)((uint64_t)v50 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v50 + 8), (uint128_t)((uint64_t)v50 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v50, (uint128_t)((uint64_t)v50 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v53 = xor256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), v45);
            v54 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v51, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v47)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v51, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v47)));
            v55 = xor256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v45);
            v56 = (((uint128_t)v_truncsats32to16x4(extract128_256(v55, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v55))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v53, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v53)));
            v57 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v56, v56, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v42,   v49,   0,   trunc128_256(v57),   0,   extract128_256(v57, 128));
            v49 = v49 + 8;
            v48 = v48 + 32;
        } while (v46 - ((uint32_t)v43 & 7) + 8 != v49);
        a1->f0x28_64 = (uint64_t)v42;
        v58 = a1->f0x30_16;
        if (v58 != 0) {
            v59 = (void *)a2->f0x30_64;
            v60 = 0;
            do {
                *(uint32_u *)(((char *)(v42)) + v60) = *(uint32_u *)(((char *)(v59)) + v60);
                v60 = v60 + 4;
            } while ((uint32_t)v58 << 2 != v60);
        }
    }
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    v61 = a2->f0x48_16;
    if (v61 != 0) {
        a1->f0x40_16 = v61;
        a1->f0x42_16 = v61;
        v62 = (void *)sub_144d9c140(4, (uint64_t)v61 << 2);
        v63 = (uint64_t)v61 + 0x3fffffffffffffff;
        v64 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v65 = v_eq32x8(v64, v64);
        v66 = v63 & 0x3fffffffffffffff;
        v67 = or256(v_shuffle64x4(zext256_64(v66), zext256_64(v66), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v68 = 0;
        v69 = 0;
        do {
            v70 = ((char *)(v62)) + v68;
            v71 = v_shuffle64x4(zext256_64(v69), zext256_64(v69), 0, 0, 0, 0);
            v72 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v70 + 24), (uint128_t)((uint64_t)v70 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v70 + 16), (uint128_t)((uint64_t)v70 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v70 + 8), (uint128_t)((uint64_t)v70 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v70, (uint128_t)((uint64_t)v70 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v73 = xor256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), v65);
            v74 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v71, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v71, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v67)));
            v75 = xor256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), v65);
            v76 = (((uint128_t)v_truncsats32to16x4(extract128_256(v75, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v75))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v73, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v73)));
            v77 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v76, v76, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v62,   v69,   0,   trunc128_256(v77),   0,   extract128_256(v77, 128));
            v69 = v69 + 8;
            v68 = v68 + 32;
        } while (v66 - ((uint32_t)v63 & 7) + 8 != v69);
        a1->f0x38_64 = (uint64_t)v62;
        v78 = a1->f0x40_16;
        if (v78 != 0) {
            v79 = (void *)a2->f0x40_64;
            v80 = 0;
            do {
                *(uint32_u *)(((char *)(v62)) + v80) = *(uint32_u *)(((char *)(v79)) + v80);
                v80 = v80 + 4;
            } while ((uint32_t)v78 << 2 != v80);
        }
    }
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    v81 = a2->f0x58_16;
    if (v81 != 0) {
        a1->f0x50_16 = v81;
        a1->f0x52_16 = v81;
        v82 = (void *)sub_144d9c140(4, (uint64_t)v81 << 2);
        v83 = (uint64_t)v81 + 0x3fffffffffffffff;
        v84 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v85 = v_eq32x8(v84, v84);
        v86 = v83 & 0x3fffffffffffffff;
        v87 = or256(v_shuffle64x4(zext256_64(v86), zext256_64(v86), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v88 = 0;
        v89 = 0;
        do {
            v90 = ((char *)(v82)) + v88;
            v91 = v_shuffle64x4(zext256_64(v89), zext256_64(v89), 0, 0, 0, 0);
            v92 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v90 + 24), (uint128_t)((uint64_t)v90 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v90 + 16), (uint128_t)((uint64_t)v90 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v90 + 8), (uint128_t)((uint64_t)v90 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v90, (uint128_t)((uint64_t)v90 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v93 = xor256(v_shuffle64x4(v92, v92, 0, 2, 1, 3), v85);
            v94 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v91, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v87)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v91, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v87)));
            v95 = xor256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), v85);
            v96 = (((uint128_t)v_truncsats32to16x4(extract128_256(v95, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v95))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v93, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v93)));
            v97 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v96, v96, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v82,   v89,   0,   trunc128_256(v97),   0,   extract128_256(v97, 128));
            v89 = v89 + 8;
            v88 = v88 + 32;
        } while (v86 - ((uint32_t)v83 & 7) + 8 != v89);
        a1->f0x48_64 = (uint64_t)v82;
        v98 = a1->f0x50_16;
        if (v98 != 0) {
            v99 = (void *)a2->f0x50_64;
            v100 = 0;
            do {
                *(uint32_u *)(((char *)(v82)) + v100) = *(uint32_u *)(((char *)(v99)) + v100);
                v100 = v100 + 4;
            } while ((uint32_t)v98 << 2 != v100);
        }
    }
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    v101 = a2->f0x68_16;
    if (v101 != 0) {
        a1->f0x60_16 = v101;
        a1->f0x62_16 = v101;
        v102 = (void *)sub_144d9c140(4, (uint64_t)v101 << 2);
        v103 = (uint64_t)v101 + 0x3fffffffffffffff;
        v104 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v105 = v_eq32x8(v104, v104);
        v106 = v103 & 0x3fffffffffffffff;
        v107 = or256(v_shuffle64x4(zext256_64(v106), zext256_64(v106), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v108 = 0;
        v109 = 0;
        do {
            v110 = ((char *)(v102)) + v108;
            v111 = v_shuffle64x4(zext256_64(v109), zext256_64(v109), 0, 0, 0, 0);
            v112 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v110 + 24), (uint128_t)((uint64_t)v110 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v110 + 16), (uint128_t)((uint64_t)v110 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v110 + 8), (uint128_t)((uint64_t)v110 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v110, (uint128_t)((uint64_t)v110 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v113 = xor256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), v105);
            v114 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v111, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v107)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v111, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v107)));
            v115 = xor256(v_shuffle64x4(v114, v114, 0, 2, 1, 3), v105);
            v116 = (((uint128_t)v_truncsats32to16x4(extract128_256(v115, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v115))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v113, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v113)));
            v117 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v116, v116, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v102,   v109,   0,   trunc128_256(v117),   0,   extract128_256(v117, 128));
            v109 = v109 + 8;
            v108 = v108 + 32;
        } while (v106 - ((uint32_t)v103 & 7) + 8 != v109);
        a1->f0x58_64 = (uint64_t)v102;
        v118 = a1->f0x60_16;
        if (v118 != 0) {
            v119 = (void *)a2->f0x60_64;
            v120 = 0;
            do {
                *(uint32_u *)(((char *)(v102)) + v120) = *(uint32_u *)(((char *)(v119)) + v120);
                v120 = v120 + 4;
            } while ((uint32_t)v118 << 2 != v120);
        }
    }
    *(uint128_u *)(((char *)((void *)a1)) + 104) = *(uint128_u *)(((char *)((void *)a2)) + 112);
    a1->f0x78_32 = a2->f0x80_32;
    a1->f0x7c_32 = a2->f0x84_32;
    return a1;
}
