#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a55d30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014650.h"
#include "unsorted/14008e810.h"
#include "unsorted/1401e87d0.h"
#include "unsorted/140a0d650.h"
#include "unsorted/141a03790.h"
#include "unsorted/141bb68d0.h"

uint128_t sub_143a55d30(struct s_143a55d30_0 *a1)
{
    uint32_t v1, v2, v14, v15, v17, v18, v20, v24, v27, v28, v33, v34, v35, v39, v41, v47, v48, v50, v51,
        v53, v57, v60, v61, v66, v67, v68, v72, v74, v81, v82, v84, v85, v87, v91, v94, v95, v100, v101,
        v102, v106, v108, v114, v115, v117, v118, v120, v124, v127, v128, v133, v134, v135, v139, v141;
    uint128_t v3;
    struct s_143a55d30_32 *v4, *v76;
    struct s_143a55d30_33 *v5;
    void *v6, *v7, *v31, *v64, *v77, *v78, *v98, *v131;
    uint64_t v8, v9, v16, v19, v22, v29, v30, v32, v37, v42, v43, v45, v49, v52, v55, v62, v63, v65, v70,
        v75, v83, v86, v89, v96, v97, v99, v104, v109, v110, v116, v119, v122, v129, v130, v132, v137,
        v142;
    struct s_143a55d30_44 *v10;
    float v11, v12, v26, v59, v93, v126;
    struct s_143a55d30_45 *v13, *v46;
    struct s_143a55d30_46 *v21;
    bool v23, v38, v56, v71, v90, v105, v123, v138;
    struct s_143a55d30_47 *v25;
    struct s_143a55d30_48 *v36;
    struct s_143a55d30_49 *v40;
    int32_t v44, v111, v112;
    struct s_143a55d30_50 *v54;
    struct s_143a55d30_51 *v58;
    struct s_143a55d30_52 *v69;
    struct s_143a55d30_53 *v73;
    struct s_143a55d30_34 *v79;
    struct s_143a55d30_35 *v80, *v113;
    struct s_143a55d30_36 *v88;
    struct s_143a55d30_37 *v92;
    struct s_143a55d30_38 *v103;
    struct s_143a55d30_39 *v107;
    struct s_143a55d30_40 *v121;
    struct s_143a55d30_41 *v125;
    struct s_143a55d30_42 *v136;
    struct s_143a55d30_43 *v140;
    uint64_t local_d0;
    uint8_t local_c8[64];

    v1 = a1->f0xd0_32;
    v2 = (int32_t)(v1 << 7) >> 25;
    if (v2 < 2) {
        return 0;
    }
    if (v2 == 2) {
        ((__regs_t (*)(FD_ANYARGS))sub_141a03790)(v1, a1->f0x6b8_64,   &v3);
        v4 = (struct s_143a55d30_32 *)a1->f0x7d8_64;
        if (v4 != NULL) {
            v5 = (struct s_143a55d30_33 *)sub_141bb7df0(v4->f0x780_64, v4->f0x7c8_32);
            if (v5 != NULL) {
                v6 = (void *)v5->f0x2a0_64;
                if (v6 != NULL) {
                    v7 = (void *)v5->f0xf8_64;
                    if (v7 == NULL) {
                        v8 = 0;
                    } else {
                        VCALL(v7, 5)(v7, v5->f0x1a0_64,   &v9);
                        v8 = (uint32_t)v9;
                    }
                    v10 = (struct s_143a55d30_44 *)VCALL(v6, 37)(v6, v8);
                    if (v10 == NULL) {
                        v11 = 1.0f;
                        v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
                        return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
                    }
                    v13 = (struct s_143a55d30_45 *)v10->f0x40_64;
                    *(ptr_u *)local_c8 = v13;
                    *(uint64_u *)&local_c8[32] = 0x3f80000000000000;
                    *(uint64_u *)&local_c8[40] = 0x7ea9dfc47ea9dfc4;
                    *(uint32_u *)&local_c8[48] = 0xaf73417f;
                    v14 = v13->f0x1c_32;
                    *(uint64_u *)&local_c8[24] = 0;
                    *(uint64_u *)&local_c8[8] = 0xffffffff;
                    *(uint64_u *)&local_c8[16] = 0xffffffffffffffff;
                    v15 = v14 & 0x7fffffff;
                    if (v15 != 0) {
                        local_d0 = (uint64_t)v10;
                        *(uint64_u *)&local_c8[56] = v15;
                        v16 = 0;
                        v17 = 0;
                        v18 = 0;
                        v19 = 0;
                        for (;;) {
                            v20 = (int32_t)(v16 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v16 & 0x1f);
                            if ((v20 & v17) == 0) {
                                v21 = *(ptr_u *)local_c8;
                                v22 = v21->f0x20_64;
                                v23 = (uint8_t)sub_140a0dee0(local_c8, (v22 != 1 ? v22 + (uint64_t)v21 + 32 : 0) + v19) != 0;
                                if (v23) {
                                    v24 = v20;
                                } else {
                                    v24 = 0;
                                }
                                if (v23) break;
                                v17 = v17 | v20;
                                v18 = v18 | v24;
                            } else if ((v20 & v18) != 0) break;
                            v19 = v19 + 80;
                            if (((uint64_t)v15 << 4) + ((uint64_t)v15 << 6) == v19) {
                                v16 = *(uint64_u *)&local_c8[56];
                                break;
                            }
                            v16 = v16 + 1;
                        }
                        v25 = *(ptr_u *)local_c8;
                        v26 = *(float_u *)&local_c8[32];
                        v27 = v25->f0x1c_32;
                        *(uint32_u *)&local_c8[16] = v16;
                        v28 = v27 & 0x7fffffff;
                        if (!(v26 > 0.0f)) {
                            v29 = 0;
                            v10 = (struct s_143a55d30_44 *)local_d0;
                        } else {
                            v10 = (struct s_143a55d30_44 *)local_d0;
                            if (v28 == 0) goto L_b98;
                            v30 = v25->f0x20_64;
                            v31 = (void *)((v30 == 1 ? 0 : v30 + (uint64_t)v25 + 32) + 72);
                            v29 = 0;
                            for (;;) {
                                if (*(float_u *)v31 >= v26) break;
                                v29 = v29 + 1;
                                if (v28 == v29) {
                                    v29 = 0;
                                    break;
                                }
                                v31 = v31 + 80;
                            }
                        }
                        *(uint32_u *)&local_c8[12] = v29;
                        *(uint32_u *)&local_c8[8] = 0xffffffff;
                        *(uint32_u *)&local_c8[28] = 0;
                        *(uint64_u *)&local_c8[20] = 0xffffffff;
                        if (v28 != 0) {
                            v32 = 0;
                            v33 = 0;
                            v34 = 0;
                            for (;;) {
                                v35 = (int32_t)(v32 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v32 & 0x1f);
                                if ((v35 & v33) == 0) {
                                    v36 = *(ptr_u *)local_c8;
                                    v37 = v36->f0x20_64;
                                    v38 = (uint8_t)sub_140a0dee0(local_c8, (uint64_t)((uint32_t)(v29 + v32) % v28) * 80 + (v37 != 1 ? v37 + (uint64_t)v36 + 32 : 0)) != 0;
                                    if (v38) break;
                                    v33 = v33 | v35;
                                    v34 = v34 | (v38 ? v35 : 0);
                                } else if ((v35 & v34) != 0) break;
                                v39 = (uint32_t)v32 + 1;
                                if (v28 == v39) {
                                    v32 = v28;
                                    break;
                                }
                                v32 = v39;
                            }
                            v40 = *(ptr_u *)local_c8;
                            v10 = (struct s_143a55d30_44 *)local_d0;
                            v41 = v40->f0x1c_32 & 0x7fffffff;
                            if ((uint32_t)v32 < v41) {
                                v42 = v40->f0x20_64;
                                v43 = (uint64_t)&v40->f0x20_64 + v42;
                                if (((v43 == 0) | (v42 == 1)) == 0) {
                                    v44 = (uint32_t)v32 + *(uint32_u *)&local_c8[12];
                                    v45 = v41;
                                    goto L_b130;
                                }
                            }
                        }
                    }
                L_b98:
                    v46 = (struct s_143a55d30_45 *)v10->f0x40_64;
                    *(ptr_u *)local_c8 = v46;
                    *(uint64_u *)&local_c8[32] = 0x3f80000000000000;
                    *(uint64_u *)&local_c8[40] = 0x7ea9dfc47ea9dfc4;
                    *(uint32_u *)&local_c8[48] = 0x17714d32;
                    v47 = v46->f0x1c_32;
                    *(uint64_u *)&local_c8[24] = 0;
                    *(uint64_u *)&local_c8[8] = 0xffffffff;
                    *(uint64_u *)&local_c8[16] = 0xffffffffffffffff;
                    v48 = v47 & 0x7fffffff;
                    if (v48 == 0) {
                        v11 = 1.0f;
                        v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
                        return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
                    }
                    local_d0 = v48;
                    v49 = 0;
                    v50 = 0;
                    v51 = 0;
                    v52 = 0;
                    for (;;) {
                        v53 = (int32_t)(v49 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v49 & 0x1f);
                        if ((v53 & v50) == 0) {
                            v54 = *(ptr_u *)local_c8;
                            v55 = v54->f0x20_64;
                            v56 = (uint8_t)sub_140a0dee0(local_c8, (v55 != 1 ? v55 + (uint64_t)v54 + 32 : 0) + v52) != 0;
                            if (v56) {
                                v57 = v53;
                            } else {
                                v57 = 0;
                            }
                            if (v56) break;
                            v50 = v50 | v53;
                            v51 = v51 | v57;
                        } else if ((v53 & v51) != 0) break;
                        v52 = v52 + 80;
                        if (((uint64_t)v48 << 4) + ((uint64_t)v48 << 6) == v52) {
                            v49 = local_d0;
                            break;
                        }
                        v49 = v49 + 1;
                    }
                    v58 = *(ptr_u *)local_c8;
                    v59 = *(float_u *)&local_c8[32];
                    v60 = v58->f0x1c_32;
                    *(uint32_u *)&local_c8[16] = v49;
                    v61 = v60 & 0x7fffffff;
                    if (!(v59 > 0.0f)) {
                        v62 = 0;
                    } else {
                        if (v61 == 0) {
                            v11 = 1.0f;
                            v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
                            return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
                        }
                        v63 = v58->f0x20_64;
                        v64 = (void *)((v63 == 1 ? 0 : v63 + (uint64_t)v58 + 32) + 72);
                        v62 = 0;
                        for (;;) {
                            if (*(float_u *)v64 >= v59) break;
                            v62 = v62 + 1;
                            if (v61 == v62) {
                                v62 = 0;
                                break;
                            }
                            v64 = v64 + 80;
                        }
                    }
                    *(uint32_u *)&local_c8[12] = v62;
                    *(uint32_u *)&local_c8[8] = 0xffffffff;
                    *(uint32_u *)&local_c8[28] = 0;
                    *(uint64_u *)&local_c8[20] = 0xffffffff;
                    if (v61 == 0) {
                        v11 = 1.0f;
                        v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
                        return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
                    }
                    v65 = 0;
                    v66 = 0;
                    v67 = 0;
                    for (;;) {
                        v68 = (int32_t)(v65 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v65 & 0x1f);
                        if ((v68 & v66) == 0) {
                            v69 = *(ptr_u *)local_c8;
                            v70 = v69->f0x20_64;
                            v71 = (uint8_t)sub_140a0dee0(local_c8, (uint64_t)((uint32_t)(v62 + v65) % v61) * 80 + (v70 != 1 ? v70 + (uint64_t)v69 + 32 : 0)) != 0;
                            if (v71) break;
                            v66 = v66 | v68;
                            v67 = v67 | (v71 ? v68 : 0);
                        } else if ((v68 & v67) != 0) break;
                        v72 = (uint32_t)v65 + 1;
                        if (v61 == v72) {
                            v65 = v61;
                            break;
                        }
                        v65 = v72;
                    }
                    v73 = *(ptr_u *)local_c8;
                    v74 = v73->f0x1c_32 & 0x7fffffff;
                    if ((uint32_t)v65 >= v74) {
                        v11 = 1.0f;
                        v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
                        return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
                    }
                    v75 = v73->f0x20_64;
                    v43 = (uint64_t)&v73->f0x20_64 + v75;
                    if (((v43 == 0) | (v75 == 1)) != 0) {
                        v11 = 1.0f;
                        v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
                        return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
                    }
                    v44 = (uint32_t)v65 + *(uint32_u *)&local_c8[12];
                    v45 = v74;
                L_b130:
                    v11 = *(float_u *)(v43 + (uint64_t)(uint32_t)(v44 % (int32_t)v45) * 80 + 72);
                    v76 = (struct s_143a55d30_32 *)a1->f0x7d8_64;
                    v77 = (void *)sub_141bb7df0(v76->f0x780_64, v76->f0x7c8_32);
                    v78 = *(ptr_u *)v77;
                    v3 = VTCALL(v78, 11)(v77, v78, v45);
                    v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
                    return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
                }
            }
        }
        v79 = (struct s_143a55d30_34 *)sub_141bb7bc0(a1);
        if (v79 == NULL) {
            v11 = 1.0f;
            v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
            return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
        }
        v80 = (struct s_143a55d30_35 *)v79->f0x40_64;
        *(ptr_u *)local_c8 = v80;
        *(uint64_u *)&local_c8[32] = 0x3f80000000000000;
        *(uint64_u *)&local_c8[40] = 0x7ea9dfc47ea9dfc4;
        *(uint32_u *)&local_c8[48] = 0xaf73417f;
        v81 = v80->f0x1c_32;
        *(uint64_u *)&local_c8[24] = 0;
        *(uint64_u *)&local_c8[8] = 0xffffffff;
        *(uint64_u *)&local_c8[16] = 0xffffffffffffffff;
        v82 = v81 & 0x7fffffff;
        if (v82 != 0) {
            local_d0 = (uint64_t)v79;
            *(uint64_u *)&local_c8[56] = v82;
            v83 = 0;
            v84 = 0;
            v85 = 0;
            v86 = 0;
            for (;;) {
                v87 = (int32_t)(v83 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v83 & 0x1f);
                if ((v87 & v84) == 0) {
                    v88 = *(ptr_u *)local_c8;
                    v89 = v88->f0x20_64;
                    v90 = (uint8_t)sub_140a0dee0(local_c8, (v89 != 1 ? v89 + (uint64_t)v88 + 32 : 0) + v86) != 0;
                    if (v90) {
                        v91 = v87;
                    } else {
                        v91 = 0;
                    }
                    if (v90) break;
                    v84 = v84 | v87;
                    v85 = v85 | v91;
                } else if ((v87 & v85) != 0) break;
                v86 = v86 + 80;
                if (((uint64_t)v82 << 4) + ((uint64_t)v82 << 6) == v86) {
                    v83 = *(uint64_u *)&local_c8[56];
                    break;
                }
                v83 = v83 + 1;
            }
            v92 = *(ptr_u *)local_c8;
            v93 = *(float_u *)&local_c8[32];
            v94 = v92->f0x1c_32;
            *(uint32_u *)&local_c8[16] = v83;
            v95 = v94 & 0x7fffffff;
            if (!(v93 > 0.0f)) {
                v96 = 0;
                v79 = (struct s_143a55d30_34 *)local_d0;
            } else {
                v79 = (struct s_143a55d30_34 *)local_d0;
                if (v95 == 0) goto L_b38;
                v97 = v92->f0x20_64;
                v98 = (void *)((v97 == 1 ? 0 : v97 + (uint64_t)v92 + 32) + 72);
                v96 = 0;
                while (!(*(float_u *)v98 >= v93)) {
                    v96 = v96 + 1;
                    if (v95 == v96) {
                        v96 = 0;
                        break;
                    }
                    v98 = v98 + 80;
                }
            }
            *(uint32_u *)&local_c8[12] = v96;
            *(uint32_u *)&local_c8[8] = 0xffffffff;
            *(uint32_u *)&local_c8[28] = 0;
            *(uint64_u *)&local_c8[20] = 0xffffffff;
            if (v95 != 0) {
                v99 = 0;
                v100 = 0;
                v101 = 0;
                for (;;) {
                    v102 = (int32_t)(v99 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v99 & 0x1f);
                    if ((v102 & v100) == 0) {
                        v103 = *(ptr_u *)local_c8;
                        v104 = v103->f0x20_64;
                        v105 = (uint8_t)sub_140a0dee0(local_c8, (uint64_t)((uint32_t)(v96 + v99) % v95) * 80 + (v104 != 1 ? v104 + (uint64_t)v103 + 32 : 0)) != 0;
                        if (v105) break;
                        v100 = v100 | v102;
                        v101 = v101 | (v105 ? v102 : 0);
                    } else if ((v102 & v101) != 0) break;
                    v106 = (uint32_t)v99 + 1;
                    if (v95 == v106) {
                        v99 = v95;
                        break;
                    }
                    v99 = v106;
                }
                v107 = *(ptr_u *)local_c8;
                v79 = (struct s_143a55d30_34 *)local_d0;
                v108 = v107->f0x1c_32 & 0x7fffffff;
                if ((uint32_t)v99 < v108) {
                    v109 = v107->f0x20_64;
                    v110 = (uint64_t)&v107->f0x20_64 + v109;
                    if (((v110 == 0) | (v109 == 1)) == 0) {
                        v111 = (uint32_t)v99 + *(uint32_u *)&local_c8[12];
                        v112 = v108;
                        v11 = *(float_u *)(v110 + (uint64_t)(uint32_t)(v111 % v112) * 80 + 72);
                        v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
                        return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
                    }
                }
            }
        }
    L_b38:
        v113 = (struct s_143a55d30_35 *)v79->f0x40_64;
        *(ptr_u *)local_c8 = v113;
        *(uint64_u *)&local_c8[32] = 0x3f80000000000000;
        *(uint64_u *)&local_c8[40] = 0x7ea9dfc47ea9dfc4;
        *(uint32_u *)&local_c8[48] = 0x17714d32;
        v114 = v113->f0x1c_32;
        *(uint64_u *)&local_c8[24] = 0;
        *(uint64_u *)&local_c8[8] = 0xffffffff;
        *(uint64_u *)&local_c8[16] = 0xffffffffffffffff;
        v115 = v114 & 0x7fffffff;
        if (v115 == 0) {
            v11 = 1.0f;
            v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
            return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
        }
        local_d0 = v115;
        v116 = 0;
        v117 = 0;
        v118 = 0;
        v119 = 0;
        for (;;) {
            v120 = (int32_t)(v116 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v116 & 0x1f);
            if ((v120 & v117) == 0) {
                v121 = *(ptr_u *)local_c8;
                v122 = v121->f0x20_64;
                v123 = (uint8_t)sub_140a0dee0(local_c8, (v122 != 1 ? v122 + (uint64_t)v121 + 32 : 0) + v119) != 0;
                if (v123) {
                    v124 = v120;
                } else {
                    v124 = 0;
                }
                if (v123) break;
                v117 = v117 | v120;
                v118 = v118 | v124;
            } else if ((v120 & v118) != 0) break;
            v119 = v119 + 80;
            if (((uint64_t)v115 << 4) + ((uint64_t)v115 << 6) == v119) {
                v116 = local_d0;
                break;
            }
            v116 = v116 + 1;
        }
        v125 = *(ptr_u *)local_c8;
        v126 = *(float_u *)&local_c8[32];
        v127 = v125->f0x1c_32;
        *(uint32_u *)&local_c8[16] = v116;
        v128 = v127 & 0x7fffffff;
        if (!(v126 > 0.0f)) {
            v129 = 0;
        } else {
            if (v128 == 0) {
                v11 = 1.0f;
                v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
                return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
            }
            v130 = v125->f0x20_64;
            v131 = (void *)((v130 == 1 ? 0 : v130 + (uint64_t)v125 + 32) + 72);
            v129 = 0;
            while (!(*(float_u *)v131 >= v126)) {
                v129 = v129 + 1;
                if (v128 == v129) {
                    v129 = 0;
                    break;
                }
                v131 = v131 + 80;
            }
        }
        *(uint32_u *)&local_c8[12] = v129;
        *(uint32_u *)&local_c8[8] = 0xffffffff;
        *(uint32_u *)&local_c8[28] = 0;
        *(uint64_u *)&local_c8[20] = 0xffffffff;
        if (v128 == 0) {
            v11 = 1.0f;
            v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
            return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
        }
        v132 = 0;
        v133 = 0;
        v134 = 0;
        for (;;) {
            v135 = (int32_t)(v132 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v132 & 0x1f);
            if ((v135 & v133) == 0) {
                v136 = *(ptr_u *)local_c8;
                v137 = v136->f0x20_64;
                v138 = (uint8_t)sub_140a0dee0(local_c8, (uint64_t)((uint32_t)(v129 + v132) % v128) * 80 + (v137 != 1 ? v137 + (uint64_t)v136 + 32 : 0)) != 0;
                if (v138) break;
                v133 = v133 | v135;
                v134 = v134 | (v138 ? v135 : 0);
            } else if ((v135 & v134) != 0) break;
            v139 = (uint32_t)v132 + 1;
            if (v128 == v139) {
                v132 = v128;
                break;
            }
            v132 = v139;
        }
        v140 = *(ptr_u *)local_c8;
        v141 = v140->f0x1c_32 & 0x7fffffff;
        if ((uint32_t)v132 >= v141) {
            v11 = 1.0f;
            v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
            return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
        }
        v142 = v140->f0x20_64;
        v110 = (uint64_t)&v140->f0x20_64 + v142;
        if (((v110 == 0) | (v142 == 1)) != 0) {
            v11 = 1.0f;
            v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
            return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
        }
        v111 = (uint32_t)v132 + *(uint32_u *)&local_c8[12];
        v112 = v141;
        v11 = *(float_u *)(v110 + (uint64_t)(uint32_t)(v111 % v112) * 80 + 72);
        v12 = as_f32((uint32_t)v3) / f32_max_x86(v11, 0.1f);
        return ~insert128(v3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
    }
    return 0x3f800000;
}
