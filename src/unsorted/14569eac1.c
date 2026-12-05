#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14569eac1.h"
#include "unsorted/1400548c0.h"

void sub_14569eac1(struct s_14569eac1_0 *a1, struct s_14569eac1_1 *a2, struct s_14569eac1_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v15, v16, v17, v35, v37, v40, v57, v68, v70, v73, v90, v99, v100, v101,
        v102, v103, v104, v105, v107, v110, v113, v116, v118, v119, v120, v121, v122, v123, v124, v125,
        v126;
    void *v6;
    v256_t v7, v8, v9, v10, v11, v12, v13, v22, v23, v24, v25, v26, v27, v29, v30, v39, v41, v46, v47,
        v48, v49, v50, v51, v52, v53, v55, v56, v72, v74, v79, v80, v81, v82, v83, v84, v85, v86, v88,
        v89;
    uint8_t v14;
    uint128_t v18, v19, v20, v21, v28, v31, v32, v33, v34, v42, v43, v44, v45, v54, v75, v76, v77, v78,
        v87;
    bool v36, v38, v69, v71, v106, v109, v112, v115, v127, v128;
    int32_t v58, v91, v92, v93, v94, v95, v96, v97, v98;
    uint32_t v59, v60, v61, v62, v63, v64, v65, v66, v67;
    int64_t v108, v111, v114, v117;

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    v3 = a3->f0x10_64;
    v4 = a3->f0x18_64;
    v5 = a2->f0x0_64;
    v6 = *(ptr_u *)&g_146842720;
    v7 = *(v256_u *)v6;
    v8 = *(v256_u *)(v6 + 32);
    v9 = *(v256_u *)*(uint64_u *)&g_146842750;
    v10 = *(v256_u *)*(uint64_u *)&g_1468427b0;
    v11 = *(v256_u *)*(uint64_u *)&g_146842780;
    v12 = *(v256_u *)*(uint64_u *)&g_1468427e0;
    v13 = *(v256_u *)*(uint64_u *)&g_146842810;
    v14 = (uint8_t)v5 & 1;
    v15 = a2->f0x18_64;
    v16 = a2->f0x10_64;
    v17 = a2->f0x8_64;
    v18 = trunc128_256(v9);
    v19 = extract128_256(v9, 128);
    v20 = 0;
    v21 = 0;
    while (v14 == 0) {
        v22 = concat256_128(v19, v18);
        if (ne1_256(and256(v22, v9), v256(0, 0, 0, 0))) {
            v23 = v_add32x8(v22, v7);
            v24 = v_add32x8(concat256_128(v21, v20), v8);
            v18 = trunc128_256(v23);
            v19 = extract128_256(v23, 128);
            v20 = trunc128_256(v24);
            v21 = extract128_256(v24, 128);
        }
        v25 = concat256_128(v19, v18);
        v26 = and256(v25, v10);
        v27 = concat256_128(v21, v20);
        __unknown("unlifted vpermd",   trunc128_256(v26),   trunc128_256(v12),   extract128_256(v26, 128),   extract128_256(v12, 128),   &v28);
        v29 = v_add32x8(v_ashr32x8(v25, 1), v_shl32x8(and256(v27, v11), 25));
        v30 = v_add32x8(v_ashr32x8(v27, 1), zext256_128(v_shl32x4(v28, 25)));
        v14 = (uint8_t)(v5 >> 1) & 1;
        v5 = (uint64_t)((((uint128_t)v17 << 64) | v5) >> 1);
        v18 = trunc128_256(v29);
        v19 = extract128_256(v29, 128);
        v20 = trunc128_256(v30);
        v21 = extract128_256(v30, 128);
        v17 = (uint64_t)((((uint128_t)v16 << 64) | v17) >> 1);
        v16 = (uint64_t)((((uint128_t)v15 << 64) | v16) >> 1);
        v15 = v15 >> 1;
    }
    v31 = 0;
    v32 = 0;
    v33 = 0;
    v34 = 0;
    for (;;) {
        if (v4 < v15 || (v4 <= v15 && (v3 < v16 || (v3 <= v16 && (v2 < v17 || (v2 <= v17 && v1 < v5)))))) {
            v35 = v5 - v1;
            v36 = v5 < v1;
            v37 = v17 - v2 - v36;
            v38 = sbb_borrow_u64(v17, v2, v36);
            v39 = v_sub32x8(concat256_128(v19, v18), concat256_128(v32, v31));
            v40 = v16 - v3 - v38;
            v41 = v_sub32x8(concat256_128(v21, v20), concat256_128(v34, v33));
            v15 = v15 - v4 - sbb_borrow_u64(v16, v3, v38);
            if (eq1_256(and256(v41, v13), v256(0, 0, 0, 0))) {
                v17 = v37;
                v16 = v40;
                v42 = trunc128_256(v39);
                v43 = extract128_256(v39, 128);
                v44 = trunc128_256(v41);
                v45 = extract128_256(v41, 128);
            } else {
                v46 = v_add32x8(v39, v7);
                v47 = v_add32x8(v41, v8);
                v17 = v37;
                v16 = v40;
                v42 = trunc128_256(v46);
                v43 = extract128_256(v46, 128);
                v44 = trunc128_256(v47);
                v45 = extract128_256(v47, 128);
            }
            for (;;) {
                v5 = (uint64_t)((((uint128_t)v17 << 64) | v35) >> 1);
                v17 = (uint64_t)((((uint128_t)v16 << 64) | v17) >> 1);
                v16 = (uint64_t)((((uint128_t)v15 << 64) | v16) >> 1);
                v15 = v15 >> 1;
                v48 = concat256_128(v43, v42);
                if (ne1_256(and256(v48, v9), v256(0, 0, 0, 0))) {
                    v49 = v_add32x8(v48, v7);
                    v50 = v_add32x8(concat256_128(v45, v44), v8);
                    v42 = trunc128_256(v49);
                    v43 = extract128_256(v49, 128);
                    v44 = trunc128_256(v50);
                    v45 = extract128_256(v50, 128);
                }
                v51 = concat256_128(v43, v42);
                v52 = and256(v51, v10);
                v53 = concat256_128(v45, v44);
                __unknown("unlifted vpermd",   trunc128_256(v52),   trunc128_256(v12),   extract128_256(v52, 128),   extract128_256(v12, 128),   &v54);
                v55 = v_add32x8(v_ashr32x8(v51, 1), v_shl32x8(and256(v53, v11), 25));
                v56 = v_add32x8(v_ashr32x8(v53, 1), zext256_128(v_shl32x4(v54, 25)));
                if (((uint8_t)(v35 >> 1) & 1) == 0) {
                    v35 = v5;
                    v42 = trunc128_256(v55);
                    v43 = extract128_256(v55, 128);
                    v44 = trunc128_256(v56);
                    v45 = extract128_256(v56, 128);
                } else {
                    break;
                }
            }
            if (v5 != 1) {
                v18 = trunc128_256(v55);
                v19 = extract128_256(v55, 128);
                v20 = trunc128_256(v56);
                v21 = extract128_256(v56, 128);
                continue;
            }
            v57 = v17 | v16;
            if (v57 == 0 && (v57 | v15) == 0) {
                v58 = trunc32_256(v55);
                v59 = trunc32_256(v56);
                v60 = extract32_256(v55, 32);
                v61 = extract32_256(v56, 32);
                v62 = extract32_256(v55, 64);
                v63 = extract32_256(v56, 64);
                v64 = extract32_256(v55, 96);
                v65 = extract32_256(v56, 96);
                v66 = extract32_256(v55, 128);
                v67 = extract32_256(v56, 128);
                break;
            }
            v18 = trunc128_256(v55);
            v19 = extract128_256(v55, 128);
            v20 = trunc128_256(v56);
            v21 = extract128_256(v56, 128);
        } else {
            v68 = v1 - v5;
            v69 = v1 < v5;
            v70 = v2 - v17 - v69;
            v71 = sbb_borrow_u64(v2, v17, v69);
            v72 = v_sub32x8(concat256_128(v32, v31), concat256_128(v19, v18));
            v73 = v3 - v16 - v71;
            v74 = v_sub32x8(concat256_128(v34, v33), concat256_128(v21, v20));
            v4 = v4 - v15 - sbb_borrow_u64(v3, v16, v71);
            if (eq1_256(and256(v74, v13), v256(0, 0, 0, 0))) {
                v2 = v70;
                v3 = v73;
                v75 = trunc128_256(v72);
                v76 = extract128_256(v72, 128);
                v77 = trunc128_256(v74);
                v78 = extract128_256(v74, 128);
            } else {
                v79 = v_add32x8(v72, v7);
                v80 = v_add32x8(v74, v8);
                v2 = v70;
                v3 = v73;
                v75 = trunc128_256(v79);
                v76 = extract128_256(v79, 128);
                v77 = trunc128_256(v80);
                v78 = extract128_256(v80, 128);
            }
            for (;;) {
                v1 = (uint64_t)((((uint128_t)v2 << 64) | v68) >> 1);
                v2 = (uint64_t)((((uint128_t)v3 << 64) | v2) >> 1);
                v3 = (uint64_t)((((uint128_t)v4 << 64) | v3) >> 1);
                v4 = v4 >> 1;
                v81 = concat256_128(v76, v75);
                if (ne1_256(and256(v81, v9), v256(0, 0, 0, 0))) {
                    v82 = v_add32x8(v81, v7);
                    v83 = v_add32x8(concat256_128(v78, v77), v8);
                    v75 = trunc128_256(v82);
                    v76 = extract128_256(v82, 128);
                    v77 = trunc128_256(v83);
                    v78 = extract128_256(v83, 128);
                }
                v84 = concat256_128(v76, v75);
                v85 = and256(v84, v10);
                v86 = concat256_128(v78, v77);
                __unknown("unlifted vpermd",   trunc128_256(v85),   trunc128_256(v12),   extract128_256(v85, 128),   extract128_256(v12, 128),   &v87);
                v88 = v_add32x8(v_ashr32x8(v84, 1), v_shl32x8(and256(v86, v11), 25));
                v89 = v_add32x8(v_ashr32x8(v86, 1), zext256_128(v_shl32x4(v87, 25)));
                if (((uint8_t)(v68 >> 1) & 1) == 0) {
                    v68 = v1;
                    v75 = trunc128_256(v88);
                    v76 = extract128_256(v88, 128);
                    v77 = trunc128_256(v89);
                    v78 = extract128_256(v89, 128);
                } else {
                    break;
                }
            }
            if (v1 != 1) {
                v31 = trunc128_256(v88);
                v32 = extract128_256(v88, 128);
                v33 = trunc128_256(v89);
                v34 = extract128_256(v89, 128);
                continue;
            }
            v90 = v2 | v3;
            if (v90 == 0 && (v90 | v4) == 0) {
                v58 = trunc32_256(v88);
                v59 = trunc32_256(v89);
                v60 = extract32_256(v88, 32);
                v61 = extract32_256(v89, 32);
                v62 = extract32_256(v88, 64);
                v63 = extract32_256(v89, 64);
                v64 = extract32_256(v88, 96);
                v65 = extract32_256(v89, 96);
                v66 = extract32_256(v88, 128);
                v67 = extract32_256(v89, 128);
                break;
            }
            v31 = trunc128_256(v88);
            v32 = extract128_256(v88, 128);
            v33 = trunc128_256(v89);
            v34 = extract128_256(v89, 128);
        }
    }
    v91 = v59 + (v58 >> 26);
    v92 = v60 + (v91 >> 26);
    v93 = v61 + (v92 >> 26);
    v94 = v62 + (v93 >> 26);
    v95 = v63 + (v94 >> 26);
    v96 = v64 + (v95 >> 26);
    v97 = v65 + (v96 >> 26);
    v98 = v66 + (v97 >> 26);
    v99 = (uint64_t)((uint32_t)v91 & 0x3ffffff) << 26;
    v100 = (uint64_t)((uint32_t)v93 & 0x3ffffff) << 26;
    v101 = (uint64_t)((uint32_t)v95 & 0x3ffffff) << 26;
    v102 = (uint64_t)((uint32_t)v97 & 0x3ffffff) << 26;
    v103 = (int64_t)(int32_t)(v67 + (v98 >> 26)) << 26;
    v104 = (uint32_t)v58 & 0x3ffffff;
    v105 = v104 + v99;
    v106 = add_carry_u64(v104, v99);
    v107 = (uint32_t)v92 & 0x3ffffff;
    v108 = v107 + v100 + v106;
    v109 = adc_carry_u64(v107, v100, v106);
    v110 = (uint32_t)v94 & 0x3ffffff;
    v111 = v110 + v101 + v109;
    v112 = adc_carry_u64(v110, v101, v109);
    v113 = (uint32_t)v96 & 0x3ffffff;
    v114 = v113 + v102 + v112;
    v115 = adc_carry_u64(v113, v102, v112);
    v116 = (uint32_t)v98 & 0x3ffffff;
    v117 = v116 + v103 + v115;
    if ((v117 < 0) ^ adc_overflow_s64(v116, v103, v115)) {
        v118 = v105 + 0x9cac2fc632551;
        v119 = v108 + 3054930678533947 + (v118 >> 52);
        v120 = v111 + 4503599622973178 + (v119 >> 52);
        v121 = v114 + 68719476735 + (v120 >> 52);
        v108 = v119 & 0xfffffffffffff;
        v111 = v120 & 0xfffffffffffff;
        v114 = v121 & 0xfffffffffffff;
        v117 = v117 + 281474976645120 + (v121 >> 52);
        v105 = v118 & 0xfffffffffffff;
    }
    v122 = v108 << 52;
    v123 = v108 >> 12;
    v124 = v111 << 40;
    v125 = v111 >> 24;
    v126 = v114 << 28;
    v127 = add_carry_u64(v105, v122);
    v128 = adc_carry_u64(v123, v124, v127);
    a1->f0x0_64 = v105 + v122;
    a1->f0x8_64 = v123 + v124 + v127;
    a1->f0x10_64 = v125 + v126 + v128;
    a1->f0x18_64 = (v114 >> 36) + (v117 << 16) + (uint64_t)adc_carry_u64(v125, v126, v128);
    return;
}
