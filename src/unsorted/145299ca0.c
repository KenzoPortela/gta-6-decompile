#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145299ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005a50.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140054d50.h"
#include "unsorted/14006d010.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140159420.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1404610e0.h"
#include "unsorted/1407f5140.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e7c540.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/145047db0.h"
#include "unsorted/1451d7140.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_145299ca0(struct s_145299ca0_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4, v6, v7, v8, v10, v20, v21, v23, v24, v29, v30, v32, v35, v50, v59, v63, v64, v66,
        v77, v79, v80, v81, v82, v85, v86, v87, v89, v90, v91, v92, v93, v96, v97, v98, v99, v100, v101,
        v102, v103, v106, v123, v127, v140, v146, v150, v151, v153;
    struct s_145299ca0_33 *v2;
    uint64_t v3, v5, v9, v12, v16, v17, v19, v38, v53, v54, v55, v56, v58, v60, v62, v65, v68, v72, v75,
        v94, v95, v104, v107, v108, v109, v110, v111, v112, v113, v114, v115, v117, v120, v121, v124,
        v128, v132, v152, v155, v159;
    void *v11, *v13, *v14, *v15, *v18, *v67, *v69, *v70, *v71, *v73, *v78, *v83, *v88, *v105, *v116, *v118,
        *v122, *v125, *v131, *v133, *v135, *v136, *v138, *v139, *v142, *v144, *v145, *v149, *v154, *v156,
        *v157, *v158, *v160;
    struct s_145299ca0_43 *v22;
    int32_t v25, v26, v33, v34, v46, v47, v48, v141, v143, v147, v148;
    struct s_145299ca0_44 *v27;
    struct s_145299ca0_45 *v28;
    uint8_t v31, v74, v76, v129;
    uint128_t v36, v37, v39, v40, v41, v42, v45, v51, v84, v126, v130, v134, v137;
    float v43, v44, v52;
    struct s_145299ca0_41 *v49;
    struct s_145299ca0_35 *v57;
    struct s_145299ca0_38 *v61;
    struct s_145299ca0_46 *v119;
    uint8_t local_b9;
    uint8_t local_b8[4];
    uint8_t local_b2;
    uint8_t local_b1;
    uint8_t local_b0[40];
    uint8_t local_88[8];
    uint8_t local_80[24];

    v1 = a4;
    v2 = (struct s_145299ca0_33 *)sub_144ec2f60(a1, a2);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = sub_14529a9f0(a1->f0x1c_32, a1->f0x20_64, a2);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = a5;
    sub_144ec2e30(local_b0, 0.0f);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = *(uint64_u *)a3;
    *(uint64_u *)&local_b0[24] = a2;
    v6 = v4 & 0x3ffff;
    *(uint64_u *)local_b0 = v5;
    *(uint32_u *)&local_b0[8] = v6;
    if (a4 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = a1->f0x6c_32;
        if (v7 == a1->f0x68_32) {
            *(uint32_u *)local_b8 = a4;
            v8 = (v7 > 1 ? v7 >> 1 : 1) + v7;
            v9 = sub_144d9c140(4, ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4));
            v10 = a1->f0x6c_32;
            if (v10 != 0) {
                v11 = (void *)a1->f0x70_64;
                v12 = 0;
                do {
                    v13 = (void *)(v9 + v12);
                    if (v13 != NULL) {
                        v14 = v11 + v12;
                        *(uint64_u *)v13 = *(uint64_u *)v14;
                        v15 = v13 + 8;
                        *(uint32_u *)v15 = 0;
                        *(uint32_u *)v15 = *(uint32_u *)(v14 + 8);
                        *(uint32_u *)(v13 + 12) = *(uint32_u *)(v14 + 12);
                        *(uint32_u *)(v13 + 16) = *(uint32_u *)(v14 + 16);
                        *(uint32_u *)(v13 + 20) = *(uint32_u *)(v14 + 20);
                    }
                    v12 = v12 + 24;
                } while (((uint64_t)v10 << 3) + ((uint64_t)v10 << 4) != v12);
            }
            v16 = a1->f0x70_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a1->f0x70_64 = v9;
            a1->f0x68_32 = v8;
            v17 = a1->f0x6c_32;
            a2 = *(uint64_u *)&local_b0[24];
            v1 = *(uint32_u *)local_b8;
        } else {
            v17 = v7;
            v9 = a1->f0x70_64;
        }
        a1->f0x6c_32 = v17 + 1;
        if (v9 != 0) {
            v18 = (void *)(v9 + (uint64_t)(uint32_t)v17 * 24);
            *(uint64_u *)v18 = a2;
            *(uint32_u *)(v18 + 8) = v5;
            *(uint32_u *)(v18 + 12) = (uint32_t)(v5 >> 32);
            *(uint32_u *)(v18 + 16) = v6;
            *(uint32_u *)(v18 + 20) = v1;
        }
    }
    v19 = sub_14529a9c0(v4, 8);
    *(ptr_u *)&local_b0[32] = v2;
    *(ptr_u *)&local_b0[16] = a1;
    if ((uint8_t)v19 != 0) {
        *(uint32_u *)local_b8 = v1;
        sub_144ec2da0(a1, local_88, a2);
        v20 = *(uint32_u *)local_88;
        v21 = v2->f0x0_32;
        if (v21 == 1) {
            v22 = *(ptr_u *)&local_b0[32];
            v23 = v22->f0x8_32;
            v24 = v20 - v23;
            v25 = v22->f0xc_32 - v23;
            v26 = (int32_t)(v24 + 1) % v25;
            v27 = *(ptr_u *)&local_b0[16];
            v28 = (struct s_145299ca0_45 *)sub_144ec2e20(v27->f0x1c_32, v27->f0x20_64, *(uint64_u *)&local_b0[24]);
            if (v28 == NULL) {
                v29 = v26;
            } else {
                v30 = v28->f0x5_8;
                v31 = !((v30 >> ((uint32_t)v26 & 0x1f)) & 1);
                if ((((uint32_t)v26 != v24) & v31) != 1) {
                    v29 = v26;
                    v28 = (struct s_145299ca0_45 *)(((uint64_t)v28 & 0xffffffffffffff00) | v31);
                } else {
                    v32 = v26;
                    do {
                        v33 = v32 + 1;
                        v34 = v33 % v25;
                        v28 = (struct s_145299ca0_45 *)(uint64_t)(uint32_t)(v33 / v25);
                        v32 = v34;
                    } while (!((v30 >> (v32 & 0x1f)) & 1) && v32 != v24);
                    v29 = v34;
                }
            }
            sub_144ec3e30(local_b0, v29 + v23);
            v35 = 1;
            v2 = *(ptr_u *)&local_b0[32];
            a1 = *(ptr_u *)&local_b0[16];
            a2 = *(uint64_u *)&local_b0[24];
            v1 = *(uint32_u *)local_b8;
            goto L_b7;
        }
        v2 = *(ptr_u *)&local_b0[32];
        if (v21 != 0) {
            v35 = v21;
            a1 = *(ptr_u *)&local_b0[16];
            a2 = *(uint64_u *)&local_b0[24];
            v1 = *(uint32_u *)local_b8;
        } else {
            v36 = v2->f0x8_64;
            v37 = v_fsub32x4(v36, v_shuffle32x4((uint128_t)v20, (uint128_t)v20, 0, 0, 0, 0)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (!(as_f32((uint32_t)v37) > as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 7, 7)))) {
                v36 = v_shuffle32x4(v36, v36, 1, 1, 3, 3);
            }
            sub_144ec2e30(local_b0, v36);
            v35 = 0;
            v2 = *(ptr_u *)&local_b0[32];
            a1 = *(ptr_u *)&local_b0[16];
            a2 = *(uint64_u *)&local_b0[24];
            v1 = *(uint32_u *)local_b8;
        }
    } else {
        v35 = v2->f0x0_32;
    }
    v28 = (struct s_145299ca0_45 *)sub_14529a9c0(v4, 7);
    if ((uint8_t)(uint64_t)v28 != 0 && v35 == 0) {
        v38 = v2->f0x8_64;
        v39 = v_select32x4(v_fcmp_olt32x4((uint128_t)v38, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4((uint128_t)v38, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v40 = ~insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) == as_f32((uint32_t)v_shuffle32x4(v39, v39, 1, 1, 3, 3))), 0, 32) & 0xbf800000;
        v41 = sub_144ec2d90(*(uint32_u *)local_b0, *(uint32_u *)&local_b0[4]);
        v42 = v_shuffle32x4((uint128_t)v38, (uint128_t)v38, 1, 1, 3, 3);
        v43 = as_f32((uint32_t)v42) - as_f32((uint32_t)v38);
        if (v43 >= 1e-6f) {
            v44 = (as_f32((uint32_t)v41) - as_f32((uint32_t)v38)) / v43;
            v45 = insert128(0x3f800000, as_u32(f32_fma(as_f32((uint32_t)(~insert128(v41, (uint32_t)-(int32_t)(v44 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v44)), 0, 32))), 1.0f - as_f32((uint32_t)v40), as_f32((uint32_t)v40))), 0, 32);
        } else {
            v45 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) <= as_f32((uint32_t)v41)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v40);
        }
        sub_144ec2e30(local_b0, v45);
    }
L_b7:
    if (*(uint32_u *)&local_b0[4] != v35) {
        return (uint64_t)v28;
    }
    if (v35 != 0) {
        if (v35 == 1) {
            v46 = v2->f0xc_32;
            v47 = v2->f0x8_32;
            v48 = *(uint32_u *)local_b0;
            sub_144ec3e30(local_b0, (uint32_t)(v48 < v47 ? v47 : (v48 < v46 ? v48 : v46)));
            v49 = (struct s_145299ca0_41 *)sub_144ec2e20(a1->f0x1c_32, a1->f0x20_64, a2);
            if (v49 != NULL) {
                v50 = (uint32_t)sub_1450487d0(*(uint32_u *)local_b0, *(uint32_u *)&local_b0[4]) - v47;
                if (!(((uint32_t)v49->f0x5_8 >> (v50 & 0x1f)) & 1)) {
                    return v50;
                }
            }
        }
    } else {
        v51 = sub_144ec2d90(*(uint32_u *)local_b0, 0);
        v52 = as_f32(v2->f0x8_32);
        sub_144ec2e30(local_b0, v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) < v52), 0, 32), (uint128_t)as_u32(v52), (uint128_t)as_u32(f32_min_x86(as_f32(v2->f0xc_32), as_f32((uint32_t)v51)))));
    }
    v53 = sub_14529a9c0(v4, 1);
    v54 = sub_14529a9c0(v4, 2);
    v55 = sub_14529a9c0(v4, 3);
    v56 = sub_14529a9c0(v4, 4);
    v57 = (struct s_145299ca0_35 *)sub_1451d7f60(a1->f0x5c_32, a1->f0x60_64, a2);
    sub_144ec2e30(local_80, 0.0f);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v58 = *(uint64_u *)local_b0;
    *(uint64_u *)local_88 = a2;
    v59 = *(uint32_u *)&local_b0[8];
    *(uint64_u *)local_80 = v58;
    *(uint32_u *)&local_80[8] = v59;
    *(uint32_u *)&local_80[12] = v1;
    if (((uint8_t)v55 | (uint8_t)v56 | ((uint8_t)v53 | (uint8_t)v54)) == 1) {
        v60 = *(uint64_u *)&local_b0[24];
        v61 = *(ptr_u *)&local_b0[16];
        *(uint8_t *)local_b8 = v56;
        local_b1 = v55;
        local_b2 = v54;
        if ((((uint8_t)v53 ^ 1) | (v57 != NULL)) == 0) {
            v62 = sub_144ec2e20(v61->f0x1c_32, v61->f0x20_64, v60);
            sub_1404610e0(local_80, *(uint32_u *)(v62 != 0 ? v62 : *(uint64_u *)&local_b0[32] + 4));
            v63 = v61->f0x5c_32;
            if (v63 == v61->f0x58_32) {
                v64 = (v63 > 1 ? v63 >> 1 : 1) + v63;
                v65 = sub_144d9c140(4, ((uint64_t)v64 << 3) + ((uint64_t)v64 << 4));
                v66 = v61->f0x5c_32;
                v67 = (void *)v61->f0x60_64;
                if (v66 != 0) {
                    v68 = 0;
                    do {
                        v69 = (void *)(v65 + v68);
                        if (v69 != NULL) {
                            v70 = v67 + v68;
                            *(uint64_u *)v69 = *(uint64_u *)v70;
                            v71 = v69 + 8;
                            *(uint32_u *)v71 = 0;
                            *(uint32_u *)v71 = *(uint32_u *)(v70 + 8);
                            *(uint32_u *)(v69 + 12) = *(uint32_u *)(v70 + 12);
                            *(uint32_u *)(v69 + 16) = *(uint32_u *)(v70 + 16);
                            *(uint32_u *)(v69 + 20) = *(uint32_u *)(v70 + 20);
                        }
                        v68 = v68 + 24;
                    } while (((uint64_t)v66 << 3) + ((uint64_t)v66 << 4) != v68);
                    v67 = (void *)v61->f0x60_64;
                }
                if (v67 != NULL) {
                    sub_144d9c130(v67);
                }
                v61->f0x60_64 = v65;
                v61->f0x58_32 = v64;
                v72 = v61->f0x5c_32;
            } else {
                v72 = v63;
                v65 = v61->f0x60_64;
            }
            v61->f0x5c_32 = v72 + 1;
            if (v65 != 0) {
                v73 = (void *)(v65 + (uint64_t)(uint32_t)v72 * 24);
                *(uint64_u *)v73 = *(uint64_u *)local_88;
                *(uint32_u *)(v73 + 8) = *(uint32_u *)local_80;
                *(uint32_u *)(v73 + 12) = *(uint32_u *)&local_80[4];
                *(uint32_u *)(v73 + 16) = *(uint32_u *)&local_80[8];
                *(uint32_u *)(v73 + 20) = *(uint32_u *)&local_80[12];
            }
        }
        v74 = (uint8_t)(v60 >> 32) & 0x7f;
        v75 = v60;
        v76 = v53;
        for (;;) {
            v77 = v61->f0x38_32;
            v78 = (void *)v61->f0x40_64;
            if (v77 == 0) {
                v79 = 0;
                v80 = 0;
            } else {
                v81 = v60 >> 39;
                for (;;) {
                    v82 = v81 & (v77 - 1);
                    v83 = v78 + (uint64_t)v82 * 464;
                    v84 = *(uint128_t *)v83;
                    v85 = movemask8x16(v_eq8x16(v84, v_shuffle8x16((uint128_t)v74, (uint128_t)v74, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v85 != 0) {
                        v86 = (uint16_t)v85;
                        for (;;) {
                            v87 = ctz32(v86);
                            *(uint64_u *)&local_80[16] = ror64(v75, 32);
                            v88 = v83 + ((uint64_t)v87 * 9 + (uint64_t)v87 * 18 + v87);
                            if ((((uint64_t)*(uint32_u *)(v88 + 16) << 32) | *(uint32_u *)(v88 + 20)) == *(uint64_u *)&local_80[16]) {
                                v89 = v77 << 4;
                                v90 = v87 | (v82 << 4);
                                if (v90 == v89) {
                                    v91 = v89;
                                } else {
                                    v92 = v90;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v78 + (uint64_t)(v92 >> 4) * 464 + (v92 & 0xf)))) {
                                            v91 = v92;
                                            goto L_b60;
                                        }
                                        v93 = v92 + 1;
                                        v92 = v93;
                                    } while (v89 != v92);
                                    v91 = v89;
                                }
                            L_b60:
                                v94 = v91 >> 4;
                                v95 = v91 & 0xf;
                                goto break_b36;
                            }
                            v96 = (v86 - 1) & v86;
                            if (v96 == 0) break;
                            v86 = v96;
                        }
                    }
                    v97 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                    if (v97 != 0) break;
                    v81 = v82 + 1;
                }
                v98 = v61->f0x3c_32;
                if (v98 != v77 * 1392 / 100) {
                    v99 = ctz32(v97);
                    *(uint8_t *)(v83 + v99) = v74;
                    v61->f0x3c_32 = v61->f0x3c_32 + 1;
                    v100 = (v82 << 4) | v99;
                    v78 = (void *)v61->f0x40_64;
                    v101 = v61->f0x38_32 << 4;
                    if (v100 == v101) {
                        v102 = v100;
                    } else {
                        v102 = v100;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v78 + (uint64_t)(v102 >> 4) * 464 + (v102 & 0xf)))) break;
                            v103 = v102 + 1;
                            if (v101 == v103) {
                                v102 = v101;
                                break;
                            }
                            v102 = v103;
                        }
                    }
                    v95 = v102 & 0xf;
                    v94 = v102 >> 4;
                    v104 = v94 * 464 + (uint64_t)v78 + (v95 * 9 + v95 * 18 + v95);
                    *(uint64_u *)(v104 + 16) = v75;
                    *(uint128_u *)(v104 + 24) = 0;
                    v105 = (void *)(v104 + 40);
                    *(uint8_t *)v105 = *(uint8_t *)v105 & 0xf0;
                    break;
                }
                v79 = v98;
                v80 = v77;
            }
            v106 = v79 << 1;
            local_b9 = v76;
            v107 = mulhi_u64((uint64_t)(v106 > 16 ? v106 : 16) * 100 + 86, 0x2f149902f149903) - 1;
            v108 = (v107 >> 1) | v107;
            v109 = (v108 >> 2) | v108;
            v110 = (v109 >> 4) | v109;
            v111 = (v110 >> 8) | v110;
            v112 = ((v111 >> 16) | v111) + 1;
            v113 = (v112 >> 4) * 464;
            v114 = sub_144d9c140(16, v113);
            v61->f0x40_64 = v114;
            v61->f0x38_32 = (uint32_t)(v112 >> 4);
            v115 = 0;
            do {
                *(uint64_u *)(v114 + v115) = 0x8080808080808080;
                *(uint64_u *)((void *)(v114 + v115) + 8) = 0x8080808080808080;
                v115 = v115 + 464;
            } while (v113 != v115);
            v76 = local_b9;
            if (v80 != 0) {
                v116 = v78;
                for (;;) {
                    v117 = 0;
                    do {
                        v118 = v116 + v117;
                        if (sub_overflow_s8(0, *(uint8_t *)v118)) goto continue_b134;
                        v119 = *(ptr_u *)&local_b0[16];
                        v120 = (uint64_t)v116 + 16 + (v117 * 9 + v117 * 18 + v117);
                        v121 = *(uint64_u *)v120;
                        v122 = (void *)v119->f0x40_64;
                        v123 = v119->f0x38_32 - 1;
                        v124 = (uint32_t)(v121 >> 39) & v123;
                        for (;;) {
                            v125 = v122 + v124 * 464;
                            v126 = *(uint128_t *)v125;
                            v127 = movemask8x16(v_select8x16(v126, v_neg8x16(v126), v126) & v_ne8x16(v126, 0));
                            if (v127 != 0) break;
                            v124 = ((uint32_t)v124 + 1) & v123;
                        }
                        v128 = ctz32(v127);
                        v129 = (uint8_t)(v121 >> 32) & 0x7f;
                        *(uint8_t *)(v125 + v128) = v129;
                        v130 = *(uint128_u *)v120;
                        v131 = v125 + (v128 * 9 + v128 * 18 + v128);
                        *(uint128_u *)(v131 + 28) = *(uint128_u *)(v120 + 12);
                        *(uint128_u *)(v131 + 16) = v130;
                        *(uint8_t *)v118 = 128;
                        v76 = v129;
                    continue_b134:
                        v117 = v117 + 1;
                    } while (v117 != 16);
                    v76 = local_b9;
                    v116 = v116 + 464;
                    if ((uint64_t)v116 == (uint64_t)v80 * 464 + (uint64_t)v78) {
                        v61 = *(ptr_u *)&local_b0[16];
                        v75 = *(uint64_u *)&local_b0[24];
                        break;
                    }
                }
            } else {
                v75 = *(uint64_u *)&local_b0[24];
            }
            if (v78 != NULL) {
                sub_144d9c130(v78);
                v76 = local_b9;
            }
        }
    break_b36:
        v132 = v94 * 464 + (uint64_t)v78 + (v95 * 9 + v95 * 18 + v95);
        v133 = (void *)(v132 + 24);
        if (v76 != 0) {
            if ((uint8_t)sub_144df8950((uint32_t)(v58 >> 32)) != 0) {
                v134 = sub_144ec2d90(*(uint32_u *)local_b0, (uint32_t)(v58 >> 32));
                v135 = (void *)(v132 + 32);
                *(float_u *)v135 = as_f32((uint32_t)v134) + *(float_u *)v135;
                v136 = (void *)(v132 + 40);
                *(uint8_t *)v136 = *(uint8_t *)v136 | 4;
            }
        }
        if (local_b2 != 0) {
            if ((uint8_t)sub_144df8950((uint32_t)(v58 >> 32)) != 0) {
                v137 = sub_144ec2d90(*(uint32_u *)local_b0, (uint32_t)(v58 >> 32));
                v138 = (void *)(v132 + 36);
                *(float_u *)v138 = as_f32((uint32_t)v137) * *(float_u *)v138;
                v139 = (void *)(v132 + 40);
                *(uint8_t *)v139 = *(uint8_t *)v139 | 8;
            }
        }
        if (local_b1 != 0) {
            v140 = *(uint32_u *)*(uint64_u *)&local_b0[32];
            if (v140 == 1) {
                v141 = *(uint32_u *)local_b0;
                v142 = (void *)(v132 + 28);
                v143 = *(uint32_u *)v142;
                *(uint32_u *)v142 = v141 < v143 ? v141 : v143;
            } else if (v140 == 0) {
                v144 = (void *)(v132 + 28);
                *(float_u *)v144 = f32_min_x86(*(float_u *)local_b0, *(float_u *)v144);
            }
            v145 = (void *)(v132 + 40);
            *(uint8_t *)v145 = *(uint8_t *)v145 | 2;
            v61 = *(ptr_u *)&local_b0[16];
        }
        if (*(uint8_t *)local_b8 != 0) {
            v146 = *(uint32_u *)*(uint64_u *)&local_b0[32];
            if (v146 == 1) {
                v147 = *(uint32_u *)local_b0;
                v148 = *(uint32_u *)v133;
                *(uint32_u *)v133 = v147 > v148 ? v147 : v148;
            } else if (v146 == 0) {
                *(float_u *)v133 = f32_max_x86(*(float_u *)local_b0, *(float_u *)v133);
            }
            v149 = (void *)(v132 + 40);
            *(uint8_t *)v149 = *(uint8_t *)v149 | 1;
            v61 = *(ptr_u *)&local_b0[16];
        }
    } else {
        v2 = (struct s_145299ca0_33 *)sub_14529aa10((uint16_t)*(uint32_u *)(*(uint64_u *)&local_b0[32] + 20), v57 == NULL ? (uint64_t)v57 : (uint64_t)&v57->f0x8_32, local_b0);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
        if (v57 != NULL) {
            v61 = *(ptr_u *)&local_b0[16];
            v57->f0x0_64 = *(uint64_u *)&local_b0[24];
            v57->f0x8_32 = v58;
            v57->f0xc_32 = (uint32_t)(v58 >> 32);
            v57->f0x10_32 = v59;
            v57->f0x14_32 = v1;
        } else {
            v61 = *(ptr_u *)&local_b0[16];
            v150 = v61->f0x5c_32;
            if (v150 == v61->f0x58_32) {
                v151 = (v150 > 1 ? v150 >> 1 : 1) + v150;
                v152 = sub_144d9c140(4, ((uint64_t)v151 << 3) + ((uint64_t)v151 << 4));
                v153 = v61->f0x5c_32;
                v154 = (void *)v61->f0x60_64;
                if (v153 != 0) {
                    v155 = 0;
                    do {
                        v156 = (void *)(v152 + v155);
                        if (v156 != NULL) {
                            v157 = v154 + v155;
                            *(uint64_u *)v156 = *(uint64_u *)v157;
                            v158 = v156 + 8;
                            *(uint32_u *)v158 = 0;
                            *(uint32_u *)v158 = *(uint32_u *)(v157 + 8);
                            *(uint32_u *)(v156 + 12) = *(uint32_u *)(v157 + 12);
                            *(uint32_u *)(v156 + 16) = *(uint32_u *)(v157 + 16);
                            *(uint32_u *)(v156 + 20) = *(uint32_u *)(v157 + 20);
                        }
                        v155 = v155 + 24;
                    } while (((uint64_t)v153 << 3) + ((uint64_t)v153 << 4) != v155);
                    v154 = (void *)v61->f0x60_64;
                }
                if (v154 != NULL) {
                    sub_144d9c130(v154);
                }
                v61->f0x60_64 = v152;
                v61->f0x58_32 = v151;
                v159 = v61->f0x5c_32;
            } else {
                v159 = v150;
                v152 = v61->f0x60_64;
            }
            v61->f0x5c_32 = v159 + 1;
            if (v152 != 0) {
                v160 = (void *)(v152 + (uint64_t)(uint32_t)v159 * 24);
                *(uint64_u *)v160 = *(uint64_u *)&local_b0[24];
                *(uint32_u *)(v160 + 8) = v58;
                *(uint32_u *)(v160 + 12) = (uint32_t)(v58 >> 32);
                *(uint32_u *)(v160 + 16) = v59;
                *(uint32_u *)(v160 + 20) = v1;
            }
        }
    }
    v61->f0xf8_8 = 1;
    v2 = (struct s_145299ca0_33 *)sub_14529a9d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2088), v61);
    return (uint64_t)v2;
}

int8_t sub_14529a9c0(uint32_t a1, uint32_t a2)
{
    return (a1 >> (a2 & 0x1f)) & 1;
}

int32_t sub_14529a9d0(struct s_140054d50_0 *a1, void *a2)
{
    struct s_14529a9d0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499ab2a8;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}

int8_t sub_14529a9f0(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_14529a9f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14529a9f0_32 *)sub_144ec2e20(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = v1->f0x5_8 != 0;
    }
    return v2;
}

int32_t sub_14529aa10(uint64_t a1, struct s_14529aa10_1 *a2, struct s_14529aa10_2 *a3)
{
    uint64_t rsi;
    bool v1, v9;
    uint32_t v2, v3, v5, v7, v12;
    uint16_t v4;
    uint8_t v6;
    uint128_t v8, v13;
    uint64_t v10, v11;
    int32_t v14;

    v1 = a2 != NULL;
    if (v1) {
        v2 = a2->f0x8_32;
        if ((v2 >> 17) & 1) {
            return 0;
        }
        v3 = a3->f0x8_32;
        if (((v2 & 2) | (v3 & 0x20001)) != 0) {
            return (rsi & 0xffffffffffffff00) | 1;
        }
        if (((uint8_t)v2 & 1) != 0) {
            return 0;
        }
        v4 = v3;
    } else {
        v5 = a3->f0x8_32;
        if ((v5 & 0x20001) != 0) {
            return (rsi & 0xffffffffffffff00) | 1;
        }
        v4 = v5;
    }
    if (((a1 >> 8) & 1 && (v4 >> 10) & 1) || ((a1 >> 9) & 1 && (v4 >> 11) & 1) || ((a1 >> 10) & 1 && (v4 >> 12) & 1)) {
        return 0;
    }
    if ((v1 & (uint8_t)(((uint32_t)a1 & 2) >> 1)) != 0) {
        return 0;
    }
    v6 = a2 == NULL;
    if (((((int8_t)a1 > -1) | v6) == 0 && (a2->f0x9_8 & 0x10) != 0 && !((v4 >> 12) & 1)) || (((((uint8_t)a1 & 0x20) == 0) | v6) == 0 && (a2->f0x9_8 & 4) != 0 && !((v4 >> 10) & 1))) {
        return 0;
    }
    if (((((uint8_t)a1 & 0x40) == 0) | v6) == 0 && !((v4 >> 11) & 1)) {
        if ((a2->f0x8_32 & 0x800) != 0) {
            return 0;
        }
    }
    if (((((uint8_t)a1 & 0x10) == 0) | v6) == 0) {
        v7 = a2->f0x4_32;
        if ((uint8_t)sub_144df8950(v7) != 0) {
            v8 = sub_144ec2d90(a3->f0x0_32, a3->f0x4_32);
            v9 = !(as_f32((uint32_t)sub_144ec2d90(a2->f0x0_32, v7)) > as_f32((uint32_t)v8));
            v10 = v7;
            return (v10 & 0xffffffffffffff00) | (uint8_t)!v9;
        }
        if ((uint8_t)sub_1407f5c70(v7) != 0) {
            v11 = sub_1450487d0(a3->f0x0_32, a3->f0x4_32);
            v10 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((int32_t)v11 < (int32_t)sub_1450487d0(a2->f0x0_32, v7));
            return v10;
        }
        rsi = v7;
        a1 = (uint32_t)a1;
    }
    v10 = (rsi & 0xffffffffffffff00) | 1;
    if (((((uint8_t)a1 & 8) == 0) | v6) != 0) {
        return v10;
    }
    v12 = a2->f0x4_32;
    if ((uint8_t)sub_144df8950(v12) != 0) {
        v13 = sub_144ec2d90(a3->f0x0_32, a3->f0x4_32);
        v9 = !(as_f32((uint32_t)v13) > as_f32((uint32_t)sub_144ec2d90(a2->f0x0_32, v12)));
        return (v10 & 0xffffffffffffff00) | (uint8_t)!v9;
    }
    if ((uint8_t)sub_1407f5c70(v12) == 0) {
        return v10;
    }
    v14 = (uint32_t)sub_1450487d0(a3->f0x0_32, a3->f0x4_32);
    v10 = ((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | (uint8_t)(v14 > (int32_t)sub_1450487d0(a2->f0x0_32, v12));
    return v10;
}
