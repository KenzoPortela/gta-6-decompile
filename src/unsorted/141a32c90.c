#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a32c90.h"
#include "unsorted/140008a30.h"
#include "unsorted/140092750.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14025ea20.h"
#include "unsorted/14025ea80.h"
#include "unsorted/1402c03c0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405949b0.h"
#include "unsorted/1416d5c10.h"
#include "unsorted/1416d6920.h"
#include "unsorted/1416d6a40.h"
#include "unsorted/141a33590.h"
#include "unsorted/141a335b0.h"
#include "unsorted/14503d800.h"
#include "unsorted/14530d380.h"
#include "unsorted/1453896f0.h"
#include "unsorted/145ea8ae0.h"

uint64_t sub_141a32c90(struct s_14530d6f0_0 *a1, struct s_141a32c90_1 *a2, struct s_141a32c90_2 *a3, struct s_141a32c90_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    struct s_141a32c90_32 *v1;
    uint64_t v2, v3, v4, v11, v13, v15, v17, v19, v97, v98, v99, v100, v101, v102, v104, v105, v106, v107,
        v109, v111;
    uint8_t v5;
    float v6, v7, v14, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v48,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v66, v68, v70, v74, v76, v77, v82, v83, v89, v90,
        v92, v93;
    void *v8, *v10, *v103, *v108, *v110;
    struct class_14663ef50 *v9;
    struct s_14503e5b0_0 *v12;
    struct s_14503e5b0_0 *v16;
    struct s_14503e5b0_0 *v18;
    uint128_t v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v49, v50, v51, v52, v53, v54,
        v64, v65, v67, v69, v71, v72, v73, v75, v78, v79, v80, v81, v84, v85, v86, v87, v88, v91, v94,
        v95;
    uint32_t v46;
    struct s_141a32c90_33 *v96;
    struct s_140598d50_0 *v112;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint32_t local_f4;
    uint64_t local_f0;

    v1 = (struct s_141a32c90_32 *)a5;
    v2 = sub_141a33590(a4->f0x0_32, a4->f0x8_64);
    v3 = sub_141a335b0(v1);
    local_100 = (uint64_t)a1;
    v4 = sub_14530d6f0(a1);
    if ((uint8_t)v4 == 0) {
        return v4;
    }
    v5 = (uint8_t)v2 | (uint8_t)v3;
    v4 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | v5;
    if (v5 == 0) {
        return v4;
    }
    v6 = a3->f0x0_f32;
    if (v6 == 0.0f) {
        v7 = a3->f0x4_f32;
        if (v7 == 0.0f) {
            return v4;
        }
    }
    v8 = *(ptr_u *)&g_14abcc310;
    v9 = (struct class_14663ef50 *)VCALL(v8, 10)(v8, 128, 0);
    if (v9 != NULL) {
        v10 = (void *)v9 + 104;
        v9->f0x8_32 = 1;
        v9->f0x10_32 = 0;
        *(v256_u *)&v9->f0x18_64 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v9 + 40) = v256(0, 0, 0, 0);
        v9->f0x48_64 = (uint64_t)v10;
        v9->f0x60_32 = 0;
        *(uint128_u *)((void *)v9 + 80) = 0;
        v9->vt = (void *)&g_14663ef50;
        *(uint128_u *)v10 = 0;
        v9->f0x78_64 = 0;
    }
    if ((uint8_t)v2 != 0) {
        sub_14025ea80((void *)v9 + 24, (void *)v9 + 24, v9->f0x20_64 + 1);
        v11 = v9->f0x18_64 + (v9->f0x20_64 << 4);
        *(uint32_u *)(v11 - 16) = a4->f0x0_32;
        v12 = (struct s_14503e5b0_0 *)a4->f0x8_64;
        if (v12 != NULL) {
            sub_14503e5b0(v12);
            v13 = a4->f0x8_64;
        } else {
            v13 = 0;
        }
        *(uint64_u *)(v11 - 8) = v13;
    }
    v14 = as_f32(a8);
    if ((uint8_t)v3 != 0) {
        sub_1416d6920((void *)v9 + 48, (void *)v9 + 48, v9->f0x38_64 + 1);
        v15 = v9->f0x30_64 + v9->f0x38_64 * 40;
        *(uint32_u *)(v15 - 24) = v1->f0x10_32;
        *(uint128_u *)(v15 - 40) = *(uint128_u *)v1;
        v16 = (struct s_14503e5b0_0 *)v1->f0x18_64;
        if (v16 != NULL) {
            sub_14503e5b0(v16);
            v17 = v1->f0x18_64;
        } else {
            v17 = 0;
        }
        *(uint64_u *)(v15 - 16) = v17;
        v18 = (struct s_14503e5b0_0 *)v1->f0x20_64;
        if (v18 != NULL) {
            sub_14503e5b0(v18);
            v19 = v1->f0x20_64;
        } else {
            v19 = 0;
        }
        *(uint64_u *)(v15 - 8) = v19;
    }
    v20 = as_f32(a9);
    v21 = as_f32(a7);
    v22 = as_f32(a6);
    sub_14059a140(v9, (uint8_t)v2, (uint8_t)v3);
    if (v14 >= 0.0f || v20 >= 0.0f) {
        v23 = a2->f0x0_f32;
        v24 = a3->f0x0_f32;
        v25 = a2->f0x4_f32;
        v26 = a3->f0x4_f32;
        v27 = v23 + v24;
        v28 = v24 * 0.5f;
        v29 = v26 + v25;
        v30 = v26 * 0.5f;
        v31 = f32_min_x86(f32_min_x86(f32_max_x86(0.0f, v20), v28), v30);
        v32 = f32_min_x86(f32_min_x86(v22, v28), v30);
        v33 = f32_min_x86(f32_min_x86(f32_max_x86(0.0f, v14), v28), v30);
        v34 = f32_min_x86(f32_min_x86(v21, v28), v30);
        v35 = sub_145389d90(v29 - v31);
        local_124 = v35;
        v36 = sub_145389d90(v27);
        sub_14059adf0(v9, v36, v35);
        v37 = sub_145389d90(v29);
        v38 = sub_145389d90(v27 - v31);
        sub_1416d6a40(v9, v36, v37, v38, (uint32_t)v37);
        v39 = sub_145389d90(v33 + v23);
        sub_140598eb0(v9, v39, v37);
        v40 = sub_145389d90(v29 - v33);
        v41 = sub_145389d90(v23);
        sub_1416d6a40(v9, v41, v37, v41, (uint32_t)v40);
        v42 = sub_145389d90(v34 + v25);
        sub_140598eb0(v9, v41, v42);
        v43 = sub_145389d90(v25);
        v44 = sub_145389d90(v34 + v23);
        sub_1416d6a40(v9, v41, v43, v44, (uint32_t)v43);
        v45 = sub_145389d90(v27 - v32);
        sub_140598eb0(v9, v45, v43);
        v46 = (uint32_t)sub_145389d90(v32 + v25);
        sub_1416d6a40(v9, v36, v43, v36, v46);
        v47 = local_124;
        sub_140598eb0(v9, v36, v47);
    } else {
        v48 = a3->f0x4_f32;
        if (!(v22 > 0.0f) || !(v21 > 0.0f)) {
            v49 = sub_145389d90(a2->f0x4_32);
            v50 = sub_145389d90(a2->f0x0_32);
            v51 = sub_145389d90(v48);
            v52 = sub_145389d90(a3->f0x0_32);
            sub_14059adf0(v9, v50, v49);
            v53 = insert128(v52, as_u32(as_f32((uint32_t)v52) + as_f32((uint32_t)v50)), 0, 32);
            sub_140598eb0(v9, v53, v49);
            v54 = insert128(v51, as_u32(as_f32((uint32_t)v51) + as_f32((uint32_t)v49)), 0, 32);
            sub_140598eb0(v9, v53, v54);
            sub_140598eb0(v9, v50, v54);
            sub_140598eb0(v9, v50, v49);
        } else {
            v55 = a2->f0x4_f32;
            v56 = a2->f0x0_f32;
            v57 = a3->f0x0_f32;
            local_108 = as_u32(v55);
            v58 = v48 + v55;
            v59 = v57 + v56;
            local_120 = as_u32(v56);
            v60 = f32_min_x86(v21, v48 * 0.5f);
            v61 = f32_min_x86(v22, v57 * 0.5f);
            v62 = v58 - v60;
            v63 = v59 - v61;
            v64 = sub_145389d90(v62);
            local_118 = v64;
            v65 = sub_145389d90(v59);
            local_124 = v65;
            sub_14059adf0(v9, v65, v64);
            v66 = v60 * 0.70710677f;
            local_10c = as_u32(v66);
            v67 = sub_145389d90(v62 + v66);
            v68 = v61 * 0.70710677f;
            v69 = sub_145389d90(v68 + v63);
            local_104 = v69;
            v70 = v60 * 0.41421357f;
            local_114 = as_u32(v70);
            v71 = sub_145389d90(v62 + v70);
            sub_1416d6a40(v9, v65, v71, v69, (uint32_t)v67);
            v72 = sub_145389d90(v58);
            v73 = sub_145389d90(v63);
            v74 = v61 * 0.41421357f;
            local_11c = v73;
            v75 = sub_145389d90(v63 + v74);
            local_110 = v75;
            sub_1416d6a40(v9, v75, v72, v73, (uint32_t)v72);
            v76 = as_f32(local_120);
            v77 = v61 + v76;
            v78 = sub_145389d90(v77);
            sub_140598eb0(v9, v78, v72);
            v79 = sub_145389d90(v77 - v68);
            v80 = sub_145389d90(v77 - v74);
            sub_1416d6a40(v9, v80, v72, v79, (uint32_t)v67);
            v81 = sub_145389d90(v76);
            sub_1416d6a40(v9, v81, v71, v81, local_118);
            v82 = as_f32(local_108);
            v83 = v60 + v82;
            v84 = sub_145389d90(v83);
            sub_140598eb0(v9, v81, v84);
            v85 = sub_145389d90(v83 - as_f32(local_10c));
            v86 = sub_145389d90(v83 - as_f32(local_114));
            sub_1416d6a40(v9, v81, v86, v79, (uint32_t)v85);
            v87 = sub_145389d90(v82);
            sub_1416d6a40(v9, v80, v87, v78, (uint32_t)v87);
            sub_140598eb0(v9, local_11c, v87);
            sub_1416d6a40(v9, local_110, v87, local_104, (uint32_t)v85);
            v88 = local_124;
            sub_1416d6a40(v9, v88, v86, v88, (uint32_t)v84);
        }
    }
    v89 = v9->f0x54_f32;
    v90 = v9->f0x5c_f32;
    if (v90 != v89) {
        v91 = v9->f0x58_32;
        sub_140598eb0(v9, v89, v91);
    } else {
        v92 = v9->f0x58_f32;
        v93 = v9->f0x60_f32;
        if (f32_lessgreater(v93, v92)) {
            v94 = (uint128_t)as_u32(v92);
            sub_140598eb0(v9, v89, v94);
        } else if (f32_unordered(v93, v92)) {
            v95 = (uint128_t)as_u32(v92);
            sub_140598eb0(v9, v89, v95);
        }
    }
    sub_140092750(&local_f0, v9->f0x48_64);
    v96 = (struct s_141a32c90_33 *)local_f0;
    v97 = v96->f0x8_64;
    v98 = v96->f0x10_64;
    v99 = v97 + 1;
    if (v97 == -1) {
        if (v98 >> 1 > v99) {
            sub_145ea8ae0(v96, v99);
        }
    } else if (v98 < v99) {
        v100 = (v99 >> 2) + v99;
        if (v98 != v100) {
            if (v100 == 0) {
                v101 = v96->f0x0_64;
                if (v101 == 0) {
                    v102 = 0;
                    v96->f0x10_64 = v102;
                } else {
                    v103 = *(ptr_u *)&g_14abcc310;
                    VCALL(v103, 12)(v103, v101);
                    v104 = 0;
                    v105 = 0;
                    v96->f0x0_64 = v104;
                    v96->f0x10_64 = v105;
                }
            } else {
                v106 = v96->f0x0_64;
                v107 = (v100 + 3) & 0xfffffffffffffffc;
                if (v106 == 0) {
                    v108 = *(ptr_u *)&g_14abcc310;
                    local_f4 = 2;
                    v109 = VCALL(v108, 10)(v108, v107, &local_f4);
                    v96->f0x0_64 = v109;
                    v96->f0x10_64 = v107;
                } else {
                    v110 = *(ptr_u *)&g_14abcc310;
                    v111 = VCALL(v110, 11)(v110, v106, v107);
                    v96->f0x0_64 = v111;
                    v96->f0x10_64 = v107;
                }
            }
        }
    }
    v96->f0x8_64 = v99;
    v112 = (struct s_140598d50_0 *)local_100;
    *(uint8_t *)(v96->f0x0_64 + v99 - 1) = 6;
    v9->f0x10_32 = 5;
    v4 = sub_140598d50(v112, v9);
    return v4;
}
