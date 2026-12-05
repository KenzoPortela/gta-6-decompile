#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b3ba90.h"
#include "unsorted/140040120.h"
#include "unsorted/14019a000.h"
#include "unsorted/140547ab0.h"
#include "unsorted/142abf290.h"
#include "unsorted/142ac47d0.h"
#include "unsorted/142ac4910.h"
#include "unsorted/142ac4a50.h"
#include "unsorted/142ac4ab0.h"
#include "unsorted/142b36fe0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14552b5f0.h"

int8_t sub_142b3ba90(void)
{
    return *(uint8_t *)&g_147bdb958;
}

void sub_142b3baa0(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v41,
        v58, v59, v60, v61, v63, v64, v65, v71, v84, v95, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v107, v110, v113, v118, v123, v124, v125, v126, v129, v132, v133;
    uint32_t v2, v20, v39, v66, v68, v69, v70, v73, v76, v77, v78, v79, v80, v81, v82, v83, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v96, v111, v112, v116, v117, v130;
    void *v21, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38, *v40, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55,
        *v56, *v57, *v62, *v67, *v74, *v106, *v108, *v109, *v114, *v127, *v128;
    uint8_t v72;
    uint128_t v75, v115;
    uint16_t v119, v120, v121, v122, v131;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[12];
    uint8_t local_88[28];

    local_a0 = (uint64_t)a1;
    v1 = sub_142b3ba90();
    if (a2 == 0) {
        return;
    }
    if ((uint8_t)v1 != 0) {
        return;
    }
    v2 = *(uint32_u *)&g_147bd8800;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v3 + (uint64_t)g_147bd8810;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v3 + (uint64_t)g_147bd8811;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v3 + (uint64_t)g_147bd8812;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v3 + (uint64_t)g_147bd8813;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v3 + (uint64_t)g_147bd8814;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v3 + (uint64_t)g_147bd8815;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v3 + (uint64_t)g_147bd8816;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v3 + (uint64_t)g_147bd8817;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v3 + (uint64_t)g_147bd8818;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v3 + (uint64_t)g_147bd8819;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v3 + (uint64_t)g_147bd881a;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v3 + (uint64_t)g_147bd881b;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v3 + (uint64_t)g_147bd881c;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v3 + (uint64_t)g_147bd881d;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v3 + (uint64_t)g_147bd881e;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v3 + (uint64_t)g_147bd881f;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 784;
        } while ((uint64_t)v2 * 784 != v3);
    }
    *(uint32_u *)&g_147bd8804 = 0;
    v20 = *(uint32_u *)&g_147bd87e0;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_147bd87e8;
        v22 = 0;
        do {
            v23 = ((char *)(v21)) + v22;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v23)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v23)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v23)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v23)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v23)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v23)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v23)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v23)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v23)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v23)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v23)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v23)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v23)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v23)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v23)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v22 = v22 + 912;
        } while ((uint64_t)v20 * 912 != v22);
    }
    *(uint32_u *)&g_147bd87e4 = 0;
    v39 = *(uint32_u *)&g_147bd87f0;
    if (v39 != 0) {
        v40 = *(ptr_u *)&g_147bd87f8;
        v41 = 0;
        do {
            v42 = ((char *)(v40)) + v41;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v42)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v42)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v42)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v42)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v42)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v42)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v42)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v42)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v42)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v42)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v42)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v42)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v42)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v42)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v42)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v41 = v41 + 528;
        } while ((uint64_t)v39 * 528 != v41);
    }
    *(uint32_u *)&g_147bd87f4 = 0;
    sub_142b38d10(&g_147bdb910);
    v58 = a2;
    v59 = v58 << 3;
    local_a8 = v58;
    v60 = sub_144d9c140(8, v59);
    v61 = 0;
    do {
        v62 = (void *)(v60 + v61);
        if (v62 != NULL) {
            *(uint64_u *)v62 = 0;
        }
        v61 = v61 + 8;
    } while (v59 != v61);
    *(uint16_u *)&local_98[10] = a2;
    *(uint64_u *)local_98 = v60;
    *(uint16_u *)&local_98[8] = a2;
    local_b0 = v60;
    v63 = 0;
    do {
        v64 = local_a0 + v63 * 24;
        v65 = v63 << 3;
        *(uint64_u *)(v60 + v65) = *(uint64_u *)v64;
        for (;;) {
            v66 = *(uint32_u *)&g_147bd87f0;
            v67 = *(ptr_u *)&g_147bd87f8;
            if (v66 == 0) {
                v68 = 0;
                v69 = 0;
            } else {
                v70 = v66 - 1;
                v71 = *(uint64_u *)(local_b0 + v65);
                v72 = (uint8_t)v71 & 0x7f;
                v73 = ((uint32_t)v71 >> 7) & v70;
                for (;;) {
                    v74 = ((char *)(v67)) + (uint64_t)v73 * 528;
                    v75 = *(uint128_t *)v74;
                    v76 = movemask8x16(v_eq8x16(v75, v_shuffle8x16((uint128_t)v72, (uint128_t)v72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v76 != 0) {
                        v77 = (uint16_t)v76;
                        do {
                            v78 = ctz32(v77);
                            if (*(uint64_u *)(((char *)(v74)) + 16 + (v78 << 5)) != v71) goto continue_142b3bef4;
                            v79 = v66 << 4;
                            v80 = v78 | (v73 << 4);
                            if (v80 != v79) {
                                v60 = local_b0;
                                v81 = v80;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v67)) + (uint64_t)(v81 >> 4) * 528 + (v81 & 0xf)))) {
                                        v82 = v81;
                                        goto L_b145;
                                    }
                                    v83 = v81 + 1;
                                    v81 = v83;
                                } while (v79 != v81);
                                v82 = v79;
                            } else {
                                v82 = v79;
                                v60 = local_b0;
                            }
                        L_b145:
                            v84 = v82 >> 4;
                            v85 = v82 & 0xf;
                            goto break_b146;
                        continue_142b3bef4:
                            v86 = (v77 - 1) & v77;
                            v77 = v86;
                        } while (v77 != 0);
                    }
                    v87 = movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0));
                    if (v87 != 0) break;
                    v73 = (v73 + 1) & v70;
                }
                v88 = *(uint32_u *)&g_147bd87f4;
                if (v88 != v66 * 1392 / 100) {
                    v89 = ctz32(v87);
                    *(uint8_t *)(((char *)(v74)) + v89) = v72;
                    *(uint32_u *)&g_147bd87f4 = *(uint32_u *)&g_147bd87f4 + 1;
                    v90 = (v73 << 4) | v89;
                    v67 = *(ptr_u *)&g_147bd87f8;
                    v91 = *(uint32_u *)&g_147bd87f0 << 4;
                    if (v90 == v91) {
                        v92 = v90;
                    } else {
                        v92 = v90;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v67)) + (uint64_t)(v92 >> 4) * 528 + (v92 & 0xf)))) break;
                            v93 = v92 + 1;
                            if (v91 == v93) {
                                v92 = v91;
                                break;
                            }
                            v92 = v93;
                        }
                    }
                    v60 = local_b0;
                    v94 = v92 & 0xf;
                    v84 = v92 >> 4;
                    v95 = (v94 << 5) + (v84 * 528 + (uint64_t)v67);
                    *(uint64_u *)(v95 + 16) = *(uint64_u *)(v60 + v65);
                    *(uint128_u *)(v95 + 24) = 0;
                    *(uint32_u *)(v95 + 40) = 0;
                    v85 = v94;
                    break;
                }
                v68 = v88;
                v69 = v66;
            }
            v96 = v68 << 1;
            v97 = mulhi_u64((uint64_t)(v96 < 17 ? 16 : v96) * 100 + 86, 0x2f149902f149903) - 1;
            v98 = (v97 >> 1) | v97;
            v99 = (v98 >> 2) | v98;
            v100 = (v99 >> 4) | v99;
            v101 = (v100 >> 8) | v100;
            v102 = ((v101 >> 16) | v101) + 1;
            v103 = (v102 >> 4) * 528;
            v104 = sub_144d9c140(16, v103);
            *(uint64_u *)&g_147bd87f8 = v104;
            *(uint32_u *)&g_147bd87f0 = (uint32_t)(v102 >> 4);
            v105 = 0;
            do {
                *(uint64_u *)(v104 + v105) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v104 + v105))) + 8) = 0x8080808080808080;
                v105 = v105 + 528;
            } while (v103 != v105);
            if (v69 != 0) {
                v106 = v67;
                do {
                    v107 = 0;
                    do {
                        v108 = ((char *)(v106)) + v107;
                        if (sub_overflow_s8(0, *(uint8_t *)v108)) goto continue_b134;
                        v109 = *(ptr_u *)&g_147bd87f8;
                        v110 = (uint64_t)v106 + 16 + (v107 << 5);
                        v111 = *(uint64_u *)v110;
                        v112 = *(uint32_u *)&g_147bd87f0 - 1;
                        v113 = (v111 >> 7) & v112;
                        for (;;) {
                            v114 = ((char *)(v109)) + v113 * 528;
                            v115 = *(uint128_t *)v114;
                            v116 = movemask8x16(v_select8x16(v115, v_neg8x16(v115), v115) & v_ne8x16(v115, 0));
                            if (v116 != 0) break;
                            v113 = ((uint32_t)v113 + 1) & v112;
                        }
                        v117 = ctz32(v116);
                        *(uint8_t *)(((char *)(v114)) + v117) = (uint8_t)v111 & 0x7f;
                        *(v256_u *)(((char *)(v114)) + (v117 << 5) + 16) = *(v256_u *)v110;
                        *(uint8_t *)v108 = 128;
                    continue_b134:
                        v107 = v107 + 1;
                    } while (v107 != 16);
                    v106 = ((char *)(v106)) + 528;
                } while ((uint64_t)v106 != (uint64_t)v69 * 528 + (uint64_t)v67);
            }
            if (v67 != NULL) {
                sub_144d9c130(((uint64_t)(v67)));
            }
        }
    break_b146:
        v63 = v63 + 1;
        v118 = (v85 << 5) + (v84 * 528 + (uint64_t)v67);
        *(uint64_u *)(v118 + 40) = *(uint64_u *)(v64 + 16);
        *(uint128_u *)(v118 + 24) = *(uint128_u *)v64;
    } while (v63 != local_a8);
    ((struct class_1463278c0 *)((struct class_1463278c0 *)local_88))->ctor(((struct s_140040120_33 *)(local_98)));
    v119 = *(uint16_u *)&g_147bdb920;
    v120 = *(uint16_u *)&local_88[16];
    if (v119 == v120 || *(uint16_u *)&g_147bdb922 == 0) {
        v121 = v119;
        v122 = v120;
    } else {
        v123 = *(uint64_u *)&g_147bdb918;
        if (v123 == 0) {
            v121 = v119;
            v122 = v120;
        } else {
            sub_144d9c130(v123);
            v121 = *(uint16_u *)&g_147bdb920;
            v122 = *(uint16_u *)&local_88[16];
        }
    }
    if (v121 != v122) {
        *(uint16_u *)&g_147bdb920 = v122;
        *(uint16_u *)&g_147bdb922 = v122;
        if (v122 == 0) {
            *(uint64_u *)&g_147bdb918 = 0;
            goto L_b168;
        }
        v124 = (uint32_t)v122 << 3;
        v125 = sub_144d9c140(8, v124);
        v126 = 0;
        do {
            v127 = (void *)(v125 + v126);
            if (v127 != NULL) {
                *(uint64_u *)v127 = 0;
            }
            v126 = v126 + 8;
        } while (v124 != v126);
        *(uint64_u *)&g_147bdb918 = v125;
        v122 = *(uint16_u *)&g_147bdb920;
    } else {
        v125 = *(uint64_u *)&g_147bdb918;
    }
    if (v122 != 0) {
        v128 = *(ptr_u *)&local_88[8];
        v129 = 0;
        do {
            *(uint64_u *)(v125 + v129) = *(uint64_u *)(((char *)(v128)) + v129);
            v129 = v129 + 8;
        } while ((uint32_t)v122 << 3 != v129);
    }
L_b168:
    v130 = *(uint32_u *)&local_88[24];
    *(ptr_u *)local_88 = (void *)&g_1461ae0e0;
    v131 = *(uint16_u *)&local_88[18];
    *(uint32_u *)&g_147bdb928 = v130;
    if (v131 != 0) {
        v132 = *(uint64_u *)&local_88[8];
        if (v132 != 0) {
            sub_144d9c130(v132);
        }
    }
    sub_14552b5f0(((struct class_146622ef0 *)(&g_147bdb910)));
    v133 = local_b0;
    if (v133 != 0) {
        sub_144d9c130(v133);
    }
    return;
}

struct class_1463278c0 *class_1463278c0::ctor(struct s_140040120_33 *a2)
{
    uint16_t v1, v6;
    uint64_t v2, v3, v4, v8;
    void *v5, *v7;

    this->vt = ((struct class_1463278c0_vtbl *)((void *)&g_1461ae0e0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    v1 = a2->f0x8_16;
    if (v1 != 0) {
        this->f0x10_16 = v1;
        this->f0x12_16 = v1;
        v2 = (uint32_t)v1 << 3;
        v3 = sub_144d9c140(8, v2);
        v4 = 0;
        do {
            v5 = (void *)(v3 + v4);
            if (v5 != NULL) {
                *(uint64_u *)v5 = 0;
            }
            v4 = v4 + 8;
        } while (v2 != v4);
        this->f0x8_64 = v3;
        v6 = this->f0x10_16;
        if (v6 != 0) {
            v7 = (void *)a2->f0x0_64;
            v8 = 0;
            do {
                *(uint64_u *)(v3 + v8) = *(uint64_u *)(((char *)(v7)) + v8);
                v8 = v8 + 8;
            } while ((uint32_t)v6 << 3 != v8);
        }
    }
    this->f0x18_32 = 0;
    this->vt = ((struct class_1463278c0_vtbl *)((void *)&g_1463278c0));
    return this;
}

void sub_142b3c3b0(void)
{
    uint32_t v1, v20, v39;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v21, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38;
    uint64_t v3, v22, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56;

    if ((uint8_t)sub_142b3ba90() != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147bd87e0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147bd87e8;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 912;
        } while ((uint64_t)v1 * 912 != v3);
    }
    *(uint32_u *)&g_147bd87e4 = 0;
    v20 = *(uint32_u *)&g_147bd87f0;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_147bd87f8;
        v22 = 0;
        do {
            v23 = ((char *)(v21)) + v22;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v23)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v23)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v23)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v23)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v23)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v23)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v23)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v23)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v23)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v23)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v23)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v23)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v23)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v23)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v23)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v22 = v22 + 528;
        } while ((uint64_t)v20 * 528 != v22);
    }
    *(uint32_u *)&g_147bd87f4 = 0;
    v39 = *(uint32_u *)&g_147bd8800;
    if (v39 == 0) {
        *(uint32_u *)&g_147bd8804 = 0;
        sub_142b38d10(&g_147bdb910); return;
    }
    v40 = 0;
    do {
        v41 = v40 + (uint64_t)g_147bd8810;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
        }
        v42 = v40 + (uint64_t)g_147bd8811;
        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
            *(uint8_t *)v42 = 128;
        }
        v43 = v40 + (uint64_t)g_147bd8812;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
        }
        v44 = v40 + (uint64_t)g_147bd8813;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = v40 + (uint64_t)g_147bd8814;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = v40 + (uint64_t)g_147bd8815;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = v40 + (uint64_t)g_147bd8816;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = v40 + (uint64_t)g_147bd8817;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = v40 + (uint64_t)g_147bd8818;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = v40 + (uint64_t)g_147bd8819;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = v40 + (uint64_t)g_147bd881a;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = v40 + (uint64_t)g_147bd881b;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = v40 + (uint64_t)g_147bd881c;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = v40 + (uint64_t)g_147bd881d;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = v40 + (uint64_t)g_147bd881e;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = v40 + (uint64_t)g_147bd881f;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v40 = v40 + 784;
    } while ((uint64_t)v39 * 784 != v40);
    *(uint32_u *)&g_147bd8804 = 0;
    sub_142b38d10(&g_147bdb910); return;
}
