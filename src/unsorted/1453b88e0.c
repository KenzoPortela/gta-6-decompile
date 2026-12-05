#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453b88e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004850.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1401292b0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401efca0.h"
#include "unsorted/140762560.h"
#include "unsorted/140762580.h"
#include "unsorted/1407625d0.h"
#include "unsorted/140762770.h"
#include "unsorted/140762850.h"
#include "unsorted/140d25920.h"
#include "unsorted/142761770.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9d8a0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144f43730.h"
#include "unsorted/144fcbae0.h"
#include "unsorted/144fefc00.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/14509c0b0.h"
#include "unsorted/145162130.h"

void sub_1453b88e0(struct s_1453b88e0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v7, v8, v9, v11, v14, v17, v20, v21, v29, v32, v33, v38, v48, v55, v56, v57, v59,
        v60, v62, v65, v68, v69, v71, v73, v74, v75, v81, v83, v84, v85, v88, v89, v90, v91, v92, v93,
        v103, v112, v113, v114, v117, v119, v120, v121, v122, v123, v124, v125, v130, v131;
    uint64_t v2, v5, v6, v12, v15, v16, v18, v23, v24, v30, v34, v44, v46, v51, v52, v66, v70, v78, v79,
        v80, v94, v95, v96, v97, v98, v99, v100, v102, v104, v106, v108, v109, v110, v111, v118, v126,
        v127, v128, v132, v133;
    void *v3, *v10, *v13, *v22, *v25, *v26, *v27, *v28, *v31, *v35, *v39, *v43, *v45, *v63, *v64, *v67,
        *v76, *v86, *v101, *v105, *v107, *v115, *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141,
        *v142, *v143, *v144, *v145, *v146, *v147, *v148, *v149;
    struct s_1453b88e0_32 *v19;
    uint8_t v36, v82;
    struct s_1453b88e0_39 *v37;
    uint16_t v40, v41, v49;
    struct s_1453b88e0_33 *v42;
    int32_t v47;
    struct s_1453b88e0_36 *v50;
    struct s_1401dda30_0 *v53;
    struct s_1453b88e0_34 *v54;
    struct s_1453b88e0_37 *v58;
    struct s_1453b88e0_38 *v61;
    struct s_1453b88e0_40 *v72;
    struct s_1453b88e0_41 *v77;
    uint128_t v87, v116;
    struct s_1453b88e0_42 *v129;
    uint8_t local_8c[20];
    uint32_t local_78;
    uint8_t local_74[12];

    if (a2 != 0) {
        sub_140762850(a1); return;
    }
    a1->f0x3cc_32 = 0;
    v1 = a1->f0x3bc_32;
    if (a1->f0x3c8_32 >= v1) {
        v2 = v1;
    } else {
        v3 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
        v4 = a1->f0x3cc_32;
        if (v4 != 0) {
            memcpy(v3, a1->f0x3d0_64, (uint64_t)v4 << 3);
        }
        v5 = a1->f0x3d0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x3d0_64 = (uint64_t)v3;
        a1->f0x3c8_32 = v1;
        v2 = a1->f0x3bc_32;
    }
    v6 = a1->f0x3ac_32;
    v7 = a1->f0x3a8_32;
    v8 = v2 + v6;
    if (v7 >= v8) {
        v9 = v7;
    } else {
        v10 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
        v11 = a1->f0x3ac_32;
        if (v11 != 0) {
            memcpy(v10, a1->f0x3b0_64, (uint64_t)v11 << 2);
        }
        v12 = a1->f0x3b0_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x3b0_64 = (uint64_t)v10;
        a1->f0x3a8_32 = v8;
        v2 = a1->f0x3bc_32;
        v6 = a1->f0x3ac_32;
        v9 = v8;
    }
    if ((uint32_t)v2 != 0) {
        v13 = (void *)a1->f0x3c0_64;
        v14 = v6 + v2;
        if (v14 > v9) {
            sub_140d25920((void *)a1 + 936, v14);
            v6 = a1->f0x3ac_32;
        }
        memcpy(((uint64_t)(uint32_t)v6 << 2) + a1->f0x3b0_64, v13, (uint64_t)(uint32_t)v2 << 2);
        a1->f0x3ac_32 = a1->f0x3ac_32 + (uint32_t)v2;
        if (a1->f0x3bc_32 != 0) {
            *(ptr_u *)&local_8c[4] = (void *)a1 + 448;
            v15 = 0;
            do {
                v16 = v15 << 2;
                v17 = *(uint32_u *)(a1->f0x3c0_64 + v16);
                v18 = (uint64_t)v17 & 0x1ffff;
                if (v18 == 0x1ffff) goto continue_b36;
                v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
                if (v19 == NULL) goto continue_b36;
                v20 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
                if (((v20 >> 17) & 0x3ff) != v17 >> 22) goto continue_b36;
                v21 = v19->f0x30_32;
                if ((v20 & v21) != v21) goto continue_b36;
                v22 = (void *)v19->f0x0_64;
                if (v22 == NULL) goto continue_b36;
                v23 = (uint32_t)v18 * v19->f0x8_32;
                v24 = ((uint64_t)*(uint32_u *)(a1->f0x3a0_64 + v16) << 4) + a1->f0x170_64;
                v25 = (void *)(v24 + 8);
                v26 = (void *)(v24 + 10);
                if ((uint8_t)sub_144d9d7a0(*(uint16_u *)v25, *(uint16_u *)v26) == 0) goto continue_b36;
                v27 = v22 + v23;
                v28 = (void *)(v24 + 12);
                if ((*(uint8_t *)v28 & 4) != 0) {
                    v29 = a1->f0x3dc_32;
                    if (v29 != a1->f0x3d8_32) {
                        v30 = v29;
                        v31 = (void *)a1->f0x3e0_64;
                    } else {
                        v32 = (v29 < 2 ? 1 : v29 >> 1) + v29;
                        v31 = (void *)sub_144d9c140(4, (uint64_t)v32 << 2);
                        v33 = a1->f0x3dc_32;
                        if (v33 != 0) {
                            memcpy(v31, a1->f0x3e0_64, (uint64_t)v33 << 2);
                        }
                        v34 = a1->f0x3e0_64;
                        if (v34 != 0) {
                            sub_144d9c130(v34);
                        }
                        a1->f0x3e0_64 = (uint64_t)v31;
                        a1->f0x3d8_32 = v32;
                        v30 = a1->f0x3dc_32;
                    }
                    a1->f0x3dc_32 = v30 + 1;
                    if (v31 != NULL) {
                        v35 = v31 + ((uint64_t)(uint32_t)v30 << 2);
                        *(uint32_u *)v35 = 0x1ffff;
                        v36 = *(uint8_t *)(v27 + 48);
                        v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v36 << 3));
                        v38 = (uint32_t)(((uint64_t)v27 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
                        *(uint32_u *)v35 = (((uint32_t)v36 & 0x1f) << 17) | v38 | ((*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) << 5) & 0xffc00000);
                    }
                }
                v39 = v27 + 53;
                *(uint8_t *)v39 = *(uint8_t *)v39 | 4;
                if (a1->f0x80_64 != 0) {
                    v40 = *(uint16_u *)v26;
                    if (v40 != 0xfffc) {
                        if (((uint32_t)v40 & 3) == 0) {
                            sub_144d9d8a0(v40, local_8c);
                            if (*(uint32_u *)local_8c == 0) {
                                *(uint16_u *)(v27 + 136) = a1->f0x88_16;
                                *(uint8_t *)(v27 + 144) = 0;
                            }
                        }
                    }
                    v41 = a1->f0x228_16;
                    if (v41 != 0) {
                        v42 = *(ptr_u *)v24;
                        v43 = (void *)a1->f0x220_64;
                        v44 = v42->f0x8_64;
                        v45 = v43;
                        v46 = (uint32_t)v41 << 3;
                        do {
                            if (v44 != *(uint64_u *)v45) goto continue_1453b8b69;
                            v47 = (uint32_t)(((uint64_t)v45 - (uint64_t)v43) >> 3);
                            if (v47 == -1) break;
                            if (v47 >= a1->f0x238_16) {
                                *(uint16_u *)&local_8c[12] = 0xffff;
                            } else {
                                *(uint16_u *)&local_8c[12] = *(uint16_u *)(a1->f0x230_64 + ((uint64_t)(uint32_t)v47 << 1));
                            }
                            if (v47 >= a1->f0x248_16) {
                                v48 = 0xffffffff;
                            } else {
                                v48 = *(int16_u *)(a1->f0x240_64 + ((uint64_t)(uint32_t)v47 << 2));
                            }
                            if (v47 >= a1->f0x258_16) {
                                v49 = 0xffff;
                            } else {
                                v49 = *(uint16_u *)(a1->f0x250_64 + ((uint64_t)(uint32_t)v47 << 2));
                            }
                            v50 = (struct s_1453b88e0_36 *)sub_144da24a0(&g_14a024230, *(uint32_u *)(a1->f0x188_64 + 160));
                            v51 = sub_140762560(v50->f0x10_64, (uint8_t)v50->f0x20_32);
                            sub_140762580(v27, sub_1407625d0(v42, v50, v51, (uint32_t)*(int16_u *)&local_8c[12], v48), v49);
                            break;
                        continue_1453b8b69:
                            v45 = v45 + 8;
                            v46 = v46 - 8;
                        } while (v46 != 0);
                    }
                }
                if ((*(uint8_t *)v28 & 1) != 0) {
                    sub_1427626c0(v27);
                }
                v52 = sub_144fcbc40(v27, *(uint16_u *)v25, *(uint16_u *)v26);
                a1->f0x3e8_8 = 1;
                sub_14509c0b0(v27, *(uint32_u *)v25, 0, (uint8_t)v52);
                a1->f0x3e8_8 = 0;
                if ((uint8_t)v52 != 0) {
                    v53 = (struct s_1401dda30_0 *)sub_145162130(*(uint32_u *)(v27 + 156));
                    if (v53 != NULL) {
                        sub_1401dda30(v53);
                    }
                }
                v54 = *(ptr_u *)(v27 + 32);
                if ((*(uint8_t *)v28 & 2) == 0 && *(uint64_u *)(v27 + 128) != a1->f0x80_64) goto continue_b36;
                v55 = a1->f0x1c8_32;
                v56 = v54->f0x5c_32;
                if (v55 != 0) {
                    v57 = v56 & 0x3fffff;
                    v58 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_8c[4] + ((uint64_t)((v57 == 0x3fffff ? 0xffffffff : v57) % v55) << 3));
                    for (; v58 != NULL; v58 = v58->f0x8_64) {
                        v59 = v58->f0x0_32 & 0x3fffff;
                        if ((uint8_t)(v57 != 0x3fffff ? (uint32_t)((v59 == v57) & (v59 != 0x3fffff)) : (uint32_t)(v59 == 0x3fffff)) != 0) goto continue_b36;
                    }
                }
                *(uint32_u *)local_8c = v56;
                *(uint8_t *)sub_140762950(*(uint64_u *)&local_8c[4], local_8c) = 1;
                sub_144f43730(v54->f0x5c_32, local_74);
                v60 = *(uint32_u *)local_74;
                *(uint32_u *)local_8c = 0xfffffff;
                sub_144fefc40(local_8c, v60, (__clobbered_r8 & 0xffffffffffff0000) | 7);
                v61 = (struct s_1453b88e0_38 *)a1->f0x1b8_64;
                v62 = v61->f0x4_32;
                if (v62 == v61->f0x0_32) {
                    sub_144fefc30(local_8c);
                } else {
                    v63 = (void *)v61->f0x8_64;
                    v61->f0x4_32 = v62 + 1;
                    v64 = v63 + ((uint64_t)v62 << 2);
                    if (v63 != NULL) {
                        *(uint32_u *)v64 = 0xfffffff;
                    }
                    sub_144fefc00(v64, local_8c);
                    sub_144fefc30(local_8c);
                }
            continue_b36:
                v15 = v15 + 1;
            } while (v15 < a1->f0x3bc_32);
        }
    }
    a1->f0x3ec_32 = 0;
    v65 = a1->f0x3cc_32;
    if (v65 == 0) {
        v66 = 0;
        v67 = NULL;
        v68 = 0;
        v69 = 0;
    } else {
        *(uint32_u *)&local_8c[4] = 0;
        v70 = 0;
        v67 = NULL;
        v66 = 0;
        v71 = v65;
        do {
            v72 = *(ptr_u *)(a1->f0x3d0_64 + (v70 << 3));
            if (v72 == NULL) goto continue_b81;
            v73 = v72->f0xa0_32;
            v74 = v73 >> 16;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v73, v74) != 0) {
                if (v74 != 0xfffc) {
                    if ((v74 & 3) == 0) {
                        sub_144d9d8a0((uint16_t)v74, &local_78);
                        v75 = local_78;
                        if (v75 <= 30) {
                            if ((int32_t)a1->f0x114_32 > (int32_t)v75) {
                                v76 = (void *)a1->f0x118_64;
                                if (v76 != NULL) {
                                    v77 = *(ptr_u *)(v76 + (uint64_t)v75 * 80 + 32);
                                    if (v77 != NULL) {
                                        v78 = v77->f0x40_64;
                                        v79 = ((v78 >> 33) ^ v78) * 0xff51afd7ed558ccd;
                                        v80 = ((v79 >> 33) ^ v79) * 0xc4ceb9fe1a85ec53;
                                        v81 = (v80 >> 33) ^ v80;
                                        v82 = (uint8_t)v81 & 0x7f;
                                        for (;;) {
                                            if ((uint32_t)v66 == 0) {
                                                v83 = 0;
                                            } else {
                                                v84 = v66 - 1;
                                                v85 = v84 & (v81 >> 7);
                                                for (;;) {
                                                    v86 = v67 + (uint64_t)v85 * 144;
                                                    v87 = *(uint128_t *)v86;
                                                    v88 = movemask8x16(v_eq8x16(v87, v_shuffle8x16((uint128_t)v82, (uint128_t)v82, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v88 != 0) {
                                                        v89 = (uint16_t)v88;
                                                        do {
                                                            if (*(uint64_u *)(v86 + ((uint64_t)ctz32(v89) << 3) + 16) == v78) {
                                                                v71 = a1->f0x3cc_32;
                                                                goto continue_b81;
                                                            }
                                                            v90 = (v89 - 1) & v89;
                                                            v89 = v90;
                                                        } while (v89 != 0);
                                                    }
                                                    v91 = movemask8x16(v_select8x16(v87, v_neg8x16(v87), v87) & v_ne8x16(v87, 0));
                                                    if (v91 != 0) break;
                                                    v85 = (v85 + 1) & v84;
                                                }
                                                v92 = *(uint32_u *)&local_8c[4];
                                                if (v92 != (uint32_t)v66 * 1392 / 100) break;
                                                v83 = v92;
                                            }
                                            v93 = v83 << 1;
                                            *(uint64_u *)&local_74[4] = (uint32_t)v66;
                                            v94 = mulhi_u64((uint64_t)(v93 < 17 ? 16 : v93) * 100 + 86, 0x2f149902f149903) - 1;
                                            v95 = (v94 >> 1) | v94;
                                            v96 = (v95 >> 2) | v95;
                                            v97 = (v96 >> 4) | v96;
                                            v98 = (v97 >> 8) | v97;
                                            v99 = ((v98 >> 16) | v98) + 1;
                                            v100 = (v99 & 0xfffffffffffffff0) * 9;
                                            *(uint64_u *)&local_8c[12] = v99 >> 4;
                                            v101 = (void *)sub_144d9c140(16, v100);
                                            v102 = 0;
                                            do {
                                                *(uint64_u *)(v101 + v102) = 0x8080808080808080;
                                                *(uint64_u *)(v101 + v102 + 8) = 0x8080808080808080;
                                                v102 = v102 + 144;
                                            } while (v100 != v102);
                                            if ((uint32_t)v66 != 0) {
                                                v103 = (uint32_t)*(uint64_u *)&local_8c[12] - 1;
                                                v104 = *(uint64_u *)&local_74[4] * 144 + (uint64_t)v67;
                                                v105 = v67;
                                                for (;;) {
                                                    v106 = 0;
                                                    do {
                                                        v107 = v105 + v106;
                                                        if (sub_overflow_s8(0, *(uint8_t *)v107)) goto continue_b167;
                                                        v108 = (uint64_t)v105 + (v106 << 3) + 16;
                                                        v109 = *(uint64_u *)v108;
                                                        v110 = ((v109 >> 33) ^ v109) * 0xff51afd7ed558ccd;
                                                        v111 = ((v110 >> 33) ^ v110) * 0xc4ceb9fe1a85ec53;
                                                        v112 = (v111 >> 33) ^ v111;
                                                        v113 = v112 >> 7;
                                                        for (;;) {
                                                            v114 = v113 & v103;
                                                            v115 = v101 + (uint64_t)v114 * 144;
                                                            v116 = *(uint128_t *)v115;
                                                            v117 = movemask8x16(v_select8x16(v116, v_neg8x16(v116), v116) & v_ne8x16(v116, 0));
                                                            if (v117 != 0) break;
                                                            v113 = v114 + 1;
                                                        }
                                                        v118 = ctz32(v117);
                                                        *(uint8_t *)(v115 + v118) = (uint8_t)v112 & 0x7f;
                                                        *(uint64_u *)(v115 + (v118 << 3) + 16) = *(uint64_u *)v108;
                                                        *(uint8_t *)v107 = 128;
                                                    continue_b167:
                                                        v106 = v106 + 1;
                                                    } while (v106 != 16);
                                                    v105 = v105 + 144;
                                                    if ((uint64_t)v105 == v104) break;
                                                }
                                            }
                                            v66 = *(uint64_u *)&local_8c[12];
                                            if (v67 == NULL) {
                                                v67 = v101;
                                                v66 = (uint32_t)v66;
                                            } else {
                                                sub_144d9c130(v67);
                                                v67 = v101;
                                            }
                                        }
                                        v119 = ctz32(v91);
                                        *(uint8_t *)(v86 + v119) = v82;
                                        v120 = (v85 << 4) | v119;
                                        v121 = (uint32_t)v66 << 4;
                                        if (v120 == v121) {
                                            v122 = v120;
                                        } else {
                                            v122 = v120;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v67 + (uint64_t)(v122 >> 4) * 144 + (v122 & 0xf)))) break;
                                                v123 = v122 + 1;
                                                if (v121 == v123) {
                                                    v122 = v121;
                                                    break;
                                                }
                                                v122 = v123;
                                            }
                                        }
                                        *(uint32_u *)&local_8c[4] = *(uint32_u *)&local_8c[4] + 1;
                                        *(uint64_u *)(v67 + (uint64_t)(v122 >> 4) * 144 + ((uint64_t)(v122 & 0xf) << 3) + 16) = v78;
                                        v71 = a1->f0x3cc_32;
                                        goto continue_b81;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v71 = a1->f0x3cc_32;
        continue_b81:
            v70 = v70 + 1;
        } while (v70 < v71);
        v124 = (uint32_t)v66 << 4;
        if (v124 == 0) {
            v68 = 0;
            v69 = 0;
        } else {
            v68 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v67 + (uint64_t)(v68 >> 4) * 144 + (v68 & 0xf)))) {
                    v69 = v124;
                    break;
                }
                v125 = v68 + 1;
                if (v124 == v125) {
                    v68 = v124;
                    v69 = v124;
                    break;
                }
                v68 = v125;
            }
        }
    }
    v126 = (uint64_t)((uint32_t)v66 << 4) * 9;
    v127 = (uint64_t)(v68 >> 4) * 144 + ((uint64_t)(v68 & 0xf) << 3);
    if (v127 != v126) {
        v128 = v127 + 16;
        do {
            v129 = *(ptr_u *)(v67 + v128);
            sub_140762770(v129, v129->f0x4c_16);
            v130 = v69;
            if (v68 == v69) goto continue_b112;
            v131 = v68 + 1;
            for (;;) {
                if (v131 >= v69) {
                    if (v131 == v69) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v67 + (uint64_t)(v131 >> 4) * 144 + (v131 & 0xf)))) {
                    v130 = v131;
                    break;
                }
                v131 = v131 + 1;
            }
        continue_b112:
            v128 = (uint64_t)(v130 >> 4) * 144 + ((uint64_t)(v130 & 0xf) << 3) + 16;
            v68 = v130;
        } while (v128 != v126 + 16);
    }
    if ((uint32_t)v66 != 0) {
        v132 = (uint32_t)v66;
        v133 = 0;
        do {
            v134 = v67 + v133;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
            }
            v135 = v134 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
            }
            v136 = v134 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                *(uint8_t *)v136 = 128;
            }
            v137 = v134 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
            }
            v138 = v134 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
            }
            v139 = v134 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                *(uint8_t *)v139 = 128;
            }
            v140 = v134 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
            }
            v141 = v134 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
            }
            v142 = v134 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
            }
            v143 = v134 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
            }
            v144 = v134 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
            }
            v145 = v134 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
            }
            v146 = v134 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
            }
            v147 = v134 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
            }
            v148 = v134 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
            }
            v149 = v134 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
            }
            v133 = v133 + 144;
        } while ((v132 << 4) + (v132 << 7) != v133);
    }
    if (v67 != NULL) {
        sub_144d9c130(v67);
    }
    return;
}
