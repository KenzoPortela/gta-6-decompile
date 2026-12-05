#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145254030.h"
#include "unsorted/140007210.h"
#include "unsorted/140054280.h"
#include "unsorted/140253860.h"
#include "unsorted/1403032c0.h"
#include "unsorted/1403534f0.h"
#include "unsorted/1403e3da0.h"
#include "unsorted/1403e3dc0.h"
#include "unsorted/1403e3df0.h"
#include "unsorted/1403e3e00.h"
#include "unsorted/1407c0250.h"
#include "unsorted/1408de5d0.h"
#include "unsorted/140ac59d0.h"
#include "unsorted/140c9b750.h"
#include "unsorted/14483ba20.h"
#include "unsorted/144843490.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144dad4b0.h"
#include "unsorted/144e77710.h"
#include "unsorted/144e7aff0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f3cc90.h"
#include "unsorted/144fc44c0.h"
#include "unsorted/1450de3c0.h"
#include "unsorted/145109ec0.h"
#include "unsorted/1451d8780.h"
#include "unsorted/145271240.h"
#include "unsorted/1452dde70.h"

void sub_145254030(void)
{
    struct s_145254030_32 *v1;
    float v2, v3, v4, v29, v30, v35, v37, v39, v54, v55, v56, v57, v58, v65, v70, v75, v76, v79, v80,
        v81, v84, v85, v87, v91, v92, v97, v101, v102, v104, v105, v107, v108, v109, v112, v116, v117,
        v118, v119, v120;
    uint8_t v5, v9, v13, v15, v64;
    uint32_t v6, v8, v10, v11, v12, v18, v31, v40, v61, v66, v106, v110, v111, v113;
    uint64_t v7, v14, v16, v36, v59, v60, v62, v71, v73, v103;
    void *v17;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v26, v27, v33, v34, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v63, v68, v69, v72, v74, v77, v78, v82, v83, v86, v88, v89, v90,
        v93, v94, v95, v96, v99, v100, v114, v115;
    int32_t v28, v32, v67;
    v256_t v38;
    bool v98;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint8_t local_158[48];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (*(int32_u *)&g_14aaf2fd4 > 0) {
        sub_1403e3df0(g_14aac0720);
        sub_1403e3df0(g_14aac0ec0);
        *(uint8_t *)&g_14aac0ea1 = 1;
    } else {
        v1 = (struct s_145254030_32 *)sub_145110600();
        v2 = *(float_u *)&g_14a9f4988;
        v3 = *(float_u *)&g_14a9f498c;
        *(float_u *)&local_168[12] = v2;
        if (v2 != 0.0f) {
            v4 = f32_fma(v3, *(float_u *)&g_14a9f3d28 + -1.0f, 1.0f);
        } else {
            v4 = 1.0f;
        }
        v5 = *(uint8_t *)&g_14aab85ab;
        *(float_u *)&local_168[8] = v4;
        *(float_u *)&local_168[4] = v3;
        if (v1 != NULL) {
            v6 = v1->f0xdd0_32;
            if ((uint8_t)sub_144db0d70(v6) == 0) {
                if ((uint8_t)sub_144db0da0(v6) == 0) {
                    v7 = sub_144db0d40(v6);
                    *(uint32_u *)local_168 = 0;
                    local_16c = 0;
                    if (v5 == 0 || (uint8_t)v7 != 0) goto L_14525413d;
                    goto L_145254b51;
                }
            }
            *(uint32_u *)local_168 = 0;
            local_16c = 0;
            goto L_14525413d;
        }
        *(uint32_u *)local_168 = 0;
        local_16c = 0;
        if (v5 != 0) {
        L_145254b51:
            sub_1403e3ef0();
            local_170 = *(uint32_u *)&g_149e70d90;
            v8 = 8;
            v9 = 1;
            v10 = 10;
            goto L_b11;
        }
    L_14525413d:
        sub_144fc44c0(local_168, &local_16c, 10);
        v11 = local_16c;
        v12 = *(uint32_u *)local_168;
        sub_1403e3ef0();
        local_170 = *(uint32_u *)&g_149e70d90;
        if (v12 >= v11) {
            if (v11 != 10) {
                return;
            }
            sub_1403e3e00(9);
            v9 = 0;
            goto L_b32;
        }
        v8 = v12;
        v9 = 0;
        v10 = v11;
    L_b11:
        v13 = 0;
        do {
            if (v8 != 9) {
                v14 = (int32_t)v8;
                v15 = (v8 == 8) | v9;
                v16 = v14 * 1600;
                v17 = (void *)&g_14aab85b0 + v16;
                v18 = *(uint32_u *)(g_14aab8bec + v16);
                if (v18 == 0) {
                    v19 = sub_1452dde70(0);
                    v20 = sub_1452dde70(1);
                    v21 = sub_1452dde70(2);
                    v22 = sub_1452dde70(3);
                    v23 = sub_1452dde70(4);
                    v24 = sub_1452dde70(5);
                    v25 = sub_1452dde70(6);
                    v26 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v23, v24, 0, 4, 2, 3), v25, 0, 1, 4, 3), sub_1452dde70(7), 0, 1, 2, 4);
                    v27 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v19, v20, 0, 4, 2, 3), v21, 0, 1, 4, 3), v22, 0, 1, 2, 4);
                } else {
                    v28 = 0;
                    v29 = 0.0f;
                    do {
                        v30 = v29 + *(float_u *)(v17 + ((int64_t)v28 << 2) + 1008);
                        v31 = v28 + 1;
                        v28 = v31;
                        v29 = v30;
                    } while (v18 != (uint32_t)v28);
                    v32 = 0;
                    v33 = 0;
                    v34 = 0;
                    v35 = *(float_u *)&g_14aac1650;
                    do {
                        v36 = v32;
                        if (!(v30 > 0.0f)) {
                            v37 = 1.0f;
                        } else {
                            v37 = 1.0f / v30 * *(float_u *)(v17 + (v36 << 2) + 1008);
                        }
                        v38 = v_fmuladd32x8(v_shuffle32x8(zext256_32(as_u32(v37)), zext256_32(as_u32(v37)), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)((void *)&g_14aab85c0 + v16 + (v36 << 5)), concat256_128(v34, v33));
                        if (v15 != 0) {
                            v39 = f32_fma(v37, *(float_u *)(v17 + (v36 << 2) + 1488), v35);
                            *(float_u *)&g_14aac1650 = v39;
                            v35 = v39;
                        }
                        v40 = v32 + 1;
                        v13 = v13 | (*(uint8_t *)(v17 + (v36 << 2) + 912) >> 6);
                        v32 = v40;
                        v33 = trunc128_256(v38);
                        v34 = extract128_256(v38, 128);
                    } while (v18 != (uint32_t)v32);
                    v27 = trunc128_256(v38);
                    v26 = extract128_256(v38, 128);
                }
                *(v256_u *)&local_158[16] = concat256_128(v26, v27);
                ((void (*)(FD_ANYARGS))sub_145254b90)(v17, 0, v27,   &v41);
                v42 = *(uint128_u *)&local_158[16];
                ((void (*)(FD_ANYARGS))sub_145254b90)(v17, 1, v_shuffle32x4(v42, v42, 1, 1, 3, 3),   &v43);
                v44 = *(uint128_u *)&local_158[16];
                ((void (*)(FD_ANYARGS))sub_145254b90)(v17, 2, v_shuffle64x2(v44, v44, 1, 0),   &v45);
                v46 = *(uint128_u *)&local_158[16];
                ((void (*)(FD_ANYARGS))sub_145254b90)(v17, 3, v_shuffle32x4(v46, v46, 3, 3, 3, 3),   &v47);
                v48 = extract128_256(*(v256_u *)&local_158[16], 128);
                ((void (*)(FD_ANYARGS))sub_145254b90)(v17, 4, v48,   &v49);
                ((void (*)(FD_ANYARGS))sub_145254b90)(v17, 5, v_shuffle32x4(v48, v48, 1, 1, 3, 3),   &v50);
                ((void (*)(FD_ANYARGS))sub_145254b90)(v17, 6, v_shuffle64x2(v48, v48, 1, 2),   &v51);
                ((void (*)(FD_ANYARGS))sub_145254b90)(v17, 7, v_shuffle32x4(v48, v48, 3, 3, 7, 7),   &v52);
                if (v15 != 0) {
                    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(&g_14aac1660, *(uint32_u *)&g_14aac1650, *(uint32_u *)&g_149f13f40,   &v53);
                    *(uint32_u *)&g_14aac1650 = v53;
                }
                v54 = *(float_u *)&local_168[12];
                if (!f32_lessgreater(v54, 0.0f)) {
                    if (!f32_unordered(v54, 0.0f)) {
                        v55 = as_f32((uint32_t)v41);
                        goto L_b26;
                    }
                }
                v56 = *(float_u *)&g_14a9f3d20;
                v57 = *(float_u *)&local_168[8] * *(float_u *)&g_14aac1650;
                *(float_u *)&g_14aac1650 = v57;
                if (v56 > 0.0f) {
                    v55 = f32_fma(v56 - as_f32((uint32_t)v41), *(float_u *)&local_168[4], as_f32((uint32_t)v41));
                } else {
                    v55 = as_f32((uint32_t)v41);
                }
                v58 = *(float_u *)&g_14a9f3d24;
                if (v58 > 0.0f) {
                    *(float_u *)&g_14aac1650 = f32_fma(v58 - v57, *(float_u *)&local_168[4], v57);
                }
            L_b26:
                v59 = v14 * 192;
                *(float_u *)(g_14aac0ed0 + v59) = v55;
                *(uint32_u *)(g_14aac0ed4 + v59) = v43;
                *(uint32_u *)(g_14aac0ed8 + v59) = v45;
                *(uint32_u *)(g_14aac0edc + v59) = v47;
                *(uint32_u *)(g_14aac0ee0 + v59) = v49;
                *(uint32_u *)(g_14aac0ee4 + v59) = v50;
                *(uint32_u *)(g_14aac0ee8 + v59) = v51;
                *(uint32_u *)(g_14aac0eec + v59) = v52;
                sub_1403e3f90(*(uint32_u *)(g_14aab8be4 + v16), v8, v13 & 1);
            }
            if (v9 == 0) goto continue_1452543a6;
            if (v10 != 10) {
                return;
            }
            sub_1403e3e00(9);
            sub_1403e3e00(0);
            sub_1403e3e00(1);
            sub_1403e3e00(2);
            sub_1403e3e00(3);
            sub_1403e3e00(4);
            sub_1403e3e00(5);
            sub_1403e3e00(6);
            v60 = 7;
            sub_1403e3e00(v60);
            goto L_b32;
        continue_1452543a6:
            v61 = v8 + 1;
            v8 = v61;
        } while (v8 != v10);
        if (v10 != 10) {
            return;
        }
        v62 = 9;
        sub_1403e3e00(v62);
    L_b32:
        *(uint8_t *)&g_14aac1640 = v9;
        sub_144ec37c0(&local_108);
        local_118 = local_108;
        sub_144f3ce30(&local_f8, &local_118);
        v63 = local_f8;
        v64 = *(uint8_t *)&g_14aac16e0;
        v65 = as_f32(local_170) * 50.0f;
        v66 = 0;
        v67 = 0;
        do {
            if (((uint8_t)v66 & 1) != 0) goto continue_b60;
            v68 = sub_1403e3da0(v66);
            sub_1403e3dc0(local_158, v66);
            if (!(as_f32((uint32_t)v68) > 0.0f)) {
                sub_1403e3ec0(&local_128, v66);
                v69 = v_fmuladd32x4(u128(0xc2c80000c2c80000, 0xc2c80000c2c80000), local_128, *(uint128_u *)local_158);
                *(uint8_t *)(g_14aac0f70 + (int64_t)v67 * 192) = 0;
                *(uint128_t *)local_158 = v69;
                v70 = 100.0f;
            } else {
                *(uint8_t *)(g_14aac0f70 + (int64_t)v67 * 192) = 1;
                v70 = as_f32((uint32_t)v68);
            }
            if (v67 != 8) {
                if (!(100.0f > v70) || (v64 & 1) == 0) {
                    v71 = v67;
                    *(uint128_t *)(g_14aac0ec0 + v71 * 192) = *(uint128_t *)local_158;
                } else {
                    v71 = v67;
                    v72 = *(uint128_t *)local_158;
                    v73 = v71 * 192;
                    v74 = *(uint128_t *)(g_14aac0720 + v73);
                    if (as_f32((uint32_t)v72) > as_f32((uint32_t)v74)) {
                        v75 = v65 + as_f32((uint32_t)v74);
                        v76 = as_f32((uint32_t)v72);
                        v77 = (uint128_t)as_u32(v75);
                    } else {
                        if (!(as_f32((uint32_t)v74) > as_f32((uint32_t)v72))) goto L_b45;
                        v76 = as_f32((uint32_t)v74) - v65;
                        v75 = as_f32((uint32_t)v72);
                        v77 = insert128(v74, as_u32(v76), 0, 32);
                    }
                    if (!(v75 > v76)) {
                        v74 = v_shuffle32x4(v74, v77, 4, 1, 2, 3);
                    } else {
                        v74 = v_shuffle32x4(v74, v72, 4, 1, 2, 3);
                    }
                L_b45:
                    v78 = v_shuffle32x4(v74, v74, 1, 1, 3, 3);
                    v79 = as_f32((uint32_t)v_shuffle32x4(v72, v72, 1, 1, 3, 3));
                    if (v79 > as_f32((uint32_t)v78)) {
                        v80 = v65 + as_f32((uint32_t)v78);
                        v81 = v79;
                        v82 = (uint128_t)as_u32(v80);
                        v79 = v80;
                    } else {
                        if (!(as_f32((uint32_t)v78) > v79)) goto L_b49;
                        v81 = as_f32((uint32_t)v78) - v65;
                        v82 = insert128(v78, as_u32(v81), 0, 32);
                    }
                    if (!(v79 > v81)) {
                        v74 = v_shuffle32x4(v74, v82, 0, 4, 2, 3);
                    } else {
                        v74 = v_shuffle32x4(v74, v72, 0, 5, 2, 3);
                    }
                L_b49:
                    v83 = v_shuffle64x2(v74, v74, 1, 2);
                    v84 = as_f32((uint32_t)v_shuffle64x2(v72, v72, 1, 2));
                    if (v84 > as_f32((uint32_t)v83)) {
                        v85 = v65 + as_f32((uint32_t)v83);
                        if (!(v85 > v84)) {
                            v86 = (uint128_t)as_u32(v85);
                            goto L_b103;
                        }
                    } else {
                        if (!(as_f32((uint32_t)v83) > v84)) goto L_b57;
                        v87 = as_f32((uint32_t)v83) - v65;
                        if (!(v84 > v87)) {
                            v86 = insert128(v83, as_u32(v87), 0, 32);
                            goto L_b103;
                        }
                    }
                    v74 = v_shuffle32x4(v74, v72, 0, 1, 6, 3);
                    goto L_b57;
                L_b103:
                    v74 = v_shuffle32x4(v74, v86, 0, 1, 4, 3);
                L_b57:
                    *(uint128_t *)(g_14aac0ec0 + v73) = v74;
                    v88 = v_fsub32x4(v74, v63);
                    v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v91 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7)));
                    v92 = as_f32(rsqrtss(as_u32(v91)));
                    v70 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v91) & as_u32(f32_fma(f32_fma(-0.5f, v92 * v92 * v91, 0.5f), v92, v92) * v91));
                }
                *(float_u *)(g_14aac0f60 + v71 * 192) = v70;
            }
            v67 = v67 + 1;
        continue_b60:
            v66 = v66 + 1;
        } while (v66 != 16);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(0, 0,   &v93);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(0, 1,   &v94);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(0, 2,   &v95);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(0, 3,   &v96);
        v97 = (as_f32((uint32_t)v94) + as_f32((uint32_t)v93) + (as_f32((uint32_t)v96) + as_f32((uint32_t)v95))) * 0.25f;
        v98 = v97 > 0.0f;
        if (v98) {
            v99 = v_shuffle64x2(v63, v63, 1, 2);
            v100 = v_shuffle32x4(v63, insert128(v99, as_u32(as_f32((uint32_t)v99) + v97), 0, 32), 0, 1, 4, 3);
        } else {
            v100 = v_fadd32x4(v63, u128(0x42c8000042c80000, 0x0));
        }
        if (!v98) {
            v97 = 100.0f;
        }
        *(uint128_t *)&g_14aac1580 = v100;
        v101 = as_f32(local_170);
        *(float_u *)&g_14aac1620 = v97;
        *(uint8_t *)&g_14aac1630 = v98;
        *(uint128_t *)&g_14aac14c0 = v63;
        *(uint32_u *)&g_14aac1560 = 0;
        *(uint8_t *)&g_14aac1570 = 1;
        v102 = v101 * 0.1f;
        v103 = 0;
        do {
            if (*(uint8_t *)(g_14aac0f70 + v103) != 1) goto continue_b94;
            v104 = *(float_u *)(g_14aac0ec4 + v103);
            v105 = *(float_u *)&g_149ed84a4;
            if (!(v104 >= v105)) {
                v106 = 0xffffffff;
            } else {
                v107 = *(float_u *)&g_149ed84b4;
                if (!(f32_fma(v107, (float)(int64_t)(uint64_t)*(uint32_u *)&g_149ed84ac, v105) > v104)) {
                    v106 = 0xffffffff;
                } else {
                    v106 = f32_to_i64_trunc(f32_fma(f32_round_floor(100.0f * v104), 0.01f, -v105) / v107);
                }
            }
            v108 = *(float_u *)(g_14aac0ec0 + v103);
            v109 = *(float_u *)&g_149ed84a0;
            v110 = *(uint32_u *)&g_149ed84a8;
            if (!(v108 >= v109)) {
                v111 = 0xffffffff;
            } else {
                v112 = *(float_u *)&g_149ed84b0;
                if (!(f32_fma(v112, (float)(int64_t)(uint64_t)v110, v109) > v108)) {
                    v111 = 0xffffffff;
                } else {
                    v111 = f32_to_i64_trunc(f32_fma(f32_round_floor(100.0f * v108), 0.01f, -v109) / v112);
                }
            }
            if (*(uint32_u *)&g_149ed84ac > v106) {
                v113 = v106 * v110 + v111;
            } else {
                v113 = 0xffffffff;
            }
            if (v110 <= v111) {
                v113 = 0xffffffff;
            }
            *(uint32_u *)(g_14aac0f6c + v103) = v113;
            ((void (*)(FD_ANYARGS))sub_145254c00)(v113,   &v114);
            ((void (*)(FD_ANYARGS))sub_145254bb0)(v113,   &v115);
            if (*(uint8_t *)&g_14aac16e0 != 1) {
                v116 = as_f32((uint32_t)v115);
                v117 = as_f32((uint32_t)v114);
            } else {
                v118 = *(float_u *)(g_14aac07c8 + v103);
                if (!(v118 > as_f32((uint32_t)v114))) {
                    if (!(as_f32((uint32_t)v114) > v118)) {
                        v117 = as_f32((uint32_t)v114);
                    } else {
                        v117 = as_f32((uint32_t)v114) - v102;
                        if (v118 > v117) {
                            v117 = v118;
                        }
                    }
                } else {
                    v117 = as_f32((uint32_t)v114) + v102;
                    if (v117 > v118) {
                        v117 = v118;
                    }
                }
                v116 = *(float_u *)(g_14aac07c4 + v103);
                if (!(v116 > as_f32((uint32_t)v115))) {
                    if (!(as_f32((uint32_t)v115) > v116)) {
                        v116 = as_f32((uint32_t)v115);
                    } else {
                        v119 = as_f32((uint32_t)v115) - v102;
                        if (!(v116 > v119)) {
                            v116 = v119;
                        }
                    }
                } else {
                    v120 = as_f32((uint32_t)v115) + v102;
                    if (!(v120 > v116)) {
                        v116 = v120;
                    }
                }
            }
            *(float_u *)(g_14aac0f68 + v103) = v117;
            *(float_u *)(g_14aac0f64 + v103) = v116;
        continue_b94:
            v103 = v103 + 192;
        } while (v103 != 1728);
        *(uint32_u *)&g_14aac162c = *(uint32_u *)&g_14aac156c;
        *(uint64_u *)&g_14aac1624 = *(uint64_u *)&g_14aac1564;
        sub_1403e3df0(g_14aac0720);
        sub_145271240(g_14aac0720, g_14aac0ec0);
        *(uint32_u *)&g_14aac0eb0 = *(uint32_u *)&g_14aac1650;
        sub_1403e3df0(g_14aac0ec0);
        *(uint8_t *)&g_14aac16e0 = 1;
    }
    return;
}

void sub_145254b90(void *a1, uint32_t a2, uint128_t a3)
{
    sub_1450de3c0(a1 + ((uint64_t)a2 << 4) + 784, a3, *(uint32_u *)&g_149f13f40); return;
}

void sub_145254bb0(uint32_t a1)
{
    sub_144d9ff70(&g_149e52f60, sub_145254bd0(a1)); return;
}

float sub_145254bd0(uint32_t a1)
{
    struct s_145254bd0_32 *v1;
    uint32_t v2;

    v1 = (struct s_145254bd0_32 *)sub_144e7a630(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = as_u32((float)(int32_t)(uint32_t)(uint8_t)sub_144e7aff0(6, v1->f0x8_64));
    }
    return as_f32(v2);
}

void sub_145254c00(uint32_t a1)
{
    sub_144d9ff70(&g_149e52f28, sub_145254c20(a1)); return;
}

float sub_145254c20(uint32_t a1)
{
    struct s_145254c20_32 *v1;
    uint32_t v2;

    v1 = (struct s_145254c20_32 *)sub_144e7a630(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = as_u32((float)(int32_t)(uint32_t)(uint8_t)sub_144e7aff0(7, v1->f0x8_64));
    }
    return as_f32(v2);
}
