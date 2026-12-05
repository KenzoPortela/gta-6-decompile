#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418b33c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140006180.h"
#include "unsorted/140073ec0.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/140465670.h"
#include "unsorted/140686620.h"
#include "unsorted/1407dc2e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e52850.h"
#include "unsorted/144eacc20.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f8d270.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

int8_t sub_1418b33c0(void)
{
    sub_1418b33d0();
    return 1;
}

void sub_1418b33d0(void)
{
    struct s_1418b33d0_33 *v1;
    uint64_t v2, v3, v4, v5, v7, v11, v14, v17, v20, v25, v26, v27, v31, v33, v34, v36, v38, v41, v42,
        v43, v45, v46, v47, v48, v49, v52, v53, v54, v55, v56, v60, v61, v62, v63, v65, v66, v67, v68,
        v69, v70, v73, v78, v79, v80, v81, v82, v83, v85, v86, v87, v88, v91, v92, v97, v98, v101, v102,
        v104, v106, v107, v114, v115, v116, v117, v132;
    void *v6;
    uint32_t v8, v13, v16, v19, v21, v24, v37, v57, v71, v89, v110, v111, v113, v118, v120, v122, v129,
        v130, v133, v135, v137;
    struct s_1418b33d0_34 *v9;
    uint8_t v10;
    struct s_1418b33d0_35 *v12;
    float v15, v18, v22, v23;
    int64_t v28, v29, v30, v32, v35, v39, v40, v44, v50, v51, v58, v59, v64, v72, v74, v75, v76, v77,
        v84, v121, v123, v125, v126, v127, v136, v138, v140, v141, v142;
    uint128_t v90, v95;
    v256_t v93, v94, v96, v99, v100, v103, v105, v108, v109;
    bool v112, v119, v124, v128, v131, v134, v139, v143;
    uint8_t local_7118[96];
    uint8_t local_70b8[32];
    uint8_t local_7098[12];
    uint64_t local_4098;

    __chkstk();
    v1 = *(ptr_u *)&g_14ab72e08;
    *(uint64_u *)&local_70b8[24] = 1024;
    if (v1->f0x50_32 != (uint32_t)v1->f0x54_8 << 2) {
        sub_144f2b0e0(local_70b8);
        v2 = sub_144f8d270(v1, local_70b8, 250.0f, &local_4098, 1024, 0);
        v3 = *(uint32_u *)&local_70b8[28];
        if ((int32_t)v2 >= 1) {
            *(uint64_u *)&local_7118[56] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
            v4 = 0;
            for (;;) {
                v5 = (uint64_t)local_7118 + v4;
                v6 = *(ptr_u *)(v5 + 0x3080);
                v7 = *(uint64_u *)(v6 - 32) & 0xfffffffffffffff0;
                v8 = *(uint32_u *)(v7 + 156);
                v9 = (struct s_1418b33d0_34 *)sub_144e23bb0(v8);
                if (v9 != NULL) {
                    v10 = v9->f0x10_32;
                    if ((((v10 & 0x20) == 0) | ((v10 & 3) == 0)) == 0) {
                        if ((uint8_t)sub_144e52850(v8) == 0) {
                            if ((uint8_t)sub_144eacc20(v8) != 0) {
                                v11 = sub_1407dc460(v1, v6);
                                v12 = *(ptr_u *)&g_14abb6918;
                                v13 = v3 + 1;
                                *(uint32_u *)&local_70b8[28] = v13;
                                v14 = (uint64_t)local_7098 + (uint64_t)(uint32_t)v3 * 12;
                                *(uint32_u *)v14 = 0x1ffff;
                                v15 = *(float_u *)(v5 + 0x3088);
                                v16 = (uint32_t)((v7 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                                *(uint32_u *)v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
                                *(float_u *)(v14 + 4) = v15;
                                v17 = v14 + 8;
                                *(float_u *)v17 = v15;
                                if (((uint8_t)v11 & 4) != 0) {
                                    v18 = v15;
                                } else {
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v19 = *(uint32_u *)*(uint64_u *)&local_7118[56];
                                    if (((uint8_t)v19 & 6) != 0) {
                                        v20 = 296;
                                    } else {
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                            v21 = *(uint32_u *)*(uint64_u *)&local_7118[56];
                                        } else {
                                            v21 = v19;
                                        }
                                        v20 = (uint64_t)((v21 & 0x20) >> 5 << 7) + 168;
                                    }
                                    v22 = f32_max_x86(1.0f, *(float_u *)(g_14a15e080 + v20)) * 5.0f;
                                    v23 = v15 * (v22 * v22);
                                    *(float_u *)v17 = v23;
                                    v18 = v23;
                                }
                                if (!((v11 >> 10) & 1)) {
                                    v3 = v13;
                                    goto continue_b16;
                                }
                                *(float_u *)v17 = v18 * 100.0f;
                                v3 = v13;
                                goto continue_b16;
                            }
                        }
                    }
                }
                v3 = (uint32_t)v3;
            continue_b16:
                v4 = v4 + 16;
                if ((uint64_t)(uint32_t)v2 << 4 != v4) {
                    v3 = (uint32_t)v3;
                } else {
                    break;
                }
            }
        }
        if ((uint32_t)v3 != 0) {
            v24 = *(uint32_u *)g_14875c0a8;
            v25 = (uint32_t)v3 < v24 ? (uint32_t)v3 : v24;
            v26 = (v25 << 2) + (v25 << 3);
            if (v24 != 0) {
                v27 = (uint64_t)local_7118 + v26 + 128;
                *(uint64_u *)&local_7118[88] = v25;
                *(uint64_u *)&local_7118[80] = v26;
                v28 = v27 - (uint64_t)local_7098;
                *(uint64_u *)&local_7118[72] = v28;
                *(ptr_u *)&local_7118[64] = (void *)local_7118 + (uint64_t)(uint32_t)v3 * 12 + 128;
                v29 = (v28 >> 2) * -6148914691236517205;
                v30 = v29 >> 1;
                if (v30 >= 1) {
                    v31 = v29 - 1;
                    *(uint64_u *)&local_7118[56] = v31;
                    v32 = v31 >> 1;
                    v33 = (uint64_t)local_7098 + v31 * 12;
                    v34 = (uint64_t)local_7098 + ((v32 + (v31 & 0xfffffffffffffffe)) << 2);
                    for (;;) {
                        v35 = v30 - 1;
                        v36 = (uint64_t)local_7098 + v35 * 12;
                        v37 = *(uint32_u *)v36;
                        v38 = *(uint64_u *)(v36 + 4);
                        if (v30 > v32) {
                            v39 = v35;
                        } else {
                            v40 = v35;
                            do {
                                v41 = v40 << 1;
                                v39 = v41 + 1;
                                if (*(uint32_u *)(local_7098 + v40 * 24 + 32) >= *(uint32_u *)(local_7098 + v39 * 12 + 8)) {
                                    v39 = v41 + 2;
                                }
                                v42 = (uint64_t)local_7098 + v39 * 12;
                                v43 = (uint64_t)local_7098 + v40 * 12;
                                *(uint32_u *)(v43 + 8) = *(uint32_u *)(v42 + 8);
                                *(uint64_u *)v43 = *(uint64_u *)v42;
                                v40 = v39;
                            } while (v40 < v32);
                        }
                        if (((uint8_t)v29 & 1) == 0 && v39 == v32) {
                            v39 = *(uint64_u *)&local_7118[56];
                            *(uint32_u *)(v34 + 8) = *(uint32_u *)(v33 + 8);
                            *(uint64_u *)v34 = *(uint64_u *)v33;
                        }
                        if (v39 >= v30) {
                            for (;;) {
                                v44 = (v39 - 1) >> 1;
                                v45 = (uint64_t)local_7098 + v44 * 12;
                                v46 = v45 + 8;
                                if (*(uint32_u *)v46 >= (uint32_t)(v38 >> 32)) break;
                                v47 = (uint64_t)local_7098 + v39 * 12;
                                *(uint32_u *)(v47 + 8) = *(uint32_u *)v46;
                                *(uint64_u *)v47 = *(uint64_u *)v45;
                                if (v44 < v30) {
                                    v39 = v44;
                                    break;
                                }
                                v39 = v44;
                            }
                        }
                        v48 = (uint64_t)local_7098 + v39 * 12;
                        *(uint32_u *)v48 = v37;
                        *(uint64_u *)(v48 + 4) = v38;
                        if (v30 > 1) {
                            v30 = v35;
                        } else {
                            break;
                        }
                    }
                }
                v49 = *(uint64_u *)&local_7118[64];
                if (v27 < v49) {
                    v50 = v29 - 1;
                    *(uint64_u *)&local_7118[56] = v50;
                    v51 = v50 >> 1;
                    v52 = (uint64_t)local_7098 + v50 * 12;
                    v53 = (uint64_t)local_7098 + v51 * 12;
                    v54 = v27;
                    do {
                        v55 = v54 + 8;
                        if (*(uint32_u *)v55 >= *(uint32_u *)&local_7098[8]) goto continue_b59;
                        v56 = *(uint64_u *)(v54 + 4);
                        v57 = *(uint32_u *)v54;
                        *(uint32_u *)v55 = *(uint32_u *)&local_7098[8];
                        *(uint64_u *)v54 = *(uint64_u *)local_7098;
                        if (v51 < 1) {
                            v58 = 0;
                        } else {
                            v59 = 0;
                            do {
                                v60 = v59 << 1;
                                v58 = v60 + 1;
                                if (*(uint32_u *)(local_7098 + v59 * 24 + 32) >= *(uint32_u *)(local_7098 + v58 * 12 + 8)) {
                                    v58 = v60 + 2;
                                }
                                v61 = (uint64_t)local_7098 + v58 * 12;
                                v62 = (uint64_t)local_7098 + v59 * 12;
                                *(uint32_u *)(v62 + 8) = *(uint32_u *)(v61 + 8);
                                *(uint64_u *)v62 = *(uint64_u *)v61;
                                v59 = v58;
                            } while (v59 < v51);
                        }
                        if (((uint8_t)v29 & 1) == 0 && v58 == v51) {
                            *(uint32_u *)(v53 + 8) = *(uint32_u *)(v52 + 8);
                            *(uint64_u *)v53 = *(uint64_u *)v52;
                            v58 = *(uint64_u *)&local_7118[56];
                        }
                        if (v58 >= 1) {
                            for (;;) {
                                v63 = v58 - 1;
                                v64 = v63 >> 1;
                                v65 = (uint64_t)local_7098 + ((v64 + (v63 & 0xfffffffffffffffe)) << 2);
                                v66 = v65 + 8;
                                if (*(uint32_u *)v66 >= (uint32_t)(v56 >> 32)) break;
                                v67 = (uint64_t)local_7098 + v58 * 12;
                                *(uint32_u *)(v67 + 8) = *(uint32_u *)v66;
                                *(uint64_u *)v67 = *(uint64_u *)v65;
                                if (v63 <= 1) {
                                    v58 = 0;
                                    break;
                                }
                                v58 = v64;
                            }
                        }
                        v49 = *(uint64_u *)&local_7118[64];
                        v68 = (uint64_t)local_7098 + v58 * 12;
                        *(uint32_u *)v68 = v57;
                        *(uint64_u *)(v68 + 4) = v56;
                    continue_b59:
                        v54 = v54 + 12;
                    } while (v54 < v49);
                }
                v25 = *(uint64_u *)&local_7118[88];
                v26 = *(uint64_u *)&local_7118[80];
                if (*(int64_u *)&local_7118[72] >= 13) {
                    do {
                        v69 = *(uint64_u *)(v27 - 8);
                        v70 = v27 - 12;
                        v71 = *(uint32_u *)v70;
                        *(uint32_u *)(v27 - 4) = *(uint32_u *)&local_7098[8];
                        *(uint64_u *)v70 = *(uint64_u *)local_7098;
                        v72 = v70 - (uint64_t)local_7098;
                        v73 = (v72 >> 2) * -6148914691236517205;
                        v74 = v73 - 1;
                        v75 = v74 >> 1;
                        if (v75 < 1) {
                            v76 = 0;
                        } else {
                            v77 = 0;
                            do {
                                v78 = v77 << 1;
                                v76 = v78 + 1;
                                if (*(uint32_u *)(local_7098 + v77 * 24 + 32) >= *(uint32_u *)(local_7098 + v76 * 12 + 8)) {
                                    v76 = v78 + 2;
                                }
                                v79 = (uint64_t)local_7098 + v76 * 12;
                                v80 = (uint64_t)local_7098 + v77 * 12;
                                *(uint32_u *)(v80 + 8) = *(uint32_u *)(v79 + 8);
                                *(uint64_u *)v80 = *(uint64_u *)v79;
                                v77 = v76;
                            } while (v77 < v75);
                        }
                        if (((uint8_t)v73 & 1) == 0 && v76 == v75) {
                            v81 = (uint64_t)local_7098 + v74 * 12;
                            v82 = (uint64_t)local_7098 + v75 * 12;
                            *(uint32_u *)(v82 + 8) = *(uint32_u *)(v81 + 8);
                            *(uint64_u *)v82 = *(uint64_u *)v81;
                            v76 = v74;
                        }
                        if (v76 < 1) goto continue_b76;
                        for (;;) {
                            v83 = v76 - 1;
                            v84 = v83 >> 1;
                            v85 = (uint64_t)local_7098 + ((v84 + (v83 & 0xfffffffffffffffe)) << 2);
                            v86 = v85 + 8;
                            if (*(uint32_u *)v86 >= (uint32_t)(v69 >> 32)) break;
                            v87 = (uint64_t)local_7098 + v76 * 12;
                            *(uint32_u *)(v87 + 8) = *(uint32_u *)v86;
                            *(uint64_u *)v87 = *(uint64_u *)v85;
                            if (v83 <= 1) {
                                v76 = 0;
                                break;
                            }
                            v76 = v84;
                        }
                    continue_b76:
                        v88 = (uint64_t)local_7098 + v76 * 12;
                        *(uint32_u *)v88 = v71;
                        *(uint64_u *)(v88 + 4) = v69;
                        v27 = v70;
                    } while (v72 > 12);
                }
            }
            v89 = *(uint32_u *)&local_70b8[28];
            if (v89 < (uint32_t)v25) {
                v90 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
                v91 = v26 - (((uint64_t)v89 << 2) + ((uint64_t)v89 << 3)) - 12;
                v92 = (v91 / 12 + 8) & 0xfffffffffffffff8;
                v93 = zext256_64(mulhi_u64(v91, 0xaaaaaaaaaaaaaaab));
                v94 = v_lshr64x4(v_shuffle64x4(v93, v93, 0, 0, 0, 0), 3);
                v95 = trunc128_256(v94) | u128(0x8000000000000000, 0x8000000000000000);
                v96 = or256(v94, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v97 = 0;
                v98 = (uint64_t)local_7098 + (uint64_t)v89 * 12 + 84;
                do {
                    v99 = v_shuffle64x4(zext256_64(v97), zext256_64(v97), 0, 0, 0, 0);
                    v100 = or256(v99, v256(0x3, 0x2, 0x1, 0x0));
                    v101 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v100) ^ u128(0x8000000000000000, 0x8000000000000000), v95));
                    v102 = v_truncsats32to16x4((((uint128_t)v101 << 64) | v101) ^ v90);
                    if (((uint8_t)v102 & 1) != 0) {
                        *(uint32_u *)(v98 - 84) = 0x1ffff;
                    }
                    if (((uint8_t)(v102 >> 16) & 1) != 0) {
                        *(uint32_u *)(v98 - 72) = 0x1ffff;
                    }
                    v103 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v100, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v96)));
                    v104 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v103, v103, 0, 2, 1, 3), 128) ^ v90);
                    if (((uint8_t)v104 & 1) != 0) {
                        *(uint32_u *)(v98 - 60) = 0x1ffff;
                    }
                    if (((uint8_t)(v104 >> 16) & 1) != 0) {
                        *(uint32_u *)(v98 - 48) = 0x1ffff;
                    }
                    v105 = or256(v99, v256(0x7, 0x6, 0x5, 0x4));
                    v106 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v105) ^ u128(0x8000000000000000, 0x8000000000000000), v95));
                    v107 = v_truncsats32to16x4((((uint128_t)v106 << 64) | v106) ^ v90);
                    if (((uint8_t)(v107 >> 32) & 1) != 0) {
                        *(uint32_u *)(v98 - 36) = 0x1ffff;
                    }
                    if (((uint8_t)(v107 >> 48) & 1) != 0) {
                        *(uint32_u *)(v98 - 24) = 0x1ffff;
                    }
                    v108 = v_sgt64x4(xor256(v105, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v96);
                    v109 = concat256_128(v_truncsats32to16x8(v108), u128(0x700000006, 0x500000004));
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v109, v109, 0, 2, 1, 3), 128) ^ v90) >> 32) & 1) != 0) {
                        *(uint32_u *)(v98 - 12) = 0x1ffff;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v108, v108, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v90) >> 48) & 1) != 0) {
                        *(uint32_u *)v98 = 0x1ffff;
                    }
                    v97 = v97 + 8;
                    v98 = v98 + 96;
                } while (v92 != v97);
            }
            *(uint32_u *)&local_70b8[28] = v25;
            v110 = *(uint32_u *)&g_14875c3b0;
            for (;;) {
            continue_b97:
                if ((v110 & 0x10000ff) == 0) {
                    v111 = *(uint32_u *)&g_14875c3b0;
                    v112 = v110 == v111;
                    *(uint32_u *)&g_14875c3b0 = v112 ? v110 | 0x1000000 : v111;
                    if (v110 != v111) {
                        v110 = v112 ? (uint64_t)v110 : (uint64_t)v111;
                        continue;
                    }
                    v113 = *(uint32_u *)&local_70b8[28];
                    *(uint32_u *)g_14875c0ac = 0;
                    if (v113 == 0) {
                        sub_140465670(&g_14875c3b0);
                        return;
                    }
                    if (*(uint32_u *)g_14875c0a8 < v113) {
                        *(uint32_u *)g_14875c0a8 = v113;
                    }
                    v114 = 8;
                    do {
                        v115 = (uint64_t)local_7118 + v114;
                        v116 = *(uint64_u *)(v115 + 124);
                        *(uint32_u *)(g_14875c0a8 + v114) = *(uint32_u *)(v115 + 120);
                        *(uint64_u *)(g_14875c0ac + v114) = v116;
                        v114 = v114 + 12;
                    } while (v115 + 132 != (uint64_t)local_7118 + (uint64_t)v113 * 12 + 128);
                    *(uint32_u *)g_14875c0ac = v113;
                    sub_140465670(&g_14875c3b0);
                    return;
                }
                v117 = v110;
                v118 = *(uint32_u *)&g_14875c3b0;
                v119 = v110 == v118;
                *(uint32_u *)&g_14875c3b0 = v119 ? v110 + 0x10000 : v118;
                if (v110 != v118) {
                    v110 = v119 ? v117 : (uint64_t)v118;
                    continue;
                }
                v120 = ((uint32_t)*(uint64_u *)&g_14875c3c0 >> 7) & 0xffffff;
                v121 = *(uint64_u *)&g_14875c3c0;
                v122 = v120;
                while (v122 != 0) {
                    if (v121 < 4294967296) {
                        pause();
                        v121 = *(uint64_u *)&g_14875c3c0;
                    } else {
                        v123 = *(uint64_u *)&g_14875c3c0;
                        v124 = v121 == v123;
                        *(uint64_u *)&g_14875c3c0 = v124 ? v121 + -4294967296 : v123;
                        v125 = v124 ? v121 : v123;
                        if (v121 == v125) {
                            v110 = v117;
                            goto continue_b97;
                        }
                        v121 = v125;
                    }
                    v122 = v122 - 1;
                }
                v126 = *(uint64_u *)&g_14875c3c0;
                do {
                    local_4098 = v126;
                    for (; v126 <= 4294967295; v126 = local_4098) {
                        if ((uint8_t)sub_140006180(&g_14875c3c0, 1, &local_4098) != 0) {
                            v110 = v117;
                            goto continue_b97;
                        }
                    }
                    v127 = *(uint64_u *)&g_14875c3c0;
                    v128 = v126 == v127;
                    *(uint64_u *)&g_14875c3c0 = v128 ? v126 + -4294967296 : v127;
                    v126 = v128 ? v126 : v127;
                } while (local_4098 != (uint64_t)v126);
                v110 = v117;
            }
        }
    }
    v129 = *(uint32_u *)&g_14875c3b0;
    for (;;) {
    continue_b114:
        if ((v129 & 0x10000ff) == 0) {
            v130 = *(uint32_u *)&g_14875c3b0;
            v131 = v129 == v130;
            *(uint32_u *)&g_14875c3b0 = v131 ? v129 | 0x1000000 : v130;
            if (v129 == v130) {
                *(uint32_u *)g_14875c0ac = 0;
                sub_140465670(&g_14875c3b0); return;
            }
            v129 = v131 ? (uint64_t)v129 : (uint64_t)v130;
        } else {
            v132 = v129;
            v133 = *(uint32_u *)&g_14875c3b0;
            v134 = v129 == v133;
            *(uint32_u *)&g_14875c3b0 = v134 ? v129 + 0x10000 : v133;
            if (v129 != v133) {
                v129 = v134 ? v132 : (uint64_t)v133;
                continue;
            }
            v135 = ((uint32_t)*(uint64_u *)&g_14875c3c0 >> 7) & 0xffffff;
            v136 = *(uint64_u *)&g_14875c3c0;
            v137 = v135;
            while (v137 != 0) {
                if (v136 < 4294967296) {
                    pause();
                    v136 = *(uint64_u *)&g_14875c3c0;
                } else {
                    v138 = *(uint64_u *)&g_14875c3c0;
                    v139 = v136 == v138;
                    *(uint64_u *)&g_14875c3c0 = v139 ? v136 + -4294967296 : v138;
                    v140 = v139 ? v136 : v138;
                    if (v136 == v140) {
                        v129 = v132;
                        goto continue_b114;
                    }
                    v136 = v140;
                }
                v137 = v137 - 1;
            }
            v141 = *(uint64_u *)&g_14875c3c0;
            do {
                local_4098 = v141;
                for (; v141 <= 4294967295; v141 = local_4098) {
                    if ((uint8_t)sub_140006180(&g_14875c3c0, 1, &local_4098) != 0) {
                        v129 = v132;
                        goto continue_b114;
                    }
                }
                v142 = *(uint64_u *)&g_14875c3c0;
                v143 = v141 == v142;
                *(uint64_u *)&g_14875c3c0 = v143 ? v141 + -4294967296 : v142;
                v141 = v143 ? v141 : v142;
            } while (local_4098 != (uint64_t)v141);
            v129 = v132;
        }
    }
}
