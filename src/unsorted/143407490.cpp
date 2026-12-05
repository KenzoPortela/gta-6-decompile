#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143407490.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bd40.h"
#include "unsorted/14001be40.h"
#include "unsorted/14001bea0.h"
#include "unsorted/14001bf00.h"
#include "unsorted/14001bf60.h"
#include "unsorted/14001bfc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140034db0.h"
#include "unsorted/14003a4c0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c7c90.h"
#include "unsorted/1400c7e20.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14016d020.h"
#include "unsorted/1402769a0.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/140acba60.h"
#include "unsorted/140cb1870.h"
#include "unsorted/1415a46d0.h"
#include "unsorted/141602480.h"
#include "unsorted/14183aa60.h"
#include "unsorted/142020f40.h"
#include "unsorted/142021010.h"
#include "unsorted/1434050f0.h"
#include "unsorted/143405160.h"
#include "unsorted/14437eb80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db6f00.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f62d80.h"
#include "unsorted/144f62e00.h"
#include "unsorted/144f64ca0.h"
#include "unsorted/144ff9810.h"
#include "unsorted/145010070.h"
#include "unsorted/1450141d0.h"
#include "unsorted/145026bd0.h"
#include "unsorted/14526cbc0.h"
#include "unsorted/145647140.h"

void sub_143407490(struct s_143407490_0 *a1, void *a2, struct s_144e4e010_0 *a3)
{
    void *v1, *v2, *v10, *v15, *v19, *v26, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38,
        *v39, *v40, *v41, *v42, *v43, *v44, *v50, *v54, *v61, *v64, *v65, *v66, *v67, *v68, *v69, *v70,
        *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79;
    uint8_t v3, v4, v6;
    int8_t v5;
    uint32_t v7, v12, v18, v21, v24, v25, v27, v45, v46, v53, v56, v59, v60, v62;
    uint64_t v8, v9, v11, v13, v28, v47, v48, v63;
    int32_t v14, v49;
    struct s_14016dfc0_2 *v16;
    struct s_143407490_36 *v17;
    struct s_143407490_37 *v20;
    struct s_143407490_38 *v22;
    struct s_143407490_39 *v23;
    struct s_14016dfc0_2 *v51;
    struct s_143407490_41 *v52;
    struct s_143407490_42 *v55;
    struct s_143407490_43 *v57;
    struct s_143407490_44 *v58;
    uint8_t local_138[72];
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint8_t local_e4[20];
    uint8_t local_d0[40];
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[36];
    uint8_t local_64[8];
    uint8_t local_5c[28];

    if ((a1->f0x90_8 & 8) == 0) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = *(ptr_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48);
    v3 = *(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14abc3b50 + 192);
    if (v3 == 255) {
        *(uint64_u *)&local_138[56] = 0;
    } else {
        *(uint64_u *)&local_138[56] = *(uint64_u *)(((char *)(v2)) + ((uint64_t)v3 << 3) + 16);
    }
    v4 = *(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14abc3b60 + 192);
    if (v4 == 255) {
        *(uint64_u *)&local_138[48] = 0;
    } else {
        *(uint64_u *)&local_138[48] = *(uint64_u *)(((char *)(v2)) + ((uint64_t)v4 << 3) + 16);
    }
    v5 = a1->f0x60_8;
    sub_143408d30(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 224)), ((struct s_1400155c0_1 *)(local_d0)), a2);
    v6 = *(uint8_t *)&local_d0[16];
    v7 = *(uint32_u *)&local_d0[12];
    *(ptr_u *)&local_e4[12] = a2;
    if (v6 == 0) {
        v8 = v7 >> 4;
        v9 = v7 & 0xf;
        v10 = *(ptr_u *)local_d0;
    } else {
        v9 = v7 & 0xf;
        v10 = *(ptr_u *)local_d0;
        v8 = v7 >> 4;
        v11 = v9 * 224 + (v8 * 3600 + (uint64_t)v10);
        *(uint32_u *)(v11 + 16) = *(uint32_u *)a2;
        sub_142020f40(((struct s_142020f40_0 *)(v11 + 24)));
    }
    *(uint32_u *)&local_138[40] = v5;
    *(uint64_u *)local_64 = 7;
    *(ptr_u *)&local_138[64] = ((char *)(v10)) + v8 * 3600 + v9 * 224 + 24;
    sub_1400c7c90(((struct class_146401e50 *)(a1)), ((struct s_1400c7c90_1 *)(local_64)), (uint32_t)v5);
    v12 = *(uint32_u *)&local_64[4];
    *(ptr_u *)&local_e4[4] = a1;
    if (v12 != 0) {
        v13 = (uint64_t)local_5c;
        do {
            v14 = *(uint32_u *)v13;
            v15 = (void *)(*(uint64_u *)&local_138[64] + ((int64_t)v14 << 3));
            if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)v15))) != 0) goto continue_b65;
            v16 = ((struct s_1400189b0_35 *)(*(ptr_u *)(*(uint64_u *)&local_138[48] + 32)));
            sub_14016dd90(((struct s_14016dd30_0 *)(((uint64_t)(uint32_t)v14 << 5) + 0x14875f1b8)), ((struct s_14016dfc0_0 *)(local_d0)), v16, v16);
            sub_14016dcf0(((struct s_140003ab0_36 *)(*(uint64_u *)&local_138[56])), local_90, ((struct s_14016e410_3 *)(local_d0)));
            sub_140acbf50(v15, local_90);
            v17 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_90));
            if (v17 != NULL) {
                v18 = v17->f0x10_32;
                v17->f0x10_32 = v18 - 1;
                if (v18 == 1) {
                    VCALL(v17, 0)(v17, 1);
                }
            }
            sub_1434050f0(local_e4, *(uint32_u *)*(uint64_u *)&local_e4[12], (uint32_t)v14);
            sub_14016e2f0(v15, *(uint32_u *)local_e4);
            sub_1400cd260(&local_e8, (uint32_t)v14);
            sub_14016dc20(v15, local_e8);
            v19 = *(ptr_u *)&local_d0[32];
            if (v19 != NULL) {
                VCALL(v19, 0)(v19, 1);
            }
            v20 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_d0[24]));
            if (v20 != NULL) {
                v21 = v20->f0x10_32;
                v20->f0x10_32 = v21 - 1;
                if (v21 == 1) {
                    VCALL(v20, 0)(v20, 1);
                }
            }
            v22 = ((struct s_143407490_38 *)(*(ptr_u *)&local_d0[16]));
            a1 = ((struct s_143407490_0 *)(*(ptr_u *)&local_e4[4]));
            if (v22 != NULL) {
                v23 = (struct s_143407490_39 *)v22->f0x18_64;
                v24 = v22->f0x10_32;
                v22->f0x10_32 = v24 - 1;
                if (v24 == 1) {
                    VCALL(v22, 0)(v22, 1);
                }
                if (v23 != NULL) {
                    v25 = v23->f0x10_32;
                    v23->f0x10_32 = v25 - 1;
                    if (v25 == 1) {
                        VCALL(v23, 0)(v23, 1);
                    }
                }
            }
            v26 = *(ptr_u *)&local_d0[8];
            v27 = *(uint32_u *)local_d0;
            if (v27 != 0) {
                v28 = 0;
                do {
                    v29 = ((char *)(v26)) + v28;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = ((char *)(v29)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = ((char *)(v29)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = ((char *)(v29)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = ((char *)(v29)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v34 = ((char *)(v29)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                        *(uint8_t *)v34 = 128;
                    }
                    v35 = ((char *)(v29)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                        *(uint8_t *)v35 = 128;
                    }
                    v36 = ((char *)(v29)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                        *(uint8_t *)v36 = 128;
                    }
                    v37 = ((char *)(v29)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                        *(uint8_t *)v37 = 128;
                    }
                    v38 = ((char *)(v29)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                        *(uint8_t *)v38 = 128;
                    }
                    v39 = ((char *)(v29)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                        *(uint8_t *)v39 = 128;
                    }
                    v40 = ((char *)(v29)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                        *(uint8_t *)v40 = 128;
                    }
                    v41 = ((char *)(v29)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = ((char *)(v29)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = ((char *)(v29)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = ((char *)(v29)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v28 = v28 + 80;
                } while (((uint64_t)v27 << 4) + ((uint64_t)v27 << 6) != v28);
                v26 = *(ptr_u *)&local_d0[8];
            }
            *(uint32_u *)&local_d0[4] = 0;
            if (v26 != NULL) {
                sub_144d9c130(((uint64_t)(v26)));
            }
        continue_b65:
            sub_140cb1870(v15, a3, *(uint32_u *)(a1->f0x28_64 + 12));
            v13 = v13 + 4;
        } while (v13 != (uint64_t)local_138 + ((uint64_t)v12 << 2) + 220);
    }
    v45 = *(uint32_u *)&local_138[40];
    *(uint64_u *)local_90 = 8;
    sub_1400c7e20(((struct class_146401e50 *)(a1)), ((struct s_14007bbe0_1 *)(local_90)), v45);
    v46 = *(uint32_u *)&local_90[4];
    if (v46 != 0) {
        v47 = *(uint64_u *)&local_138[64] + 56;
        *(uint64_u *)&local_138[40] = v47;
        v48 = (uint64_t)local_88;
        do {
            v49 = *(uint32_u *)v48;
            v50 = (void *)(v47 + ((int64_t)v49 << 3));
            if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(*(uint64_u *)v50))) != 0) goto continue_b121;
            v51 = ((struct s_1400189b0_35 *)(*(ptr_u *)(*(uint64_u *)&local_138[48] + 32)));
            sub_14016dd30(((struct s_14016dd30_0 *)(((uint64_t)(uint32_t)v49 << 5) + 0x14875f2a0)), ((struct s_14016dfc0_0 *)(local_d0)), v51, v51);
            sub_14016dc90(((struct s_140003ab0_36 *)(*(uint64_u *)&local_138[56])), &local_98, ((struct s_14016e410_3 *)(local_d0)));
            sub_140acbf50(v50, &local_98);
            v52 = (struct s_143407490_41 *)local_98;
            if (v52 != NULL) {
                v53 = v52->f0x10_32;
                v52->f0x10_32 = v53 - 1;
                if (v53 == 1) {
                    VCALL(v52, 0)(v52, 1);
                }
            }
            sub_143405160(&local_ec, *(uint32_u *)*(uint64_u *)&local_e4[12], (uint32_t)v49);
            sub_14016e200(v50, local_ec);
            sub_1400cd5f0(&local_f0, (uint32_t)v49);
            sub_14016dc20(v50, local_f0);
            v54 = *(ptr_u *)&local_d0[32];
            if (v54 != NULL) {
                VCALL(v54, 0)(v54, 1);
            }
            v55 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_d0[24]));
            if (v55 != NULL) {
                v56 = v55->f0x10_32;
                v55->f0x10_32 = v56 - 1;
                if (v56 == 1) {
                    VCALL(v55, 0)(v55, 1);
                }
            }
            v57 = ((struct s_143407490_43 *)(*(ptr_u *)&local_d0[16]));
            v47 = *(uint64_u *)&local_138[40];
            a1 = ((struct s_143407490_0 *)(*(ptr_u *)&local_e4[4]));
            if (v57 != NULL) {
                v58 = (struct s_143407490_44 *)v57->f0x18_64;
                v59 = v57->f0x10_32;
                v57->f0x10_32 = v59 - 1;
                if (v59 == 1) {
                    VCALL(v57, 0)(v57, 1);
                }
                if (v58 != NULL) {
                    v60 = v58->f0x10_32;
                    v58->f0x10_32 = v60 - 1;
                    if (v60 == 1) {
                        VCALL(v58, 0)(v58, 1);
                    }
                }
            }
            v61 = *(ptr_u *)&local_d0[8];
            v62 = *(uint32_u *)local_d0;
            if (v62 != 0) {
                v63 = 0;
                do {
                    v64 = ((char *)(v61)) + v63;
                    if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                        *(uint8_t *)v64 = 128;
                    }
                    v65 = ((char *)(v64)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                        *(uint8_t *)v65 = 128;
                    }
                    v66 = ((char *)(v64)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                        *(uint8_t *)v66 = 128;
                    }
                    v67 = ((char *)(v64)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                        *(uint8_t *)v67 = 128;
                    }
                    v68 = ((char *)(v64)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                        *(uint8_t *)v68 = 128;
                    }
                    v69 = ((char *)(v64)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                        *(uint8_t *)v69 = 128;
                    }
                    v70 = ((char *)(v64)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                        *(uint8_t *)v70 = 128;
                    }
                    v71 = ((char *)(v64)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                        *(uint8_t *)v71 = 128;
                    }
                    v72 = ((char *)(v64)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                        *(uint8_t *)v72 = 128;
                    }
                    v73 = ((char *)(v64)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                        *(uint8_t *)v73 = 128;
                    }
                    v74 = ((char *)(v64)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                        *(uint8_t *)v74 = 128;
                    }
                    v75 = ((char *)(v64)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                        *(uint8_t *)v75 = 128;
                    }
                    v76 = ((char *)(v64)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                        *(uint8_t *)v76 = 128;
                    }
                    v77 = ((char *)(v64)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                        *(uint8_t *)v77 = 128;
                    }
                    v78 = ((char *)(v64)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                        *(uint8_t *)v78 = 128;
                    }
                    v79 = ((char *)(v64)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                        *(uint8_t *)v79 = 128;
                    }
                    v63 = v63 + 80;
                } while (((uint64_t)v62 << 4) + ((uint64_t)v62 << 6) != v63);
                v61 = *(ptr_u *)&local_d0[8];
            }
            *(uint32_u *)&local_d0[4] = 0;
            if (v61 != NULL) {
                sub_144d9c130(((uint64_t)(v61)));
            }
        continue_b121:
            sub_140cb1870(v50, a3, *(uint32_u *)(a1->f0x28_64 + 12));
            v48 = v48 + 4;
        } while (v48 != (uint64_t)local_138 + ((uint64_t)v46 << 2) + 176);
    }
    sub_1415a46d0(((struct s_1400c82f0_0 *)(a1)), ((struct s_1415a46d0_1 *)(*(uint64_u *)&local_138[64])));
    a1->f0x390_8 = 1;
    return;
}

void sub_143407b40(struct s_143407b40_0 *a1, void *a2, struct s_140276e60_0 *a3)
{
    struct s_140004b40_0 *v1;
    uint64_t v2, v4, v7, v9, v16, v17, v20, v119, v121, v132, v138, v139, v141, v164, v166, v168, v169,
        v172, v173, v175, v184, v186, v188, v189;
    void *v3, *v23, *v140, *v142, *v149, *v155, *v157, *v159, *v161, *v174, *v176, *v178, *v179, *v182,
        *v190;
    struct s_143407b40_34 *v5;
    int32_t v6, v8;
    int8_t v10;
    uint128_t v11, v13, v14, v15, v18, v19, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v115, v116, v117, v118, v120, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v133, v134, v156, v180;
    struct s_144e05fa0_0 *v12, *v114;
    uint8_t v135, v136, v145, v146, v147, v151, v152, v153, v158, v163, v165, v167, v183, v185, v187;
    uint32_t v137, v143, v160, v170, v171, v181;
    struct s_143407b40_36 *v144, *v150;
    float v148, v154;
    struct s_1415a4700_1 *v162;
    struct s_143407b40_35 *v177;
    uint8_t local_7dc8[176];
    uint128_t local_7d18;
    uint128_t local_7d08;
    uint128_t local_7cf8;
    uint128_t local_7ce8;
    uint128_t local_7cd8;
    uint128_t local_7cc8;
    uint8_t local_7cb8[273];
    uint8_t local_7b98[273];
    uint8_t local_7a78[32];
    uint8_t local_7a58[80];
    uint8_t local_7a08[242];
    uint8_t local_7908[208];
    uint8_t local_7838[208];
    uint8_t local_7768[2316];
    uint8_t local_6e58[12804];
    uint8_t local_3c48[15192];

    __chkstk();
    v1 = ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 816));
    sub_140004b40(v1);
    if ((a1->f0x90_8 & 8) == 0) {
        sub_144d9dab0(v1);
        return;
    }
    v2 = *(uint8_t *)&g_14a952378;
    *(uint64_u *)&local_3c48[15184] = 0;
    v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    sub_144f626a0(((struct s_144f626a0_0 *)(local_3c48)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + v2 + 192) << 3) + 16) + 32)), a3, 0);
    v4 = ((uint64_t)(sub_14526cbc0(((void *)(*(uint64_u *)&local_3c48[15184])))));
    v5 = ((struct class_146696f80 *)(*(ptr_u *)&local_3c48[15184]));
    if ((uint8_t)v4 == 0) {
        sub_140026c90(v5);
    } else {
        *(uint64_u *)local_7768 = 0;
        sub_144e2aaa0(local_7768, ((struct s_14019c3e0_33 *)(v5->f0x10_64)), 1);
        *(uint64_u *)&local_7768[24] = v5->f0x28_64;
        *(uint128_u *)&local_7768[8] = *(uint128_u *)(((char *)((void *)v5)) + 24);
        v6 = v5->f0x918_32;
        *(uint32_u *)&local_7768[2312] = v6;
        if (v6 != 0) {
            v7 = 0;
            do {
                *(uint16_u *)(local_7dc8 + v7 + 1664) = *(uint16_u *)(((char *)((void *)v5)) + v7 + 48);
                v7 = v7 + 2;
            } while ((uint64_t)((int64_t)v6 << 1) != v7);
        }
        v8 = v5->f0x3b20_32;
        *(uint32_u *)&local_6e58[12800] = v8;
        if (v8 != 0) {
            v9 = 0;
            do {
                *(v256_u *)(local_6e58 + v9) = *(v256_u *)(((char *)((void *)v5)) + 2336 + v9);
                v9 = v9 + 32;
            } while ((uint64_t)((int64_t)v8 << 5) != v9);
        }
        v10 = a1->f0x60_8;
        *(v256_u *)local_7a78 = *(v256_u *)&g_14614f7a0;
        sub_140276e60(a3, 0x70977dd5, 0x70d27729, 0, ((uint64_t)(local_7a78)), 1);
        v11 = *(uint128_t *)&local_7a78[16];
        v12 = (struct s_144e05fa0_0 *)v5->f0x8_64;
        v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
        v15 = v_fround_rtz32x4(v_fmul32x4(v14, v11));
        v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
        v17 = sub_144e05fa0(v12);
        if ((uint32_t)v17 == (uint32_t)sub_144e05fa0(v12)) {
            v18 = u128(0x3f80000000000000, 0x0);
            v19 = 0;
        } else {
            v20 = VCALL(v5, 30)(v5, (uint32_t)v17, v15);
            VCALL(v5, 33)(v5, (uint32_t)v20, local_7cb8);
            v18 = *(uint128_t *)local_7cb8;
            v19 = *(uint128_t *)&local_7cb8[16];
        }
        v21 = v_shuffle32x4(v18, v18, 3, 3, 7, 7);
        v22 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
        v23 = (void *)v5->f0x0_64;
        *(uint128_t *)&local_7dc8[128] = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v16 << 64) | v16, 0, 1, 2, 4);
        v24 = v_fadd32x4(v18, v18);
        v25 = v_shuffle32x4(v18, v18, 2, 0, 5, 7);
        v26 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
        v27 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
        v28 = v_fmuladd32x4(v25, v24, v_fmul32x4(v26, v21));
        v29 = v_fmuladd32x4(v_fneg32x4(v21), v27, v_fmul32x4(v22, v24));
        v30 = v_fmuladd32x4(v_fneg32x4(v27), v25, v_fneg32x4(v_fmuladd32x4(v22, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v31 = v_shuffle32x4(v28, v29, 0, 5, 2, 3);
        v32 = v_shuffle32x4(v29, v_shuffle32x4(v30, v28, 0, 5, 2, 3), 4, 5, 2, 3);
        VTCALL(v23, 17)(v5, local_7cb8, v31, v29);
        v33 = *(uint128_t *)&local_7cb8[16];
        v34 = *(uint128_t *)&local_7cb8[32];
        v35 = *(uint128_t *)local_7cb8;
        v36 = *(uint128_t *)&local_7cb8[48];
        v37 = v_fmul32x4(v19, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v33, v_shuffle32x4(v34, v33, 3, 0, 7, 4), 3, 3, 4, 6)));
        v38 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = rsqrtps(v40);
        v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40);
        v43 = rcpps(v42);
        v44 = v_select32x4(v_fcmp_oeq32x4(v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v42, v43, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43));
        v45 = v_fmul32x4(v_shuffle32x4(v28, v_shuffle32x4(v29, v30, 0, 5, 2, 3), 4, 5, 2, 3), v44);
        v46 = v_fmul32x4(v_shuffle32x4(v30, v31, 4, 5, 2, 3), v44);
        v47 = (uint32_t)v45;
        v48 = (uint32_t)v46;
        v49 = v_fmuladd32x4(v34, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v35)));
        v50 = (uint32_t)v37;
        v51 = v_fmuladd32x4(v34, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmuladd32x4(v35, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v36)));
        v52 = v_shuffle32x4(v51, v36, 0, 1, 2, 7);
        v53 = v_fadd32x4(v42, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v54 = v_fround_rtz32x4(v_fmul32x4(v52, v14));
        v55 = v_shuffle32x4(v_fmuladd32x4(v34, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v35))), v53, 0, 1, 2, 4);
        v56 = v_shuffle32x4(v49, v53, 0, 1, 2, 6);
        v57 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
        v58 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v54));
        v59 = v_shuffle32x4(v55, v55, 2, 0, 5, 7);
        *(uint128_t *)&local_7dc8[112] = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v54, u128(0xc2000000c2000000, 0xc2000000c2000000), v52), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v36), 0, 1, 2, 7);
        v60 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v63 = rsqrtps(v62);
        v64 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v62), v_fmul32x4(v56, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63)), u128(0x3f800000, 0x0));
        v65 = v_shuffle32x4(v64, v64, 2, 0, 5, 7);
        v66 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
        v67 = v_fmuladd32x4(v_fneg32x4(v66), v59, v_fmul32x4(v57, v65));
        v68 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v70) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v71 = rsqrtps(v70);
            v72 = v_fmul32x4(v67, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v70, v_fmul32x4(v71, v71)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71));
        } else {
            v73 = v_fmuladd32x4(u128(0x3f800000, 0x0), v66 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v65));
            v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v76) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v77 = rsqrtps(v76);
                v72 = v_fmul32x4(v73, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v76, v_fmul32x4(v77, v77)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77));
            } else {
                v78 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v59, v_fmul32x4(v57, 0x3f800000));
                v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                v82 = rsqrtps(v81);
                v72 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v81), v_fmul32x4(v78, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82)), 0x3f800000);
            }
        }
        v83 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v72, v72, 1, 2, 4, 7)), v65, v_fmul32x4(v66, v_shuffle32x4(v72, v72, 2, 0, 5, 7)));
        v84 = v_shuffle32x4(v64, v_shuffle32x4(v72, v83, 0, 5, 2, 3), 4, 5, 2, 3);
        v85 = v_shuffle32x4(v_shuffle32x4(v72, v83, 4, 5, 2, 3), v64, 0, 5, 2, 3);
        v86 = v_shuffle32x4(v85, v85, 1, 2, 4, 4);
        v87 = v_fadd32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 6), v_shuffle32x4(v84, v84, 1, 2, 4, 5));
        v88 = v_fadd32x4(v87, v_shuffle32x4(v84, v84, 0, 1, 6, 4));
        v89 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v84, v87), v88, 0, 1, 2, 7));
        v90 = rsqrtps(v89);
        v91 = v_shuffle32x4(v83, v83, 1, 1, 5, 5);
        v92 = v_shuffle32x4(v64, v64, 2, 2, 6, 6);
        v93 = v_shuffle32x4(v_shuffle32x4(v83, v64, 4, 5, 2, 3), v72, 2, 0, 5, 4);
        v94 = (uint32_t)v72;
        v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
        v96 = v_fadd32x4(v86, v93);
        v97 = v_fsub32x4(v93, v86);
        v98 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v89, v_fmul32x4(v90, v90)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90));
        v99 = v_shuffle32x4(v96, v97, 4, 1, 2, 3);
        v100 = v_shuffle32x4(v96, v97, 0, 5, 2, 3);
        v101 = (uint32_t)v98;
        v102 = (uint32_t)v_fcmp_olt32x4(0, v88);
        v103 = v_select32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v98, v98, 3, 3, 7, 7), v_shuffle32x4(v97, v89, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v91, v92) & v_fcmp_olt32x4(v95, v92), v_fmul32x4(v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v96, v97, 1, 0, 6, 6), v89, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v95, v91), v_fmul32x4(v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v100, v100, 1, 2), v89, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v99, v99, 0, 2, 5, 4), v89, 4, 1, 2, 3)))));
        v104 = *(uint128_t *)&local_7dc8[128];
        v105 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v104, v104, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v106 = v_shuffle32x4(v103, v103, 2, 0, 5, 7);
        v107 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v55, v_shuffle32x4(v56, v55, 3, 0, 7, 4), 3, 3, 4, 6)), v_fmuladd32x4(v_shuffle64x2(v105, v105, 1, 3), 0x4200000042000000, v104));
        v108 = v_shuffle32x4(v103, v103, 1, 2, 4, 7);
        v109 = v_fneg32x4(v106);
        v110 = v_fmuladd32x4(v109, v_shuffle32x4(v107, v107, 1, 2, 4, 7), v_fmul32x4(v108, v_shuffle32x4(v107, v107, 2, 0, 5, 7)));
        v111 = v_fadd32x4(v110, v110);
        v112 = *(uint128_t *)&local_7dc8[112];
        *(uint128_t *)&local_7dc8[160] = v112;
        v113 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v111, v_shuffle32x4(v103, v103, 3, 3, 7, 7), v_fadd32x4(v107, v112)), v_fmuladd32x4(v109, v_shuffle32x4(v111, v111, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v111, v111, 2, 0, 5, 7), v108))), *(uint128_u *)&local_7dc8[160], 0, 1, 2, 7);
        v114 = (struct s_144e05fa0_0 *)v5->f0x8_64;
        v115 = v_fround_rtz32x4(v_fmul32x4(v113, v14));
        v116 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v115));
        v117 = v_shuffle32x4(v113, v_fmuladd32x4(v115, u128(0xc2000000c2000000, 0xc2000000c2000000), v113), 4, 5, 2, 3);
        v118 = v_shuffle32x4(v117, v_add16x8(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v113), 0, 1, 2, 7);
        v119 = sub_144e05fa0(v114);
        if ((uint32_t)v119 == (uint32_t)sub_144e05fa0(v114)) {
            v120 = 0;
        } else {
            v121 = VCALL(v5, 30)(v5, (uint32_t)v119, v117, v106);
            VCALL(v5, 33)(v5, (uint32_t)v121, local_7cb8);
            v120 = *(uint128_t *)&local_7cb8[16];
        }
        VCALL(v5, 17)(v5, local_7cb8);
        v122 = *(uint128_t *)&local_7cb8[16];
        v123 = v_fmul32x4(v120, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v122, v_shuffle32x4(v122, *(uint128_u *)&local_7cb8[32], 3, 0, 7, 4), 3, 3, 6, 4)));
        VCALL(v5, 17)(v5, local_7908);
        v124 = *(uint128_t *)&local_7908[48];
        v125 = (uint32_t)v123;
        v126 = v_fmuladd32x4(v_shuffle32x4(v123, v123, 2, 2, 6, 6), *(uint128_u *)&local_7908[32], v_fmuladd32x4(v_shuffle32x4(v123, v123, 1, 1, 5, 5), *(uint128_u *)&local_7908[16], v_fmuladd32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), *(uint128_u *)local_7908, v124)));
        v127 = v_shuffle32x4(v126, v124, 0, 1, 2, 7);
        v128 = v_fround_rtz32x4(v_fmul32x4(v127, v14));
        v129 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v128));
        v130 = v_shuffle32x4(v_shuffle32x4(v126, v_fmuladd32x4(v128, u128(0xc2000000c2000000, 0xc2000000c2000000), v127), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v129, v129, 0, 0, 0, 0), v124), 0, 1, 2, 7);
        *(uint128_t *)&local_7dc8[144] = v_sub16x8(v118, v130);
        v131 = v_shuffle32x4(v_fsub32x4(v118, v130), *(uint128_u *)&local_7dc8[144], 0, 1, 2, 7);
        v132 = a1->f0x308_64;
        *(uint32_u *)&local_7dc8[128] = v10;
        *(ptr_u *)&local_7dc8[88] = a2;
        *(ptr_u *)&local_7dc8[104] = v1;
        v133 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v131, v131, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v134 = v_fmuladd32x4(v_shuffle64x2(v133, v133, 1, 3), 0x4200000042000000, v131);
        if (v132 == 0) {
            v135 = a1->f0x91_8;
            a1->f0x91_8 = v135 | 4;
            sub_143408d30(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 224)), ((struct s_1400155c0_1 *)(local_7cb8)), a2);
            v136 = *(uint8_t *)&local_7cb8[16];
            v137 = *(uint32_u *)&local_7cb8[12];
            *(uint8_t *)&local_7dc8[112] = v135;
            if (v136 == 0) {
                v138 = v137 >> 4;
                v139 = v137 & 0xf;
                v140 = *(ptr_u *)local_7cb8;
            } else {
                v139 = v137 & 0xf;
                v140 = *(ptr_u *)local_7cb8;
                v138 = v137 >> 4;
                v141 = v139 * 224 + (v138 * 3600 + (uint64_t)v140);
                *(uint32_u *)(v141 + 16) = *(uint32_u *)a2;
                sub_142020f40(((struct s_142020f40_0 *)(v141 + 24)));
            }
            v142 = ((char *)(v140)) + v138 * 3600 + v139 * 224 + 24;
            *(ptr_u *)&local_7dc8[80] = v142;
            sub_143409440(a1, ((struct s_1415a46d0_1 *)(v142)));
            sub_1400c88d0(((struct s_1400c8630_1 *)(local_7a58)));
            sub_144f62e00(((struct s_144f62e00_0 *)(local_7cb8)));
            sub_144f62e00(((struct s_144f62e00_0 *)(local_7b98)));
            sub_144f62d80(((struct s_144f62d80_0 *)(local_7908)));
            sub_144f62d80(((struct s_144f62d80_0 *)(local_7838)));
            sub_1400c84e0(a1, v5, ((struct s_1400c8630_1 *)(local_7a58)));
            v143 = *(uint32_u *)&local_7dc8[128];
            local_7cc8 = v134;
            sub_142021010(((struct s_1402cac40_0 *)(a1)), v5, ((struct class_146696f80 *)(local_7768)), ((struct s_1400c8630_1 *)(local_7a58)), ((uint64_t)(&local_7cc8)), v143);
            v144 = (struct s_143407b40_36 *)a1->f0x188_64;
            v145 = *(uint8_t *)&local_7a08[160];
            v146 = *(uint8_t *)&local_7a08[241] & 0x10;
            *(uint128_t *)&local_7cb8[240] = *(uint128_t *)(((char *)((void *)v144)) + 176);
            *(uint128_t *)&local_7cb8[256] = *(uint128_t *)(((char *)((void *)v144)) + 192);
            v147 = v146 | (((v145 << 1) & 4) | ((*(uint8_t *)&local_7cb8[272] & 0xca) | (v145 & 1)));
            v148 = v144->f0x184_f32;
            local_7d18 = v134;
            *(uint8_t *)&local_7cb8[272] = ((f32_lessgreater(0.0f, v148) | f32_unordered(0.0f, v148)) << 5) | v147;
            sub_143409500(a1, v5, ((uint64_t)(local_7768)), local_7a58, ((uint64_t)(local_7cb8)), ((uint64_t)(v144)), ((uint64_t)(&local_7d18)), 0, v143);
            v149 = (void *)a1->f0x198_64;
            *(uint128_t *)&local_7908[176] = *(uint128_t *)(((char *)(v149)) + 48);
            *(uint128_t *)&local_7908[192] = *(uint128_t *)(((char *)(v149)) + 64);
            local_7cd8 = v134;
            sub_14340a190(a1, v5, ((uint64_t)(local_7768)), ((struct s_1400c8630_1 *)(local_7a58)), ((uint64_t)(local_7908)), ((uint64_t)(v149)), ((uint64_t)(&local_7cd8)), 0, v143);
            v150 = (struct s_143407b40_36 *)a1->f0x188_64;
            v151 = *(uint8_t *)&local_7a08[160];
            v152 = *(uint8_t *)&local_7a08[241] & 0x10;
            *(uint128_t *)&local_7b98[240] = *(uint128_t *)(((char *)((void *)v150)) + 608);
            *(uint128_t *)&local_7b98[256] = *(uint128_t *)(((char *)((void *)v150)) + 624);
            v153 = v152 | (((v151 << 1) & 4) | ((*(uint8_t *)&local_7b98[272] & 0xca) | (v151 & 1)));
            v154 = v150->f0x334_f32;
            local_7d18 = v134;
            *(uint8_t *)&local_7b98[272] = ((f32_lessgreater(0.0f, v154) | f32_unordered(0.0f, v154)) << 5) | v153;
            sub_143409500(a1, v5, ((uint64_t)(local_7768)), local_7a58, ((uint64_t)(local_7b98)), ((uint64_t)(((char *)((void *)v150)) + 432)), ((uint64_t)(&local_7d18)), 1, v143);
            v155 = (void *)a1->f0x198_64;
            *(uint128_t *)&local_7838[176] = *(uint128_t *)(((char *)(v155)) + 224);
            v156 = *(uint128_t *)(((char *)(v155)) + 240);
            local_7cd8 = v134;
            *(uint128_t *)&local_7838[192] = v156;
            sub_14340a190(a1, v5, ((uint64_t)(local_7768)), ((struct s_1400c8630_1 *)(local_7a58)), ((uint64_t)(local_7838)), ((uint64_t)(((char *)(v155)) + 176)), ((uint64_t)(&local_7cd8)), 1, v143);
            v157 = *(ptr_u *)&local_3c48[15184];
            if (v157 != NULL) {
                if ((uint32_t)VCALL(v157, 1)(v157)   == 2) {
                    sub_1400ce300(((struct s_1400cb5a0_34 *)(a1->f0x2e0_64)), ((struct s_1400c8630_1 *)(local_7a58)));
                }
            }
            v158 = *(uint8_t *)&local_7dc8[112] & 4;
            sub_1400c8c10(a1, ((struct s_1400c8630_1 *)(local_7a58)), ((struct s_1400cdc90_2 *)(local_7cb8)));
            v159 = *(ptr_u *)&local_3c48[15184];
            v160 = *(uint32_u *)&local_7dc8[128];
            v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_7dc8[104]));
            if ((uint8_t)v160 == 2) {
                v161 = *(ptr_u *)&local_7dc8[88];
                v162 = ((struct s_1415a4700_1 *)(*(ptr_u *)&local_7dc8[80]));
                if (v159 == NULL) {
                    v163 = 0;
                } else {
                    v164 = VCALL(v159, 1)(v159);
                    v163 = (uint32_t)v164 == 2;
                }
                sub_14183ae10(a1, v5, ((struct s_1400c8630_1 *)(local_7a58)), ((struct s_1400d2560_3 *)(local_7cb8)), ((uint64_t)(local_7908)), v163);
            } else {
                v161 = *(ptr_u *)&local_7dc8[88];
                v162 = ((struct s_1415a4700_1 *)(*(ptr_u *)&local_7dc8[80]));
                if ((uint8_t)v160 == 1) {
                    if (v159 == NULL) {
                        v165 = 0;
                    } else {
                        v166 = VCALL(v159, 1)(v159);
                        v165 = (uint32_t)v166 == 2;
                    }
                    sub_141602840(a1, v5, ((struct s_1400c8630_1 *)(local_7a58)), ((struct s_1400d2560_3 *)(local_7cb8)), ((uint64_t)(local_7908)), v165);
                } else {
                    if (v159 == NULL) {
                        v167 = 0;
                    } else {
                        v168 = VCALL(v159, 1)(v159);
                        v167 = (uint32_t)v168 == 2;
                    }
                    sub_1400c93d0(a1, v5, ((struct s_1400c8630_1 *)(local_7a58)), ((struct s_1400d2560_3 *)(local_7cb8)), ((uint64_t)(local_7908)), v167);
                }
            }
            a1->f0x91_8 = (a1->f0x91_8 & 0xfb) | v158;
            sub_1415a4700(a1, v162);
            *(uint32_u *)&local_7a58[68] = 0;
            v169 = *(uint64_u *)&local_7a58[72];
            if ((uint64_t)local_7a08 != v169 && v169 != 0) {
                sub_144d9c130(v169);
                v170 = v160;
            } else {
                v170 = v160;
            }
        } else {
            sub_143408d30(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 224)), ((struct s_1400155c0_1 *)(local_7cb8)), a2);
            v171 = *(uint32_u *)&local_7cb8[12];
            if (*(uint8_t *)&local_7cb8[16] == 0) {
                v172 = v171 >> 4;
                v173 = v171 & 0xf;
                v174 = *(ptr_u *)local_7cb8;
            } else {
                v173 = v171 & 0xf;
                v174 = *(ptr_u *)local_7cb8;
                v172 = v171 >> 4;
                v175 = v173 * 224 + (v172 * 3600 + (uint64_t)v174);
                *(uint32_u *)(v175 + 16) = *(uint32_u *)a2;
                sub_142020f40(((struct s_142020f40_0 *)(v175 + 24)));
            }
            v176 = ((char *)(v174)) + v172 * 3600 + v173 * 224 + 24;
            *(ptr_u *)&local_7dc8[112] = v176;
            sub_143409440(a1, ((struct s_1415a46d0_1 *)(v176)));
            v177 = (struct s_143407b40_35 *)a1->f0x308_64;
            v178 = ((char *)((void *)v177)) + 336;
            v179 = ((char *)((void *)v177)) + 912;
            ((void (*)(FD_ANYARGS))sub_1400cb430)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152),   &v180);
            v181 = *(uint32_u *)&local_7dc8[128];
            v177->f0xec_32 = v180;
            local_7ce8 = v134;
            sub_142021010(((struct s_1402cac40_0 *)(a1)), v5, ((struct class_146696f80 *)(local_7768)), v177, ((uint64_t)(&local_7ce8)), v181);
            *(ptr_u *)&local_7dc8[80] = v178;
            local_7cf8 = v134;
            sub_143409500(a1, v5, ((uint64_t)(local_7768)), v177, ((uint64_t)(v178)), a1->f0x188_64, ((uint64_t)(&local_7cf8)), 0, v181);
            *(ptr_u *)&local_7dc8[96] = v179;
            local_7d08 = v134;
            sub_14340a190(a1, v5, ((uint64_t)(local_7768)), v177, ((uint64_t)(v179)), a1->f0x198_64, ((uint64_t)(&local_7d08)), 0, v181);
            local_7cf8 = v134;
            sub_143409500(a1, v5, ((uint64_t)(local_7768)), v177, ((uint64_t)(((char *)((void *)v177)) + 624)), a1->f0x188_64 + 432, ((uint64_t)(&local_7cf8)), 1, v181);
            local_7d08 = v134;
            sub_14340a190(a1, v5, ((uint64_t)(local_7768)), v177, ((uint64_t)(((char *)((void *)v177)) + 1120)), a1->f0x198_64 + 176, ((uint64_t)(&local_7d08)), 1, v181);
            v182 = *(ptr_u *)&local_3c48[15184];
            if ((uint8_t)v181 == 2) {
                v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_7dc8[104]));
                if (v182 == NULL) {
                    v183 = 0;
                } else {
                    v184 = VCALL(v182, 1)(v182);
                    v183 = (uint32_t)v184 == 2;
                }
                v161 = *(ptr_u *)&local_7dc8[88];
                sub_14183ae10(a1, v5, v177, ((struct s_1400d2560_3 *)(*(uint64_u *)&local_7dc8[80])), *(uint64_u *)&local_7dc8[96], v183);
            } else {
                v1 = ((struct s_140004b40_0 *)(*(ptr_u *)&local_7dc8[104]));
                if ((uint8_t)v181 == 1) {
                    v161 = *(ptr_u *)&local_7dc8[88];
                    if (v182 == NULL) {
                        v185 = 0;
                    } else {
                        v186 = VCALL(v182, 1)(v182);
                        v185 = (uint32_t)v186 == 2;
                    }
                    sub_141602840(a1, v5, v177, ((struct s_1400d2560_3 *)(*(uint64_u *)&local_7dc8[80])), *(uint64_u *)&local_7dc8[96], v185);
                } else {
                    v161 = *(ptr_u *)&local_7dc8[88];
                    if (v182 == NULL) {
                        v187 = 0;
                    } else {
                        v188 = VCALL(v182, 1)(v182);
                        v187 = (uint32_t)v188 == 2;
                    }
                    sub_1400c93d0(a1, v5, v177, ((struct s_1400d2560_3 *)(*(uint64_u *)&local_7dc8[80])), *(uint64_u *)&local_7dc8[96], v187);
                }
            }
            sub_1415a4700(a1, ((struct s_1415a4700_1 *)(*(uint64_u *)&local_7dc8[112])));
            v170 = v181;
        }
        v189 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x2f8_64)));
        sub_14340aac0(a1, ((struct s_1400716e0_0 *)(*(uint64_u *)(*(uint64_u *)(v189 + ((uint64_t)*(uint8_t *)(v189 + *(uint8_t *)&g_14abc3ac0 + 192) << 3) + 16) + 32))), v170, v161);
        sub_144e2aa90(local_7768);
    }
    v190 = *(ptr_u *)&local_3c48[15184];
    if (v190 != NULL) {
        VCALL(v190, 0)(v190, 0);
    }
    sub_144d9dab0(v1);
    return;
}

void sub_143408d30(struct s_143408d30_0 *a1, struct s_143408d30_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v43, v44, v48, v60, v70, v72, v74, v76, v78, v80, v82, v84, v86, v88, v90,
        v92, v94, v96, v98;
    void *v2, *v9, *v24, *v38, *v40, *v41, *v46, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v58,
        *v59, *v61, *v62, *v63, *v64, *v65, *v66;
    uint8_t v7;
    uint128_t v10, v47;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v42, v45, v57;
    v256_t v67, v68;
    struct s_143408d30_32 *v69;
    struct s_143408d30_33 *v71;
    struct s_143408d30_34 *v73;
    struct s_143408d30_35 *v75;
    struct s_143408d30_36 *v77;
    struct s_143408d30_37 *v79;
    struct s_143408d30_38 *v81;
    struct s_143408d30_39 *v83;
    struct s_143408d30_40 *v85;
    struct s_143408d30_41 *v87;
    struct s_143408d30_42 *v89;
    struct s_143408d30_43 *v91;
    struct s_143408d30_44 *v93;
    struct s_143408d30_45 *v95;
    struct s_143408d30_46 *v97;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 3600;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 224) != v6) goto continue_143408de7;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 3600 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b74;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b74:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_143408de7:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 3600 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 3600;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v36 + v37))) + 8) = 0x8080808080808080;
            v37 = v37 + 3600;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = ((char *)(v38)) + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b64;
                    v41 = (void *)a1->f0x8_64;
                    v42 = (uint64_t)v38 + 16 + v39 * 224;
                    v43 = *(uint32_u *)v42;
                    v44 = a1->f0x0_32 - 1;
                    v45 = (v43 >> 7) & v44;
                    for (;;) {
                        v46 = ((char *)(v41)) + v45 * 3600;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 != 0) break;
                        v45 = ((uint32_t)v45 + 1) & v44;
                    }
                    v49 = (void *)(v42 + 24);
                    v50 = (void *)(v42 + 64);
                    v51 = (void *)(v42 + 56);
                    v52 = (void *)(v42 + 8);
                    v53 = (void *)(v42 + 16);
                    v54 = (void *)(v42 + 32);
                    v55 = (void *)(v42 + 40);
                    v56 = (void *)(v42 + 48);
                    v57 = ctz32(v48);
                    v58 = (void *)(v42 + 72);
                    v59 = (void *)(v42 + 80);
                    *(uint8_t *)(((char *)(v46)) + v57) = (uint8_t)v43 & 0x7f;
                    v60 = *(uint32_u *)v42;
                    v61 = (void *)(v42 + 88);
                    v62 = (void *)(v42 + 96);
                    v63 = (void *)(v42 + 104);
                    v64 = ((char *)(v46)) + v57 * 224;
                    v65 = (void *)(v42 + 112);
                    v66 = (void *)(v42 + 120);
                    *(uint32_u *)(((char *)(v64)) + 16) = v60;
                    sub_14437fe50(((char *)(v64)) + 24, v52);
                    sub_14437fe50(((char *)(v64)) + 32, v53);
                    sub_14437fe50(((char *)(v64)) + 40, v49);
                    sub_14437fe50(((char *)(v64)) + 48, v54);
                    sub_14437fe50(((char *)(v64)) + 56, v55);
                    sub_14437fe50(((char *)(v64)) + 64, v56);
                    sub_14437fe50(((char *)(v64)) + 72, v51);
                    sub_14437fe50(((char *)(v64)) + 80, v50);
                    sub_14437fe50(((char *)(v64)) + 88, v58);
                    sub_14437fe50(((char *)(v64)) + 96, v59);
                    sub_14437fe50(((char *)(v64)) + 104, v61);
                    sub_14437fe50(((char *)(v64)) + 112, v62);
                    sub_14437fe50(((char *)(v64)) + 120, v63);
                    sub_14437fe50(((char *)(v64)) + 128, v65);
                    sub_14437fe50(((char *)(v64)) + 136, v66);
                    v67 = *(v256_u *)(v42 + 128);
                    v68 = *(v256_u *)(v42 + 189);
                    *(v256_u *)(((char *)(v64)) + 176) = *(v256_u *)(v42 + 160);
                    *(v256_u *)(((char *)(v64)) + 144) = v67;
                    *(v256_u *)(((char *)(v64)) + 205) = v68;
                    *(uint8_t *)v40 = 128;
                    v69 = ((struct s_1400189b0_35 *)(*(ptr_u *)v66));
                    if (v69 != NULL) {
                        v70 = v69->f0x10_32;
                        v69->f0x10_32 = v70 - 1;
                        if (v70 == 1) {
                            VCALL(v69, 0)(v69, 1, trunc128_256(v68), v60);
                        }
                    }
                    v71 = ((struct s_1400189b0_35 *)(*(ptr_u *)v65));
                    if (v71 != NULL) {
                        v72 = v71->f0x10_32;
                        v71->f0x10_32 = v72 - 1;
                        if (v72 == 1) {
                            VCALL(v71, 0)(v71, 1);
                        }
                    }
                    v73 = ((struct s_1400189b0_35 *)(*(ptr_u *)v63));
                    if (v73 != NULL) {
                        v74 = v73->f0x10_32;
                        v73->f0x10_32 = v74 - 1;
                        if (v74 == 1) {
                            VCALL(v73, 0)(v73, 1);
                        }
                    }
                    v75 = ((struct s_1400189b0_35 *)(*(ptr_u *)v62));
                    if (v75 != NULL) {
                        v76 = v75->f0x10_32;
                        v75->f0x10_32 = v76 - 1;
                        if (v76 == 1) {
                            VCALL(v75, 0)(v75, 1);
                        }
                    }
                    v77 = ((struct s_1400189b0_35 *)(*(ptr_u *)v61));
                    if (v77 != NULL) {
                        v78 = v77->f0x10_32;
                        v77->f0x10_32 = v78 - 1;
                        if (v78 == 1) {
                            VCALL(v77, 0)(v77, 1);
                        }
                    }
                    v79 = ((struct s_1400189b0_35 *)(*(ptr_u *)v59));
                    if (v79 != NULL) {
                        v80 = v79->f0x10_32;
                        v79->f0x10_32 = v80 - 1;
                        if (v80 == 1) {
                            VCALL(v79, 0)(v79, 1);
                        }
                    }
                    v81 = ((struct s_1400189b0_35 *)(*(ptr_u *)v58));
                    if (v81 != NULL) {
                        v82 = v81->f0x10_32;
                        v81->f0x10_32 = v82 - 1;
                        if (v82 == 1) {
                            VCALL(v81, 0)(v81, 1);
                        }
                    }
                    v83 = ((struct s_1400189b0_35 *)(*(ptr_u *)v50));
                    if (v83 != NULL) {
                        v84 = v83->f0x10_32;
                        v83->f0x10_32 = v84 - 1;
                        if (v84 == 1) {
                            VCALL(v83, 0)(v83, 1);
                        }
                    }
                    v85 = ((struct s_1400189b0_35 *)(*(ptr_u *)v51));
                    if (v85 != NULL) {
                        v86 = v85->f0x10_32;
                        v85->f0x10_32 = v86 - 1;
                        if (v86 == 1) {
                            VCALL(v85, 0)(v85, 1);
                        }
                    }
                    v87 = ((struct s_1400189b0_35 *)(*(ptr_u *)v56));
                    if (v87 != NULL) {
                        v88 = v87->f0x10_32;
                        v87->f0x10_32 = v88 - 1;
                        if (v88 == 1) {
                            VCALL(v87, 0)(v87, 1);
                        }
                    }
                    v89 = ((struct s_1400189b0_35 *)(*(ptr_u *)v55));
                    if (v89 != NULL) {
                        v90 = v89->f0x10_32;
                        v89->f0x10_32 = v90 - 1;
                        if (v90 == 1) {
                            VCALL(v89, 0)(v89, 1);
                        }
                    }
                    v91 = ((struct s_1400189b0_35 *)(*(ptr_u *)v54));
                    if (v91 != NULL) {
                        v92 = v91->f0x10_32;
                        v91->f0x10_32 = v92 - 1;
                        if (v92 == 1) {
                            VCALL(v91, 0)(v91, 1);
                        }
                    }
                    v93 = ((struct s_1400189b0_35 *)(*(ptr_u *)v49));
                    if (v93 != NULL) {
                        v94 = v93->f0x10_32;
                        v93->f0x10_32 = v94 - 1;
                        if (v94 == 1) {
                            VCALL(v93, 0)(v93, 1);
                        }
                    }
                    v95 = ((struct s_1400189b0_35 *)(*(ptr_u *)v53));
                    if (v95 != NULL) {
                        v96 = v95->f0x10_32;
                        v95->f0x10_32 = v96 - 1;
                        if (v96 == 1) {
                            VCALL(v95, 0)(v95, 1);
                        }
                    }
                    v97 = ((struct s_1400189b0_35 *)(*(ptr_u *)v52));
                    if (v97 == NULL) goto continue_b64;
                    v98 = v97->f0x10_32;
                    v97->f0x10_32 = v98 - 1;
                    if (v98 == 1) {
                        VCALL(v97, 0)(v97, 1);
                    }
                continue_b64:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = ((char *)(v38)) + 3600;
            } while ((uint64_t)v38 != (uint64_t)v4 * 3600 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_143409440(struct s_143409440_0 *a1, struct s_143409440_1 *a2)
{
    struct s_143409440_32 *v1;
    void *v2;

    if ((a2->f0xd4_8 & 1) == 0) {
        sub_1415a46d0(a1, a2);
    }
    a1->f0x284_64 = a2->f0x78_64;
    a1->f0x28c_32 = a2->f0x80_32;
    v1 = (struct s_143409440_32 *)a1->f0x188_64;
    v2 = (void *)a1->f0x198_64;
    *(uint128_u *)(((char *)((void *)v1)) + 388) = *(uint128_u *)(((char *)((void *)a2)) + 132);
    v1->f0x194_64 = a2->f0x94_64;
    *(uint128_u *)(((char *)(v2)) + 152) = *(uint128_u *)(((char *)((void *)a2)) + 180);
    *(uint128_u *)(((char *)((void *)v1)) + 820) = *(uint128_u *)(((char *)((void *)a2)) + 156);
    v1->f0x344_64 = a2->f0xac_64;
    *(uint128_u *)(((char *)(v2)) + 328) = *(uint128_u *)(((char *)((void *)a2)) + 196);
    return;
}

void sub_143409500(void *a1, struct s_143409500_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v3, v10, v12, v14, v42, v61, v133, v136, v143;
    struct s_143409500_32 *v2;
    uint64_t v4, v6, v8, v13, v20, v32, v35, v39, v45, v113, v115, v132, v134, v137, v140, v141, v144,
        v147;
    struct s_143409500_35 *v5;
    void *v7, *v15, *v16, *v116, *v118, *v119, *v124;
    struct s_143409500_33 *v9, *v11;
    bool v17;
    struct s_143409500_39 *v18;
    uint128_t v19, v21, v22, v23, v24, v25, v26, v29, v30, v33, v34, v37, v40, v43, v44, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v114, v117, v120, v121, v122, v123, v125, v126, v127,
        v130, v131, v139, v146;
    float v27, v28, v31, v36, v38, v41;
    struct s_143409500_41 *v128;
    struct s_143409500_42 *v129;
    struct s_143409500_44 *v135;
    struct s_143409500_46 *v138;
    struct s_143409500_48 *v142;
    struct s_143409500_50 *v145;
    uint32_t local_224;
    uint64_t local_220;
    uint8_t local_218[128];
    uint8_t local_198[64];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];

    v1 = a8;
    v2 = (struct s_143409500_32 *)a5;
    *(ptr_u *)&local_218[72] = a1;
    local_220 = (uint64_t)a4;
    *(uint64_u *)&local_218[88] = a3;
    v2->f0x4_32 = 0;
    v2->f0x3c_32 = 0;
    v2->f0x54_32 = 0;
    local_224 = v1 + 4;
    *(ptr_u *)&local_218[104] = ((char *)((void *)v2)) + 8;
    *(ptr_u *)&local_218[96] = ((char *)((void *)v2)) + 96;
    *(uint64_u *)&local_218[80] = v1 + 2;
    *(uint64_u *)&local_218[112] = 0x8000000080000000;
    *(uint64_u *)&local_218[120] = 0x8000000080000000;
    v3 = 0;
    do {
        if (v3 == 0) {
            v4 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), local_224);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_218))->ctor_2(a2, (uint8_t)v4, v1);
            *(ptr_u *)local_218 = (void *)&g_14669fee0;
            v5 = ((struct s_143409500_35 *)(*(ptr_u *)(*(uint64_u *)&local_218[8] + 0x3b30)));
            v6 = (int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_218)));
            v7 = (void *)g_14669fed0;
        } else {
            if (v3 == 1) {
                v8 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), local_224);
                ((struct class_146698b00 *)((struct class_146698b00 *)local_218))->ctor_2(a2, (uint8_t)v8, v1);
                *(ptr_u *)local_218 = (void *)&g_14669fee0;
                v9 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_218[8]));
                v10 = (uint32_t)VCALL(v9, 4)(v9, *(uint32_u *)(g_14669f8e0 + ((int64_t)*(int32_u *)&local_218[24] << 2)), (uint32_t)v8, v1);
                v11 = v10 != -1 ? v9 : NULL;
                v12 = v10;
                goto L_b7;
            }
            v13 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), local_224);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_218))->ctor_2(a2, (uint8_t)v13, v1);
            *(ptr_u *)local_218 = (void *)&g_14669fee0;
            v5 = ((struct s_143409500_35 *)(*(ptr_u *)(*(uint64_u *)&local_218[8] + 0x3b30)));
            v6 = (int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_218)));
            v7 = (void *)&g_14669fec8;
        }
        v12 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v5->f0x10_64 + 128))), *(uint32_u *)(((char *)(v7)) + (v6 << 2)));
        v11 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_218[8]));
    L_b7:
        v14 = v2->f0x4_32;
        v15 = *(ptr_u *)&local_218[104];
        v2->f0x4_32 = v14 + 1;
        v16 = ((char *)(v15)) + ((uint64_t)v14 << 4);
        *(ptr_u *)v16 = v11;
        *(uint32_u *)(((char *)(v16)) + 8) = v12;
        v17 = v3 != 2;
        if (v17) {
            v18 = (struct s_143409500_39 *)local_220;
            if ((v18->f0xe1_8 & 0x40) != 0 || v18->f0x8_64 == 0 || (a9 != 2 && (v18->f0x140_8 & 8) != 0)) {
                if (v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))) {
                    v19 = 0;
                } else {
                    v20 = VCALL(v11, 30)(v11, v12);
                    VCALL(v11, 33)(v11, (uint32_t)v20, local_218);
                    v19 = *(uint128_t *)&local_218[16];
                }
                VCALL(v11, 17)(v11, local_218);
                v21 = *(uint128_t *)&local_218[16];
                v22 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v21, v_shuffle32x4(v21, *(uint128_u *)&local_218[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19);
                VCALL(v11, 17)(v11, local_198, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v23 = (uint32_t)v22;
                v24 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
                v25 = v_fmuladd32x4(v24, *(uint128_u *)&local_198[32], v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), *(uint128_u *)&local_198[16], v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_t *)local_198, *(uint128_u *)&local_198[48])));
                v26 = v_shuffle64x2(v25, v25, 1, 2);
                v27 = as_f32((uint32_t)v26) - *(float_u *)(local_220 + 184);
            } else {
                sub_144db6f00(((struct class_146696f80 *)(*(uint64_u *)&local_218[88])), local_218, *(uint32_u *)(*(uint64_u *)&local_218[72] + (*(uint64_u *)&local_218[80] << 2) + 360));
                v28 = v18->f0xe4_f32;
                v29 = *(uint128_t *)local_218;
                if (v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))) {
                    v30 = 0;
                    v31 = v28;
                } else {
                    v32 = VCALL(v11, 30)(v11, v12);
                    VCALL(v11, 33)(v11, (uint32_t)v32, local_218);
                    v30 = *(uint128_t *)&local_218[16];
                    v31 = v18->f0xe4_f32;
                }
                v24 = v_shuffle64x2(v30, v30, 1, 2);
                v33 = v_shuffle64x2(v29, v29, 1, 2);
                v27 = f32_fma(v31, as_f32((uint32_t)v24), -(as_f32((uint32_t)v33) * v28));
            }
        } else {
            sub_144db6f00(((struct class_146696f80 *)(*(uint64_u *)&local_218[88])), local_218, *(uint32_u *)(*(uint64_u *)&local_218[72] + (*(uint64_u *)&local_218[80] << 2) + 360));
            v34 = *(uint128_t *)local_218;
            v35 = local_220 + 228;
            v36 = *(float_u *)v35;
            if (v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))) {
                v37 = 0;
                v38 = v36;
            } else {
                v39 = VCALL(v11, 30)(v11, v12);
                VCALL(v11, 33)(v11, (uint32_t)v39, local_218);
                v37 = *(uint128_t *)&local_218[16];
                v38 = *(float_u *)v35;
            }
            v40 = v_shuffle64x2(v34, v34, 1, 2);
            v41 = f32_fma(v38, as_f32((uint32_t)v_shuffle64x2(v37, v37, 1, 2)), -(as_f32((uint32_t)v40) * v36));
            v27 = f32_max_x86(v41, 0.0f);
            v24 = insert128(v40, as_u32(v41), 0, 32);
        }
        v42 = v2->f0x3c_32;
        v2->f0x3c_32 = v42 + 1;
        *(float_u *)(((char *)((void *)v2)) + ((uint64_t)v42 << 2) + 64) = v27;
        if (v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v11->f0x8_64)))) {
            v43 = u128(0x3f80000000000000, 0x0);
            v44 = 0;
        } else {
            v45 = VCALL(v11, 30)(v11, v12, v24);
            VCALL(v11, 33)(v11, (uint32_t)v45, local_218);
            v43 = *(uint128_t *)local_218;
            v44 = *(uint128_t *)&local_218[16];
        }
        v46 = v_fadd32x4(v43, v43);
        v47 = v_shuffle32x4(v43, v43, 3, 3, 7, 7);
        v48 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
        v49 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
        v50 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
        v51 = v_shuffle32x4(v46, v46, 2, 0, 5, 7);
        v52 = v_fmuladd32x4(v49, v46, v_fmul32x4(v50, v47));
        v53 = v_fmuladd32x4(v_fneg32x4(v47), v51, v_fmul32x4(v48, v46));
        v54 = v_fmuladd32x4(v_fneg32x4(v51), v49, v_fneg32x4(v_fmuladd32x4(v48, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v55 = v_shuffle32x4(v52, v53, 0, 5, 2, 3);
        v56 = v_shuffle32x4(v53, v_shuffle32x4(v54, v52, 0, 5, 2, 3), 4, 5, 2, 3);
        VCALL(v11, 17)(v11, local_218, v55, v53);
        v57 = *(uint128_t *)&local_218[16];
        v58 = *(uint128_t *)&local_218[32];
        v59 = *(uint128_t *)local_218;
        v60 = *(uint128_t *)&local_218[48];
        v61 = v2->f0x54_32;
        v2->f0x54_32 = v61 + 1;
        v62 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v57, v_shuffle32x4(v58, v57, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44);
        v63 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = rsqrtps(v65);
        v67 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v65);
        v68 = rcpps(v67);
        v69 = v_select32x4(v_fcmp_oeq32x4(v67, v67 ^ *(uint128_u *)&local_218[112]), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v67, v68, u128(0xbf800000bf800000, 0xbf800000bf800000))), v68, v68));
        v70 = v_fmul32x4(v56, v69);
        v71 = v_fmul32x4(v_shuffle32x4(v52, v_shuffle32x4(v53, v54, 0, 5, 2, 3), 4, 5, 2, 3), v69);
        v72 = v_fmul32x4(v_shuffle32x4(v54, v55, 4, 5, 2, 3), v69);
        v73 = (uint32_t)v70;
        v74 = v_fmuladd32x4(v58, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v73, v73, 0, 0, 0, 0))));
        v75 = (uint32_t)v71;
        v76 = (uint32_t)v72;
        v77 = v_fmuladd32x4(v58, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v75, v75, 0, 0, 0, 0))));
        v78 = (uint32_t)v62;
        v79 = v_fmuladd32x4(v58, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmul32x4(v59, v_shuffle32x4(v76, v76, 0, 0, 0, 0))));
        v80 = v_fmuladd32x4(v58, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v57, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmuladd32x4(v59, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v60)));
        v81 = v_fadd32x4(v67, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v82 = v_shuffle32x4(v77, v81, 0, 1, 2, 4);
        v83 = v_shuffle32x4(v79, v81, 0, 1, 2, 6);
        v84 = v_shuffle32x4(v77, v77, 1, 1, 5, 5);
        v85 = v_shuffle32x4(v83, v_shuffle32x4(v74, v77, 0, 5, 2, 3), 4, 5, 2, 3);
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 6), v_shuffle32x4(v85, v85, 1, 2, 4, 5));
        v87 = v_fadd32x4(v86, v_shuffle32x4(v85, v85, 0, 1, 6, 4));
        v88 = v_shuffle32x4(v_shuffle32x4(v74, v82, 4, 5, 2, 3), v79, 0, 5, 2, 3);
        v89 = v_shuffle32x4(v88, v88, 1, 2, 4, 4);
        v90 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v85, v86), v87, 0, 1, 2, 7));
        v91 = rsqrtps(v90);
        v92 = v_shuffle32x4(v79, v79, 2, 2, 6, 6);
        v93 = v_shuffle32x4(v_shuffle32x4(v82, v79, 4, 5, 2, 3), v74, 2, 0, 5, 4);
        v94 = v_fadd32x4(v89, v93);
        v95 = v_fsub32x4(v93, v89);
        v96 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v97 = v_shuffle32x4(v94, v95, 4, 1, 2, 3);
        v98 = v_shuffle32x4(v94, v95, 0, 5, 2, 3);
        v99 = (uint32_t)v96;
        v100 = (uint32_t)v74;
        v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
        v102 = v_shuffle32x4(v80, v60, 0, 1, 2, 7);
        v103 = v_fmuladd32x4(v83, v83, v_fmuladd32x4(v82, v82, v_fmul32x4(v74, v74)));
        v104 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v105 = rsqrtps(v103);
        v106 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v104), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v104, v104);
        v107 = v_fround_rtz32x4(v_fmul32x4(v102, v106));
        v108 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v107));
        v109 = v_shuffle32x4(v_shuffle32x4(v80, v_fmuladd32x4(v_fneg32x4(v107), u128(0x4200000042000000, 0x4200000042000000), v102), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v60), 0, 1, 2, 7);
        v110 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v109, v109, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v111 = v_fmuladd32x4(v_shuffle64x2(v110, v110, 1, 3), 0x4200000042000000, v109);
        v112 = (uint32_t)v_fcmp_olt32x4(0, v87);
        v113 = *(uint64_u *)&local_218[96] + (uint64_t)v61 * 48;
        *(uint128_t *)v113 = v_select32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v96, v96, 3, 3, 7, 7), v_shuffle32x4(v95, v90, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v101, v92) & v_fcmp_olt32x4(v84, v92), v_fmul32x4(v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v94, v95, 1, 0, 6, 6), v90, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v101, v84), v_fmul32x4(v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v98, v98, 1, 2), v90, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v97, v97, 0, 2, 5, 4), v90, 4, 1, 2, 3), v_shuffle32x4(v99, v99, 0, 0, 0, 0)))));
        v114 = v_fround_rtz32x4(v_fmul32x4(v106, v111));
        v115 = v_truncsats32to16x4(v_ftosi_rtz32x4(v114));
        *(uint128_t *)(v113 + 16) = v_shuffle32x4(v_shuffle32x4(v111, v_fmuladd32x4(v_fneg32x4(v114), u128(0x4200000042000000, 0x4200000042000000), v111), 4, 5, 2, 3), ((uint128_t)v115 << 64) | v115, 0, 1, 2, 4);
        *(uint128_t *)(v113 + 32) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v103) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v103);
        v3 = v3 + 1;
    } while (v17);
    v116 = ((char *)((void *)v2)) + 240;
    v117 = *(uint128_t *)v116;
    v118 = (void *)a7;
    v119 = (void *)a6;
    v120 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v117, v117, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_118 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v120, v120, 1, 3), v117);
    v121 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v122 = *(uint128_t *)v118;
    v123 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v121, v121, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_128 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v123, v123, 1, 3), v121), v122);
    v124 = ((char *)(v119)) + 176;
    v125 = *(uint128_t *)v124;
    v126 = *(uint128_t *)(((char *)(v119)) + 192);
    v127 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v125, v125, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_138 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v127, v127, 1, 3), v125);
    local_158 = u128(0x3f800000, 0x0);
    local_148 = v126;
    sub_1400e2b50(((struct s_140014c20_0 *)(&local_138)), &local_148, ((struct s_140005030_32 *)(&local_128)), &local_158, ((uint64_t)(&local_118)));
    v128 = ((struct s_140051bc0_1 *)(*(ptr_u *)&local_218[72]));
    v129 = (struct s_143409500_42 *)local_220;
    v130 = v_fsub32x4(local_118, v122);
    v131 = v_fround_rtz32x4(v_fmul32x4(v106, v130));
    v132 = v_truncsats32to16x4(v_ftosi_rtz32x4(v131));
    *(uint128_t *)v116 = v_shuffle32x4(v_shuffle32x4(v130, v_fmuladd32x4(v131, u128(0xc2000000c2000000, 0xc2000000c2000000), v130), 4, 5, 2, 3), ((uint128_t)v132 << 64) | v132, 0, 1, 2, 4);
    if ((v128->f0x90_8 & 0x10) != 0) {
        if ((v129->f0x140_8 & 0x48) == 64 && (v129->f0x141_8 & 4) == 0) {
            if ((uint8_t)sub_1400ca280(v129) == 0) {
                VCALL(a2, 12)(a2, local_218, *(uint32_u *)(g_146401594 + ((uint64_t)v1 << 2)), &local_158);
                sub_1400e24b0(a2, ((struct s_1400e24b0_1 *)(v2)), ((struct s_1400e24b0_2 *)(local_218)));
            }
        }
    }
    v133 = local_224;
    *(uint128_t *)v124 = *(uint128_t *)v116;
    v134 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), v133);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_198))->ctor_2(a2, (uint8_t)v134, v1);
    *(ptr_u *)local_198 = (void *)&g_14669fee0;
    v135 = ((struct s_143409500_44 *)(*(ptr_u *)(*(uint64_u *)&local_198[8] + 0x3b30)));
    v136 = *(uint32_u *)(g_14669fed0 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_198))) << 2));
    v137 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v135->f0x10_64 + 128))), v136);
    v138 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_198[8]));
    if ((uint32_t)v137 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v138->f0x8_64)))) {
        v139 = 0;
    } else {
        v140 = VCALL(v138, 30)(v138, (uint32_t)v137);
        VCALL(v138, 33)(v138, (uint32_t)v140, local_218);
        v139 = *(uint128_t *)&local_218[16];
    }
    v141 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), 5 - v1);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(a2, (uint8_t)v141, 1 - v1);
    *(ptr_u *)local_108 = (void *)&g_14669fee0;
    v142 = ((struct s_143409500_48 *)(*(ptr_u *)(*(uint64_u *)&local_108[8] + 0x3b30)));
    v143 = *(uint32_u *)(g_14669fed0 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_108))) << 2));
    v144 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v142->f0x10_64 + 128))), v143);
    v145 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_108[8]));
    if ((uint32_t)v144 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v145->f0x8_64)))) {
        v146 = 0;
    } else {
        v147 = VCALL(v145, 30)(v145, (uint32_t)v144);
        VCALL(v145, 33)(v145, (uint32_t)v147, local_218);
        v146 = *(uint128_t *)&local_218[16];
    }
    v2->f0x110_8 = (v2->f0x110_8 & 0xbf) | (((uint8_t)(v_fcmp_olt32x4(v146, v139) >> 32) & 1) << 6);
    return;
}

void sub_14340a190(void *a1, void *a2, uint64_t a3, struct s_14340a190_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    struct s_14340a190_32 *v1;
    uint32_t v2, v12, v13, v30, v49;
    uint8_t v3, v4;
    struct s_14340a190_36 *v5;
    uint64_t v6, v8, v11, v15, v21, v25, v33, v101, v103, v117;
    struct s_14340a190_35 *v7;
    void *v9, *v105, *v106, *v111;
    struct s_14340a190_33 *v10;
    struct s_14340a190_39 *v14;
    float v16, v18, v20, v23;
    uint128_t v17, v19, v22, v24, v26, v27, v28, v29, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v102, v104, v107, v108, v109, v110, v112, v113, v114, v115, v116;
    uint32_t local_1e4;
    uint64_t local_1e0;
    uint8_t local_1d8[112];
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_14340a190_32 *)a5;
    *(ptr_u *)&local_1d8[64] = a1;
    v2 = a8;
    *(uint64_u *)&local_1d8[72] = a3;
    local_1e0 = (uint64_t)a2;
    v1->f0x4_32 = 0;
    v1->f0x2c_32 = 0;
    v1->f0x44_32 = 0;
    local_1e4 = v2 + 2;
    *(uint64_u *)&local_1d8[96] = 0x8000000080000000;
    *(uint64_u *)&local_1d8[104] = 0x8000000080000000;
    *(uint128_t *)&local_1d8[80] = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = 1;
    do {
        v4 = v3 & 1;
        if (v4 == 0) {
            v5 = (struct s_14340a190_36 *)local_1e0;
            v6 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v5->f0x3b30_64)), local_1e4);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_1d8))->ctor_2(v5, (uint8_t)v6, a8);
            *(ptr_u *)local_1d8 = (void *)&g_14669bc60;
            v7 = ((struct s_14340a190_35 *)(*(ptr_u *)(*(uint64_u *)&local_1d8[8] + 0x3b30)));
            v8 = (int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_1d8)));
            v9 = (void *)&g_14669f8d0;
        } else {
            v10 = (struct s_14340a190_33 *)local_1e0;
            v11 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v10->f0x3b30_64)), local_1e4);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_1d8))->ctor_2(v10, (uint8_t)v11, a8);
            *(ptr_u *)local_1d8 = (void *)&g_14669bc60;
            v7 = ((struct s_14340a190_35 *)(*(ptr_u *)(*(uint64_u *)&local_1d8[8] + 0x3b30)));
            v8 = (int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_1d8)));
            v9 = (void *)&g_14669f8d8;
        }
        v12 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v7->f0x10_64 + 128))), *(uint32_u *)(((char *)(v9)) + (v8 << 2)));
        v13 = v1->f0x4_32;
        v14 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_1d8[8]));
        v1->f0x4_32 = v13 + 1;
        v15 = (uint64_t)v1 + 8 + ((uint64_t)v13 << 4);
        *(ptr_u *)v15 = v14;
        *(uint32_u *)(v15 + 8) = v12;
        if ((a4->f0xe1_8 & 0x40) == 0) {
            if (a4->f0x8_64 != 0 && (a9 == 2 || (a4->f0x140_8 & 8) == 0)) {
                sub_144db6f00(((struct class_146696f80 *)(*(uint64_u *)&local_1d8[72])), local_1d8, *(uint32_u *)(*(uint64_u *)&local_1d8[64] + 376));
                v16 = a4->f0xe4_f32;
                v17 = *(uint128_t *)local_1d8;
                v18 = *(float_u *)(*(uint64_u *)(a4->f0x8_64 + 2344) + 40);
                if (v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))) {
                    v19 = 0;
                    v20 = v16;
                } else {
                    v21 = VCALL(v14, 30)(v14, v12);
                    VCALL(v14, 33)(v14, (uint32_t)v21, local_1d8);
                    v19 = *(uint128_t *)&local_1d8[16];
                    v20 = a4->f0xe4_f32;
                }
                v22 = v_shuffle64x2(v17, v17, 1, 2);
                v23 = f32_fma(v20, as_f32((uint32_t)v_shuffle64x2(v19, v19, 1, 2)), -f32_fma(as_f32((uint32_t)v22), v16, -v18));
                goto L_b14;
            }
        }
        if (v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))) {
            v24 = 0;
        } else {
            v25 = VCALL(v14, 30)(v14, v12);
            VCALL(v14, 33)(v14, (uint32_t)v25, local_1d8);
            v24 = *(uint128_t *)&local_1d8[16];
        }
        VCALL(v14, 17)(v14, local_1d8);
        v26 = *(uint128_t *)&local_1d8[16];
        v27 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v26, v_shuffle32x4(v26, *(uint128_u *)&local_1d8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24);
        VCALL(v14, 17)(v14, local_168, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = (uint32_t)v27;
        v22 = v_shuffle32x4(v27, v27, 2, 2, 6, 6);
        v29 = v_fmuladd32x4(v22, *(uint128_u *)&local_168[32], v_fmuladd32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), *(uint128_u *)&local_168[16], v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_t *)local_168, *(uint128_u *)&local_168[48])));
        v23 = as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 2)) - a4->f0xb8_f32;
    L_b14:
        v30 = v1->f0x2c_32;
        v1->f0x2c_32 = v30 + 1;
        *(float_u *)(((char *)((void *)v1)) + ((uint64_t)v30 << 2) + 48) = v23;
        if (v12 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v14->f0x8_64)))) {
            v31 = u128(0x3f80000000000000, 0x0);
            v32 = 0;
        } else {
            v33 = VCALL(v14, 30)(v14, v12, v22);
            VCALL(v14, 33)(v14, (uint32_t)v33, local_1d8);
            v31 = *(uint128_t *)local_1d8;
            v32 = *(uint128_t *)&local_1d8[16];
        }
        v34 = v_fadd32x4(v31, v31);
        v35 = v_shuffle32x4(v31, v31, 3, 3, 7, 7);
        v36 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
        v37 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
        v38 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
        v39 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
        v40 = v_fmuladd32x4(v37, v34, v_fmul32x4(v38, v35));
        v41 = v_fmuladd32x4(v_fneg32x4(v35), v39, v_fmul32x4(v36, v34));
        v42 = v_fmuladd32x4(v_fneg32x4(v39), v37, v_fneg32x4(v_fmuladd32x4(v36, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v43 = v_shuffle32x4(v40, v41, 0, 5, 2, 3);
        v44 = v_shuffle32x4(v41, v_shuffle32x4(v42, v40, 0, 5, 2, 3), 4, 5, 2, 3);
        VCALL(v14, 17)(v14, local_1d8, v43, v41);
        v45 = *(uint128_t *)&local_1d8[16];
        v46 = *(uint128_t *)&local_1d8[32];
        v47 = *(uint128_t *)local_1d8;
        v48 = *(uint128_t *)&local_1d8[48];
        v49 = v1->f0x44_32;
        v1->f0x44_32 = v49 + 1;
        v50 = v_fmul32x4(v32, v_fadd32x4(v_shuffle32x4(v45, v_shuffle32x4(v46, v45, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v51 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = rsqrtps(v53);
        v55 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v53);
        v56 = rcpps(v55);
        v57 = v_select32x4(v_fcmp_oeq32x4(v55, v55 ^ *(uint128_u *)&local_1d8[96]), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v55, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, v56));
        v58 = v_fmul32x4(v44, v57);
        v59 = v_fmul32x4(v_shuffle32x4(v40, v_shuffle32x4(v41, v42, 0, 5, 2, 3), 4, 5, 2, 3), v57);
        v60 = v_fmul32x4(v_shuffle32x4(v42, v43, 4, 5, 2, 3), v57);
        v61 = (uint32_t)v58;
        v62 = v_fmuladd32x4(v46, v_shuffle32x4(v58, v58, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v58, v58, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v47)));
        v63 = (uint32_t)v59;
        v64 = (uint32_t)v60;
        v65 = v_fmuladd32x4(v46, v_shuffle32x4(v59, v59, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v59, v59, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v47)));
        v66 = (uint32_t)v50;
        v67 = v_fmuladd32x4(v46, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v47)));
        v68 = v_fmuladd32x4(v46, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmuladd32x4(v47, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v48)));
        v69 = v_fadd32x4(v55, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v70 = v_shuffle32x4(v65, v69, 0, 1, 2, 4);
        v71 = v_shuffle32x4(v67, v69, 0, 1, 2, 6);
        v72 = v_shuffle32x4(v65, v65, 1, 1, 5, 5);
        v73 = v_shuffle32x4(v71, v_shuffle32x4(v62, v65, 0, 5, 2, 3), 4, 5, 2, 3);
        v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 6), v_shuffle32x4(v73, v73, 1, 2, 4, 5));
        v75 = v_shuffle32x4(v_shuffle32x4(v62, v70, 4, 5, 2, 3), v67, 0, 5, 2, 3);
        v76 = v_shuffle32x4(v75, v75, 1, 2, 4, 4);
        v77 = v_fadd32x4(v74, v_shuffle32x4(v73, v73, 0, 1, 6, 4));
        v78 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v73, v74), v77, 0, 1, 2, 7));
        v79 = rsqrtps(v78);
        v80 = v_shuffle32x4(v_shuffle32x4(v70, v67, 4, 5, 2, 3), v62, 2, 0, 5, 4);
        v81 = v_fadd32x4(v80, v76);
        v82 = v_fsub32x4(v80, v76);
        v83 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v84 = v_shuffle32x4(v81, v82, 4, 1, 2, 3);
        v85 = v_shuffle32x4(v81, v82, 0, 5, 2, 3);
        v86 = (uint32_t)v83;
        v87 = (uint32_t)v62;
        v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
        v89 = v_shuffle32x4(v67, v67, 2, 2, 6, 6);
        v90 = v_shuffle32x4(v68, v48, 0, 1, 2, 7);
        v91 = *(uint128_t *)&local_1d8[80];
        v92 = v_fmuladd32x4(v71, v71, v_fmuladd32x4(v70, v70, v_fmul32x4(v62, v62)));
        v93 = rsqrtps(v92);
        v94 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v91), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v91, v91);
        v95 = v_fround_rtz32x4(v_fmul32x4(v90, v94));
        v96 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v95));
        v97 = v_shuffle32x4(v_shuffle32x4(v68, v_fmuladd32x4(v_fneg32x4(v95), u128(0x4200000042000000, 0x4200000042000000), v90), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v48), 0, 1, 2, 7);
        v98 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v97, v97, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v99 = v_fmuladd32x4(v_shuffle64x2(v98, v98, 1, 3), 0x4200000042000000, v97);
        v100 = (uint32_t)v_fcmp_olt32x4(0, v77);
        v101 = (uint64_t)v1 + 80 + (uint64_t)v49 * 48;
        *(uint128_t *)v101 = v_select32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v83, v83, 3, 3, 7, 7), v_shuffle32x4(v82, v78, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v88, v89) & v_fcmp_olt32x4(v72, v89), v_fmul32x4(v_shuffle32x4(v83, v83, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v81, v82, 1, 0, 6, 6), v78, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v88, v72), v_fmul32x4(v_shuffle32x4(v83, v83, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v85, v85, 1, 2), v78, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v84, v84, 0, 2, 5, 4), v78, 4, 1, 2, 3)))));
        v102 = v_fround_rtz32x4(v_fmul32x4(v94, v99));
        v103 = v_truncsats32to16x4(v_ftosi_rtz32x4(v102));
        *(uint128_t *)(v101 + 16) = v_shuffle32x4(v_shuffle32x4(v99, v_fmuladd32x4(v_fneg32x4(v102), u128(0x4200000042000000, 0x4200000042000000), v99), 4, 5, 2, 3), ((uint128_t)v103 << 64) | v103, 0, 1, 2, 4);
        *(uint128_t *)(v101 + 32) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v92) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v92);
        v3 = 0;
    } while (v4 != 0);
    v104 = *(uint128_t *)(((char *)((void *)v1)) + 176);
    v105 = (void *)a7;
    v106 = (void *)a6;
    v107 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v104, v104, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_1d8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v107, v107, 1, 3), v104);
    v108 = *(uint128_t *)(((char *)((void *)v1)) + 96);
    v109 = *(uint128_t *)v105;
    v110 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v108, v108, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_f8 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v110, v110, 1, 3), v108), v109);
    v111 = ((char *)(v106)) + 48;
    v112 = *(uint128_t *)v111;
    v113 = *(uint128_t *)(((char *)(v106)) + 64);
    v114 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v112, v112, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_108 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v114, v114, 1, 3), v112);
    local_128 = u128(0x3f800000, 0x0);
    local_118 = v113;
    sub_1400e2b50(((struct s_140014c20_0 *)(&local_108)), &local_118, ((struct s_140005030_32 *)(&local_f8)), &local_128, ((uint64_t)(local_1d8)));
    v115 = v_fsub32x4(*(uint128_t *)local_1d8, v109);
    v116 = v_fround_rtz32x4(v_fmul32x4(v94, v115));
    v117 = v_truncsats32to16x4(v_ftosi_rtz32x4(v116));
    *(uint128_t *)v111 = v_shuffle32x4(v_shuffle32x4(v115, v_fmuladd32x4(v116, u128(0xc2000000c2000000, 0xc2000000c2000000), v115), 4, 5, 2, 3), ((uint128_t)v117 << 64) | v117, 0, 1, 2, 4);
    return;
}

void sub_14340aac0(struct s_14340aac0_0 *a1, struct s_144f64ca0_0 *a2, uint32_t a3, void *a4)
{
    uint128_t v1, v3, v5, v9, v11, v13, v15, v19, v21, v23, v25, v27, v29, v31, v36, v40, v41, v43, v47,
        v49, v53, v57, v58, v60, v63, v67, v70, v73, v75, v79, v81, v83, v86, v88, v91, v93, v95, v97;
    uint64_t v2, v4, v6, v10, v12, v14, v16, v20, v22, v24, v26, v28, v30, v32, v37, v38, v39, v42, v44,
        v45, v48, v50, v54, v55, v56, v59, v61, v62, v64, v65, v66, v68, v69, v71, v74, v76, v80, v82,
        v84, v87, v89, v92, v94, v96, v98, v99;
    void *v7, *v17, *v33, *v51, *v77, *v90;
    struct s_14340aac0_32 *v8, *v18, *v34, *v46, *v78, *v85;
    uint32_t v35, v52;
    float v72;
    uint128_t local_e8;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[4];
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_ac[4];
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    if (a3 == 2) {
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 528);
        sub_1434050f0(&local_84, *(uint32_u *)a4, 0);
        v2 = local_84;
        local_e8 = v1;
        sub_144ff9810(a2, v2 | 0x2deefadd00000000, &local_e8, 2);
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 544);
        sub_143405160(&local_88, *(uint32_u *)a4, 6);
        v4 = local_88;
        local_e8 = v3;
        sub_144f64ca0(a2, v4 | 0x2deefadd00000000, &local_e8, 2);
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 560);
        sub_143405160(&local_8c, *(uint32_u *)a4, 7);
        v6 = local_8c;
        local_e8 = v5;
        sub_144f64ca0(a2, v6 | 0x2deefadd00000000, &local_e8, 2);
        v7 = (void *)a1->f0x188_64;
        v8 = (struct s_14340aac0_32 *)a1->f0x198_64;
        v9 = *(uint128_t *)(((char *)(v7)) + 208);
        sub_1434050f0(&local_c4, *(uint32_u *)a4, 1);
        v10 = local_c4;
        local_e8 = v9;
        sub_144ff9810(a2, v10 | 0x2deefadd00000000, &local_e8, 2);
        v11 = *(uint128_t *)(((char *)((void *)v8)) + 80);
        sub_1434050f0(&local_c8, *(uint32_u *)a4, 3);
        v12 = local_c8;
        local_e8 = v11;
        sub_144ff9810(a2, v12 | 0x2deefadd00000000, &local_e8, 2);
        v13 = *(uint128_t *)(((char *)((void *)v8)) + 96);
        sub_1434050f0(&local_cc, *(uint32_u *)a4, 5);
        v14 = local_cc;
        local_e8 = v13;
        sub_144ff9810(a2, v14 | 0x2deefadd00000000, &local_e8, 2);
        v15 = *(uint128_t *)(((char *)(v7)) + 224);
        sub_143405160(&local_90, *(uint32_u *)a4, 0);
        v16 = local_90;
        local_e8 = v15;
        sub_144f64ca0(a2, v16 | 0x2deefadd00000000, &local_e8, 2);
        v17 = (void *)a1->f0x188_64;
        v18 = (struct s_14340aac0_32 *)a1->f0x198_64;
        v19 = *(uint128_t *)(((char *)(v17)) + 640);
        sub_1434050f0(&local_c4, *(uint32_u *)a4, 2);
        v20 = local_c4;
        local_e8 = v19;
        sub_144ff9810(a2, v20 | 0x2deefadd00000000, &local_e8, 2);
        v21 = *(uint128_t *)(((char *)((void *)v18)) + 256);
        sub_1434050f0(&local_c8, *(uint32_u *)a4, 4);
        v22 = local_c8;
        local_e8 = v21;
        sub_144ff9810(a2, v22 | 0x2deefadd00000000, &local_e8, 2);
        v23 = *(uint128_t *)(((char *)((void *)v18)) + 272);
        sub_1434050f0(&local_cc, *(uint32_u *)a4, 6);
        v24 = local_cc;
        local_e8 = v23;
        sub_144ff9810(a2, v24 | 0x2deefadd00000000, &local_e8, 2);
        v25 = *(uint128_t *)(((char *)(v17)) + 656);
        sub_143405160(&local_90, *(uint32_u *)a4, 1);
        v26 = local_90;
        local_e8 = v25;
        sub_144f64ca0(a2, v26 | 0x2deefadd00000000, &local_e8, 2);
    } else {
        if (a3 == 1) {
            v27 = *(uint128_t *)(((char *)((void *)a1)) + 528);
            sub_1434050f0(&local_78, *(uint32_u *)a4, 0);
            v28 = local_78;
            local_e8 = v27;
            sub_144ff9810(a2, v28 | 0x2deefadd00000000, &local_e8, 2);
            v29 = *(uint128_t *)(((char *)((void *)a1)) + 544);
            sub_143405160(&local_7c, *(uint32_u *)a4, 6);
            v30 = local_7c;
            local_e8 = v29;
            sub_144f64ca0(a2, v30 | 0x2deefadd00000000, &local_e8, 2);
            v31 = *(uint128_t *)(((char *)((void *)a1)) + 560);
            sub_143405160(&local_80, *(uint32_u *)a4, 7);
            v32 = local_80;
            local_e8 = v31;
            sub_144f64ca0(a2, v32 | 0x2deefadd00000000, &local_e8, 2);
            v33 = (void *)a1->f0x188_64;
            v34 = (struct s_14340aac0_32 *)a1->f0x198_64;
            v35 = *(uint32_u *)a4;
            if ((*(uint8_t *)(((char *)(v33)) + 420) & 0x20) != 0) {
                v36 = *(uint128_t *)(((char *)(v33)) + 256);
                sub_143405160(&local_a8, v35, 4);
                v37 = local_a8;
                local_e8 = v36;
                sub_144f64ca0(a2, v37 | 0x2deefadd00000000, &local_e8, 2);
                v38 = (uint64_t)local_ac;
                v39 = *(uint32_u *)a4;
                v40 = *(uint128_t *)(((char *)(v33)) + 224);
            } else {
                v41 = *(uint128_t *)(((char *)(v33)) + 208);
                sub_1434050f0(&local_b0, v35, 1);
                v42 = local_b0;
                local_e8 = v41;
                sub_144ff9810(a2, v42 | 0x2deefadd00000000, &local_e8, 2);
                v43 = *(uint128_t *)(((char *)(v33)) + 240);
                sub_143405160(&local_b4, *(uint32_u *)a4, 2);
                v44 = local_b4;
                local_e8 = v43;
                sub_144f64ca0(a2, v44 | 0x2deefadd00000000, &local_e8, 2);
                v38 = (uint64_t)local_b8;
                v39 = *(uint32_u *)a4;
                v40 = *(uint128_t *)(((char *)(v33)) + 224);
            }
            sub_143405160(((void *)(v38)), v39, 0);
            v45 = *(uint32_u *)v38;
            local_e8 = v40;
            sub_144f64ca0(a2, v45 | 0x2deefadd00000000, &local_e8, 2);
            v46 = (struct s_14340aac0_32 *)a1->f0x198_64;
            if (v46->f0x90_f32 > 0.0f) {
                v47 = *(uint128_t *)(((char *)((void *)v34)) + 80);
                sub_1434050f0(&local_bc, *(uint32_u *)a4, 3);
                v48 = local_bc;
                local_e8 = v47;
                sub_144ff9810(a2, v48 | 0x2deefadd00000000, &local_e8, 2);
                v49 = *(uint128_t *)(((char *)((void *)v34)) + 96);
                sub_1434050f0(&local_c0, *(uint32_u *)a4, 5);
                v50 = local_c0;
                local_e8 = v49;
                sub_144ff9810(a2, v50 | 0x2deefadd00000000, &local_e8, 2);
                v46 = (struct s_14340aac0_32 *)a1->f0x198_64;
            }
            v51 = (void *)a1->f0x188_64;
            v52 = *(uint32_u *)a4;
            if ((*(uint8_t *)(((char *)(v51)) + 852) & 0x20) != 0) {
                v53 = *(uint128_t *)(((char *)(v51)) + 688);
                sub_143405160(&local_a8, v52, 5);
                v54 = local_a8;
                local_e8 = v53;
                sub_144f64ca0(a2, v54 | 0x2deefadd00000000, &local_e8, 2);
                v55 = (uint64_t)local_ac;
                v56 = *(uint32_u *)a4;
                v57 = *(uint128_t *)(((char *)(v51)) + 656);
            } else {
                v58 = *(uint128_t *)(((char *)(v51)) + 640);
                sub_1434050f0(&local_b0, v52, 2);
                v59 = local_b0;
                local_e8 = v58;
                sub_144ff9810(a2, v59 | 0x2deefadd00000000, &local_e8, 2);
                v60 = *(uint128_t *)(((char *)(v51)) + 672);
                sub_143405160(&local_b4, *(uint32_u *)a4, 3);
                v61 = local_b4;
                local_e8 = v60;
                sub_144f64ca0(a2, v61 | 0x2deefadd00000000, &local_e8, 2);
                v55 = (uint64_t)local_b8;
                v56 = *(uint32_u *)a4;
                v57 = *(uint128_t *)(((char *)(v51)) + 656);
            }
            sub_143405160(((void *)(v55)), v56, 1);
            v62 = *(uint32_u *)v55;
            local_e8 = v57;
            sub_144f64ca0(a2, v62 | 0x2deefadd00000000, &local_e8, 2);
            if (!(*(float_u *)(a1->f0x198_64 + 320) > 0.0f)) {
                return;
            }
            v63 = *(uint128_t *)(((char *)((void *)v46)) + 256);
            sub_1434050f0(&local_bc, *(uint32_u *)a4, 4);
            v64 = local_bc;
            local_e8 = v63;
            sub_144ff9810(a2, v64 | 0x2deefadd00000000, &local_e8, 2);
            v65 = (uint64_t)&local_c0;
            v66 = *(uint32_u *)a4;
            v67 = *(uint128_t *)(((char *)((void *)v46)) + 272);
            v68 = (uint64_t)&local_e8;
            v69 = 0x2deefadd00000000;
        } else {
            if (a3 != 0) {
                return;
            }
            v70 = *(uint128_t *)(((char *)((void *)a1)) + 528);
            sub_1434050f0(&local_6c, *(uint32_u *)a4, 0);
            v71 = local_6c;
            local_e8 = v70;
            sub_144ff9810(a2, v71 | 0x2deefadd00000000, &local_e8, 2);
            v72 = a1->f0x28c_f32 + -1.1920929e-7f;
            if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v72) ^ u128(0x8000000080000000, 0x8000000080000000))), v72))) {
                v73 = *(uint128_t *)(((char *)((void *)a1)) + 544);
                sub_143405160(&local_70, *(uint32_u *)a4, 6);
                v74 = local_70;
                local_e8 = v73;
                sub_144f64ca0(a2, v74 | 0x2deefadd00000000, &local_e8, 2);
                v75 = *(uint128_t *)(((char *)((void *)a1)) + 560);
                sub_143405160(&local_74, *(uint32_u *)a4, 7);
                v76 = local_74;
                local_e8 = v75;
                sub_144f64ca0(a2, v76 | 0x2deefadd00000000, &local_e8, 2);
            }
            v77 = (void *)a1->f0x188_64;
            v78 = (struct s_14340aac0_32 *)a1->f0x198_64;
            v79 = *(uint128_t *)(((char *)(v77)) + 208);
            sub_1434050f0(&local_94, *(uint32_u *)a4, 1);
            v80 = local_94;
            local_e8 = v79;
            sub_144ff9810(a2, v80 | 0x2deefadd00000000, &local_e8, 2);
            v81 = *(uint128_t *)(((char *)(v77)) + 224);
            sub_143405160(&local_98, *(uint32_u *)a4, 0);
            v82 = local_98;
            local_e8 = v81;
            sub_144f64ca0(a2, v82 | 0x2deefadd00000000, &local_e8, 2);
            v83 = *(uint128_t *)(((char *)(v77)) + 240);
            sub_143405160(&local_9c, *(uint32_u *)a4, 2);
            v84 = local_9c;
            local_e8 = v83;
            sub_144f64ca0(a2, v84 | 0x2deefadd00000000, &local_e8, 2);
            v85 = (struct s_14340aac0_32 *)a1->f0x198_64;
            if (v85->f0x90_f32 > 0.0f) {
                v86 = *(uint128_t *)(((char *)((void *)v78)) + 80);
                sub_1434050f0(&local_a0, *(uint32_u *)a4, 3);
                v87 = local_a0;
                local_e8 = v86;
                sub_144ff9810(a2, v87 | 0x2deefadd00000000, &local_e8, 2);
                v88 = *(uint128_t *)(((char *)((void *)v78)) + 96);
                sub_1434050f0(&local_a4, *(uint32_u *)a4, 5);
                v89 = local_a4;
                local_e8 = v88;
                sub_144ff9810(a2, v89 | 0x2deefadd00000000, &local_e8, 2);
                v85 = (struct s_14340aac0_32 *)a1->f0x198_64;
            }
            v90 = (void *)a1->f0x188_64;
            v91 = *(uint128_t *)(((char *)(v90)) + 640);
            sub_1434050f0(&local_94, *(uint32_u *)a4, 2);
            v92 = local_94;
            local_e8 = v91;
            sub_144ff9810(a2, v92 | 0x2deefadd00000000, &local_e8, 2);
            v93 = *(uint128_t *)(((char *)(v90)) + 656);
            sub_143405160(&local_98, *(uint32_u *)a4, 1);
            v94 = local_98;
            local_e8 = v93;
            sub_144f64ca0(a2, v94 | 0x2deefadd00000000, &local_e8, 2);
            v95 = *(uint128_t *)(((char *)(v90)) + 672);
            sub_143405160(&local_9c, *(uint32_u *)a4, 3);
            v96 = local_9c;
            local_e8 = v95;
            sub_144f64ca0(a2, v96 | 0x2deefadd00000000, &local_e8, 2);
            if (!(*(float_u *)(a1->f0x198_64 + 320) > 0.0f)) {
                return;
            }
            v97 = *(uint128_t *)(((char *)((void *)v85)) + 256);
            sub_1434050f0(&local_a0, *(uint32_u *)a4, 4);
            v98 = local_a0;
            local_e8 = v97;
            sub_144ff9810(a2, v98 | 0x2deefadd00000000, &local_e8, 2);
            v65 = (uint64_t)&local_a4;
            v66 = *(uint32_u *)a4;
            v67 = *(uint128_t *)(((char *)((void *)v85)) + 272);
            v68 = (uint64_t)&local_e8;
            v69 = 0x2deefadd00000000;
        }
        sub_1434050f0(((void *)(v65)), v66, 6);
        v99 = *(uint32_u *)v65;
        *(uint128_t *)v68 = v67;
        sub_144ff9810(a2, v99 | v69, &local_e8, 2);
    }
    return;
}
