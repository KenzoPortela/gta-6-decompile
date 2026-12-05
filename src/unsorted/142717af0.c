#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142717af0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040120.h"
#include "unsorted/140067900.h"
#include "unsorted/140067d10.h"
#include "unsorted/140073030.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1404adea0.h"
#include "unsorted/140591410.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140be8100.h"
#include "unsorted/140dfc790.h"
#include "unsorted/140ef8970.h"
#include "unsorted/141401460.h"
#include "unsorted/141d4f830.h"
#include "unsorted/1426a0d00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1452a1060.h"
#include "unsorted/1452a14f0.h"
#include "unsorted/1452a1500.h"
#include "unsorted/1454d2530.h"
#include "unsorted/1454d2580.h"
#include "unsorted/1454d27a0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_142717af0(struct s_142717af0_0 *a1, struct s_142717af0_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0xc4_32;
    if (v1 != a1->f0xc0_32) {
        a2->f0x11c_32 = a2->f0x11c_32 + 1;
        a1->f0xc4_32 = v1 + 1;
        *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 200) = a2;
    }
    return;
}

void *sub_142717b20(struct s_142717b20_0 *a1, struct s_142717b20_1 *a2, struct s_142717b20_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_142717b20_32 *v3;

    v1 = a1->f0xc4_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 200);
        if (v3->f0x28_32 == a2->f0x28_32 && v3->f0xd0_32 == a3->f0x0_32 && v3->f0xd4_32 == a3->f0x4_32 && v3->f0xd8_32 == a3->f0x8_32 && v3->f0xdc_32 == a3->f0xc_32 && v3->f0xe0_32 == a3->f0x10_32 && v3->f0xe4_32 == a3->f0x14_32 && v3->f0xe8_32 == a3->f0x18_32 && v3->f0xec_32 == a3->f0x1c_32 && v3->f0xf0_32 == a3->f0x20_32 && v3->f0xf4_32 == a3->f0x24_32 && v3->f0xf8_32 == a3->f0x28_32 && v3->f0xfc_32 == a3->f0x2c_32 && v3->f0x100_32 == a3->f0x30_32 && v3->f0x104_32 == a3->f0x34_32 && v3->f0x108_32 == a3->f0x38_32 && v3->f0x10c_32 == a3->f0x3c_32 && v3->f0x110_32 == a3->f0x40_32 && v3->f0x114_32 == a3->f0x44_32) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            v3 = NULL;
            break;
        }
    }
    return (void *)v3;
}

uint64_t sub_142717c60(struct s_142717af0_0 *a1, struct s_142717b20_1 *a2, struct s_142717b20_2 *a3)
{
    struct s_142717c60_33 *v1;

    sub_140004b40(&g_1477bc190);
    v1 = (struct s_142717c60_33 *)sub_142717b20(a1, a2, a3);
    if (v1 == NULL) {
        v1 = (struct s_142717c60_33 *)sub_144f97130(288);
        if (v1 != NULL) {
            *(uint64_u *)((void *)v1 + 24) = 0;
            *(uint32_u *)((void *)v1 + 32) = 0;
            *(uint64_u *)((void *)v1 + 80) = 0;
            *(uint32_u *)((void *)v1 + 88) = 0;
            *(uint32_u *)((void *)v1 + 16) = 0;
            *(uint128_u *)v1 = 0;
            *(uint32_u *)((void *)v1 + 72) = 0;
            *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(v256_u *)((void *)v1 + 152) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v1 + 128) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v1 + 96) = v256(0, 0, 0, 0);
            }
            v1->f0x11c_32 = 0;
            *(uint128_u *)((void *)v1 + 184) = 0;
            *(uint32_u *)((void *)v1 + 200) = 0;
            *(v256_u *)((void *)v1 + 239) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 207) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 249) = v256(0, 0, 0, 0);
            sub_142717db0(v1, a2, a3);
            sub_142717af0(a1, v1);
        }
    } else {
        v1->f0x11c_32 = v1->f0x11c_32 + 1;
    }
    sub_144d9dab0(&g_1477bc190);
    return (uint64_t)v1;
}

void sub_142717db0(struct s_142717db0_0 *a1, struct s_142717db0_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint64_t v1, v3, v4, v5, v10, v14, v17, v18, v23, v24, v29, v35, v36, v43, v44, v49, v55, v56, v60,
        v62, v64, v65, v70, v79, v80, v81, v88, v90, v94, v95, v100, v101, v108, v110, v111, v116, v122,
        v125, v132, v134, v136, v138, v140, v149, v151, v165, v167;
    uint32_t v2, v6, v68, v71, v76, v78, v82, v84, v87, v92, v96, v99, v102, v104, v107, v114, v117, v123,
        v124, v126, v128, v131, v137, v142, v143, v145, v148, v153, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v166, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196;
    struct s_142717db0_32 *v7;
    struct s_142717db0_33 *v8, *v11;
    uint128_t v9, v22, v27, v34, v38, v42, v47, v54, v58;
    uint16_t v12, v15, v67, v69, v113, v115;
    struct s_142717db0_34 *v13, *v19, *v97, *v139;
    void *v16, *v20, *v21, *v25, *v26, *v30, *v31, *v32, *v33, *v40, *v41, *v45, *v46, *v50, *v51, *v52,
        *v53, *v61, *v63, *v72, *v73, *v74, *v83, *v85, *v86, *v98, *v103, *v105, *v106, *v118, *v119,
        *v120, *v127, *v129, *v130, *v141, *v144, *v146, *v147, *v197;
    v256_t v28, v37, v39, v48, v57, v59;
    struct s_142717db0_35 *v66;
    struct s_142717db0_38 *v75;
    struct s_142717db0_39 *v77;
    struct s_1454d2580_0 *v89;
    struct s_142717db0_36 *v91;
    struct s_142717db0_37 *v93;
    struct s_1454d2580_0 *v109;
    struct s_142717db0_40 *v112;
    struct s_142717db0_41 *v121, *v135;
    struct s_1454d2580_0 *v133;
    struct s_1454d2580_0 *v150;
    struct s_142717db0_42 *v152;
    struct s_142717db0_44 *v154;
    struct s_142717db0_45 *v168;
    struct s_142717db0_46 *v169;
    uint8_t local_11a8[288];
    uint8_t local_1088[32];
    uint8_t local_1068[4096];

    __chkstk();
    v1 = *(uint64_u *)&g_1492c7410;
    *(ptr_u *)&local_11a8[64] = a2;
    v2 = a2->f0x28_32;
    *(ptr_u *)&local_11a8[48] = a1;
    a1->f0x28_32 = v2;
    *(v256_u *)&local_11a8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_11a8[56] = v1;
    *(v256_u *)&local_11a8[240] = v256(0, 0, 0, 0);
    *(v256_u *)&local_11a8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_11a8[176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_11a8[144] = v256(0, 0, 0, 0);
    v3 = 0;
    v4 = 0;
    do {
        v5 = v3 << 2;
        v6 = *(uint32_u *)(a3 + v5);
        if (v6 == 0) goto continue_b4;
        v7 = *(ptr_u *)&local_11a8[56];
        *(uint32_u *)(*(uint64_u *)&local_11a8[48] + v5 + 208) = v6;
        v1 = sub_1452a1500(v7->f0x28_64, v7->f0x30_16, v6);
        *(uint64_u *)(local_11a8 + (v3 << 3) + 144) = v1;
        if (v1 != 0) {
            v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | *(uint8_t *)(v1 + 144));
            if (*(uint8_t *)(v1 + 145) != 0) break;
        }
    continue_b4:
        v3 = v3 + 1;
    } while (v3 != 18);
    *(uint64_u *)&local_11a8[104] = v4;
    v8 = (struct s_142717db0_33 *)((v1 & 0xffffffffffffff00) | 1);
    v9 = v_eq32x4(xmm7, xmm7);
    *(uint32_u *)&local_11a8[36] = (uint32_t)(uint64_t)v8;
    v10 = 0;
    v11 = NULL;
    v12 = 0;
    v13 = NULL;
    do {
        v14 = *(uint64_u *)(local_11a8 + (v10 << 3) + 144);
        if (v14 == 0) goto continue_b47;
        v8 = (struct s_142717db0_33 *)sub_14001cef0(v14);
        v15 = v8->f0x8_16;
        if (v15 == 0) goto continue_b47;
        v16 = (void *)v8->f0x0_64;
        *(uint64_u *)&local_11a8[40] = v10;
        v17 = 0;
        do {
            if ((uint16_t)(uint64_t)v11 != v12) goto continue_b45;
            v18 = (uint64_t)v12 << 3;
            v19 = (struct s_142717db0_34 *)sub_144d9c140(4, v18 + 128);
            memcpy(v19, v13, v18);
            v20 = (void *)v19 + v18;
            v21 = v20 + 8;
            v22 = v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)(uint64_t)v21, 0, 2);
            v23 = v_truncsats32to16x4(v_eq64x2(v22, 0));
            v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v9);
            if (((uint8_t)v24 & 1) != 0) {
                *(uint32_u *)v20 = 0;
            }
            v25 = v20 + 16;
            v26 = v20 + 24;
            if (((uint8_t)(v24 >> 16) & 1) != 0) {
                *(uint32_u *)v21 = 0;
            }
            v27 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v25, (uint128_t)(uint64_t)v26, 0, 2), v22), v256(0, 0, 0, 0)));
            v28 = concat256_128(v27, v27);
            v29 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v28, v28, 0, 2, 1, 3), 128) ^ v9);
            if (((uint8_t)v29 & 1) != 0) {
                *(uint32_u *)v25 = 0;
            }
            if (((uint8_t)(v29 >> 16) & 1) != 0) {
                *(uint32_u *)v26 = 0;
            }
            v30 = v20 + 48;
            v31 = v20 + 56;
            v32 = v20 + 32;
            v33 = v20 + 40;
            v34 = v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2);
            v35 = v_truncsats32to16x4(v_eq64x2(v34, 0));
            v36 = v_truncsats32to16x4((((uint128_t)v35 << 64) | v35) ^ v9);
            if (((uint8_t)(v36 >> 32) & 1) != 0) {
                *(uint32_u *)v32 = 0;
            }
            if (((uint8_t)(v36 >> 48) & 1) != 0) {
                *(uint32_u *)v33 = 0;
            }
            v37 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v30, (uint128_t)(uint64_t)v31, 0, 2), v34), v256(0, 0, 0, 0));
            v38 = v_truncsats32to16x8(v37);
            v39 = concat256_128(v38, v38);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v39, v39, 0, 2, 1, 3), 128) ^ v9) >> 32) & 1) != 0) {
                *(uint32_u *)v30 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v37, v37, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v9) >> 48) & 1) != 0) {
                *(uint32_u *)v31 = 0;
            }
            v40 = v20 + 64;
            v41 = v20 + 72;
            v42 = v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)(uint64_t)v41, 0, 2);
            v43 = v_truncsats32to16x4(v_eq64x2(v42, 0));
            v44 = v_truncsats32to16x4((((uint128_t)v43 << 64) | v43) ^ v9);
            if (((uint8_t)v44 & 1) != 0) {
                *(uint32_u *)v40 = 0;
            }
            v45 = v20 + 80;
            v46 = v20 + 88;
            if (((uint8_t)(v44 >> 16) & 1) != 0) {
                *(uint32_u *)v41 = 0;
            }
            v47 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)(uint64_t)v46, 0, 2), v42), v256(0, 0, 0, 0)));
            v48 = concat256_128(v47, v47);
            v49 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 128) ^ v9);
            if (((uint8_t)v49 & 1) != 0) {
                *(uint32_u *)v45 = 0;
            }
            if (((uint8_t)(v49 >> 16) & 1) != 0) {
                *(uint32_u *)v46 = 0;
            }
            v50 = v20 + 96;
            v51 = v20 + 112;
            v52 = v20 + 104;
            v53 = v20 + 120;
            v54 = v_shuffle64x2((uint128_t)(uint64_t)v50, (uint128_t)(uint64_t)v52, 0, 2);
            v55 = v_truncsats32to16x4(v_eq64x2(v54, 0));
            v56 = v_truncsats32to16x4((((uint128_t)v55 << 64) | v55) ^ v9);
            if (((uint8_t)(v56 >> 32) & 1) != 0) {
                *(uint32_u *)v50 = 0;
            }
            if (((uint8_t)(v56 >> 48) & 1) != 0) {
                *(uint32_u *)v52 = 0;
            }
            v57 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v51, (uint128_t)(uint64_t)v53, 0, 2), v54), v256(0, 0, 0, 0));
            v58 = v_truncsats32to16x8(v57);
            v59 = concat256_128(v58, v58);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128) ^ v9) >> 32) & 1) != 0) {
                *(uint32_u *)v51 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v57, v57, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v9) >> 48) & 1) != 0) {
                *(uint32_u *)v53 = 0;
            }
            if (v13 != NULL) {
                sub_144d9c130(v13);
            }
            v13 = v19;
            v12 = (uint32_t)v12 + 16;
        continue_b45:
            v8 = (struct s_142717db0_33 *)(uint64_t)(uint32_t)((uint64_t)v11 + 1);
            v60 = v17 + 4;
            v61 = (void *)v13 + ((uint64_t)(uint16_t)(uint64_t)v11 << 3);
            *(uint32_u *)v61 = *(uint32_u *)(v16 + v17);
            *(uint8_t *)(v61 + 4) = 1;
            v11 = v8;
            v17 = v60;
        } while ((uint32_t)v15 << 2 != v17);
        v10 = *(uint64_u *)&local_11a8[40];
        *(uint32_u *)&local_11a8[36] = 0;
        v11 = v8;
    continue_b47:
        v10 = v10 + 1;
    } while (v10 != 18);
    v62 = (uint16_t)(uint64_t)v11;
    if ((*(uint8_t *)&local_11a8[36] & 1) == 0) {
        *(uint32_u *)&local_11a8[36] = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        if ((uint16_t)(uint64_t)v11 != 0) {
            sub_141d4f830(v13, (void *)v13 + (v62 << 3), v62);
        }
    }
    v63 = *(ptr_u *)&local_11a8[48];
    *(uint32_u *)&local_11a8[32] = 0;
    *(uint32_u *)&local_11a8[40] = 0;
    *(v256_u *)(v63 + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(v63 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(v63 + 96) = v256(0, 0, 0, 0);
    *(ptr_u *)&local_1088[24] = local_1068;
    *(uint64_u *)&local_1088[16] = 256;
    *(ptr_u *)&local_11a8[72] = (void *)v13 + (v62 << 3);
    v64 = 0;
    do {
        v65 = *(uint64_u *)(local_11a8 + (v64 << 3) + 144);
        *(uint64_u *)&local_11a8[112] = v64;
        if (v65 == 0) goto continue_b87;
        v66 = (struct s_142717db0_35 *)sub_1405926e0(v65);
        v67 = v66->f0x8_16;
        v68 = v67 + *(uint32_u *)&local_11a8[32];
        if (*(uint32_u *)&local_1088[16] >= v68) {
            v69 = v67;
        } else {
            if (v68 < 257) {
                v70 = (uint64_t)local_1068;
            } else {
                v70 = sub_144d9c140(8, (uint64_t)v68 << 4);
            }
            v71 = *(uint32_u *)&local_1088[20];
            v72 = *(ptr_u *)&local_1088[24];
            if (v71 != 0) {
                memcpy(v70, v72, (uint64_t)v71 << 4);
                v72 = *(ptr_u *)&local_1088[24];
            }
            if (((v72 == NULL) | ((void *)local_1068 == v72)) == 0) {
                sub_144d9c130(v72);
            }
            *(uint64_u *)&local_1088[24] = v70;
            *(uint32_u *)&local_1088[16] = v68;
            v69 = v66->f0x8_16;
        }
        if (v69 == 0) goto continue_b87;
        v73 = (void *)v66->f0x0_64;
        v74 = v73 + ((uint64_t)v69 << 2);
        if ((*(uint8_t *)&local_11a8[36] & 1) == 0) {
            do {
                v75 = *(ptr_u *)&local_11a8[56];
                v76 = *(uint32_u *)v73;
                v77 = (struct s_142717db0_39 *)sub_1454d2530(v75->f0x40_64, v75->f0x48_16, v76);
                if (v77 == NULL) goto continue_b86;
                if ((uint16_t)(uint64_t)v11 != 0) {
                    v78 = v77->f0x8_32;
                    v79 = 0;
                    do {
                        if (*(uint32_u *)((void *)v13 + (v79 << 3)) == v78) goto continue_b86;
                        v79 = v79 + 1;
                    } while (v62 != v79);
                }
                v80 = VCALL(v77, 2)(v77, __noarg, v76);
                v81 = sub_1452a1060(*(uint64_u *)&local_11a8[48], (uint32_t)v80);
                if ((int32_t)v80 > 700 || (uint8_t)v81 != 0) goto continue_b86;
                v82 = *(uint32_u *)&local_1088[20];
                v83 = *(ptr_u *)&local_1088[24];
                *(uint32_u *)&local_1088[20] = v82 + 1;
                v84 = *(uint32_u *)&local_11a8[40];
                if (v83 != NULL) {
                    v85 = v83 + ((uint64_t)v82 << 4);
                    *(uint32_u *)v85 = v80;
                    *(uint16_u *)(v85 + 4) = v84;
                    *(ptr_u *)(v85 + 8) = v77;
                }
                *(uint32_u *)&local_11a8[32] = *(uint32_u *)&local_11a8[32] + 1;
                v86 = (void *)v77->f0x0_64;
                v87 = v84 + 1;
                *(uint32_u *)&local_11a8[40] = v87;
                v88 = VTCALL(v86, 2)(v77, v87);
                v89 = *(ptr_u *)&local_11a8[48];
                v90 = (uint64_t)v89 + ((uint64_t)((uint32_t)v88 >> 5) << 2) + 96;
                *(uint32_u *)v90 = *(uint32_u *)v90 | ((uint32_t)1 << ((uint8_t)v88 & 0x1f));
                sub_1454d2580(v89, v77);
            continue_b86:
                v73 = v73 + 4;
            } while (v73 != v74);
        } else {
            do {
                v91 = *(ptr_u *)&local_11a8[56];
                v92 = *(uint32_u *)v73;
                v93 = (struct s_142717db0_37 *)sub_1454d2530(v91->f0x40_64, v91->f0x48_16, v92);
                if (v93 == NULL) goto continue_b74;
                if ((uint16_t)(uint64_t)v11 == 0) {
                    v94 = __clobbered_rdx;
                    v95 = v92;
                } else {
                    v96 = v93->f0x8_32;
                    v94 = v62;
                    v97 = v13;
                    do {
                        v95 = v94 >> 1;
                        v98 = (void *)v97 + (v95 << 3);
                        v99 = *(uint32_u *)v98;
                        v94 = v99 >= v96 ? v95 : ~v95 + v94;
                        v97 = (struct s_142717db0_34 *)(v99 < v96 ? (uint64_t)v98 + 8 : (uint64_t)v97);
                    } while ((int64_t)v94 > 0);
                    if ((uint64_t)v97 != *(uint64_u *)&local_11a8[72] && v97->f0x0_32 == v96) goto continue_b74;
                }
                v100 = VCALL(v93, 2)(v93, v94, v95);
                v101 = sub_1452a1060(*(uint64_u *)&local_11a8[48], (uint32_t)v100);
                if ((int32_t)v100 > 700 || (uint8_t)v101 != 0) goto continue_b74;
                v102 = *(uint32_u *)&local_1088[20];
                v103 = *(ptr_u *)&local_1088[24];
                *(uint32_u *)&local_1088[20] = v102 + 1;
                v104 = *(uint32_u *)&local_11a8[40];
                if (v103 != NULL) {
                    v105 = v103 + ((uint64_t)v102 << 4);
                    *(uint32_u *)v105 = v100;
                    *(uint16_u *)(v105 + 4) = v104;
                    *(ptr_u *)(v105 + 8) = v93;
                }
                *(uint32_u *)&local_11a8[32] = *(uint32_u *)&local_11a8[32] + 1;
                v106 = (void *)v93->f0x0_64;
                v107 = v104 + 1;
                *(uint32_u *)&local_11a8[40] = v107;
                v108 = VTCALL(v106, 2)(v93, v107);
                v109 = *(ptr_u *)&local_11a8[48];
                v110 = (uint64_t)v109 + ((uint64_t)((uint32_t)v108 >> 5) << 2) + 96;
                *(uint32_u *)v110 = *(uint32_u *)v110 | ((uint32_t)1 << ((uint8_t)v108 & 0x1f));
                sub_1454d2580(v109, v93);
            continue_b74:
                v73 = v73 + 4;
            } while (v73 != v74);
        }
    continue_b87:
        v111 = *(uint64_u *)&local_11a8[112];
        v64 = v111 + 1;
    } while (v111 != 17);
    if ((*(uint8_t *)&local_11a8[104] & 1) == 0) {
        v112 = *(ptr_u *)&local_11a8[64];
        do {
            v113 = v112->f0x20_16;
            v114 = v113 + *(uint32_u *)&local_11a8[32];
            if (*(uint32_u *)&local_1088[16] >= v114) {
                v115 = v113;
            } else {
                if (v114 < 257) {
                    v116 = (uint64_t)local_1068;
                } else {
                    v116 = sub_144d9c140(8, (uint64_t)v114 << 4);
                }
                v117 = *(uint32_u *)&local_1088[20];
                v118 = *(ptr_u *)&local_1088[24];
                if (v117 != 0) {
                    memcpy(v116, v118, (uint64_t)v117 << 4);
                    v118 = *(ptr_u *)&local_1088[24];
                }
                if (((v118 == NULL) | ((void *)local_1068 == v118)) == 0) {
                    sub_144d9c130(v118);
                }
                *(uint64_u *)&local_1088[24] = v116;
                *(uint32_u *)&local_1088[16] = v114;
                v115 = v112->f0x20_16;
            }
            *(ptr_u *)&local_11a8[64] = v112;
            if (v115 == 0) goto continue_b122;
            v119 = (void *)v112->f0x18_64;
            v120 = v119 + ((uint64_t)v115 << 3);
            if ((*(uint8_t *)&local_11a8[36] & 1) == 0) {
                do {
                    v121 = *(ptr_u *)v119;
                    v122 = VCALL(v121, 2)(v121);
                    if ((int32_t)v122 > 700) goto continue_b121;
                    if ((uint8_t)sub_1452a1060(*(uint64_u *)&local_11a8[48], (uint32_t)v122) != 0) goto continue_b121;
                    v123 = *(uint32_u *)&local_11a8[40];
                    if ((uint16_t)(uint64_t)v11 != 0) {
                        v124 = v121->f0x8_32;
                        v125 = 0;
                        do {
                            if (*(uint32_u *)((void *)v13 + (v125 << 3)) == v124) goto continue_b121;
                            v125 = v125 + 1;
                        } while (v62 != v125);
                    }
                    v126 = *(uint32_u *)&local_1088[20];
                    v127 = *(ptr_u *)&local_1088[24];
                    v128 = v126 + 1;
                    *(uint32_u *)&local_1088[20] = v128;
                    if (v127 != NULL) {
                        v129 = v127 + ((uint64_t)v126 << 4);
                        *(uint32_u *)v129 = v122;
                        *(uint16_u *)(v129 + 4) = v123;
                        *(ptr_u *)(v129 + 8) = v121;
                    }
                    *(uint32_u *)&local_11a8[32] = *(uint32_u *)&local_11a8[32] + 1;
                    v130 = (void *)v121->f0x0_64;
                    v131 = v123 + 1;
                    *(uint32_u *)&local_11a8[40] = v131;
                    v132 = VTCALL(v130, 2)(v121, v128, v131);
                    v133 = *(ptr_u *)&local_11a8[48];
                    v134 = (uint64_t)v133 + ((uint64_t)((uint32_t)v132 >> 5) << 2) + 96;
                    *(uint32_u *)v134 = *(uint32_u *)v134 | ((uint32_t)1 << ((uint8_t)v132 & 0x1f));
                    sub_1454d2580(v133, v121);
                continue_b121:
                    v119 = v119 + 8;
                } while (v119 != v120);
            } else {
                do {
                    v135 = *(ptr_u *)v119;
                    v136 = VCALL(v135, 2)(v135);
                    if ((int32_t)v136 > 700) goto continue_b110;
                    if ((uint8_t)sub_1452a1060(*(uint64_u *)&local_11a8[48], (uint32_t)v136) != 0) goto continue_b110;
                    if ((uint16_t)(uint64_t)v11 != 0) {
                        v137 = v135->f0x8_32;
                        v138 = v62;
                        v139 = v13;
                        do {
                            v140 = v138 >> 1;
                            v141 = (void *)v139 + (v140 << 3);
                            v142 = *(uint32_u *)v141;
                            v138 = v142 >= v137 ? v140 : ~v140 + v138;
                            v139 = (struct s_142717db0_34 *)(v142 < v137 ? (uint64_t)v141 + 8 : (uint64_t)v139);
                        } while ((int64_t)v138 > 0);
                        if ((uint64_t)v139 != *(uint64_u *)&local_11a8[72] && v139->f0x0_32 == v137) goto continue_b110;
                    }
                    v143 = *(uint32_u *)&local_1088[20];
                    v144 = *(ptr_u *)&local_1088[24];
                    *(uint32_u *)&local_1088[20] = v143 + 1;
                    v145 = *(uint32_u *)&local_11a8[40];
                    if (v144 != NULL) {
                        v146 = v144 + ((uint64_t)v143 << 4);
                        *(uint32_u *)v146 = v136;
                        *(uint16_u *)(v146 + 4) = v145;
                        *(ptr_u *)(v146 + 8) = v135;
                    }
                    *(uint32_u *)&local_11a8[32] = *(uint32_u *)&local_11a8[32] + 1;
                    v147 = (void *)v135->f0x0_64;
                    v148 = v145 + 1;
                    *(uint32_u *)&local_11a8[40] = v148;
                    v149 = VTCALL(v147, 2)(v135, v148);
                    v150 = *(ptr_u *)&local_11a8[48];
                    v151 = (uint64_t)v150 + ((uint64_t)((uint32_t)v149 >> 5) << 2) + 96;
                    *(uint32_u *)v151 = *(uint32_u *)v151 | ((uint32_t)1 << ((uint8_t)v149 & 0x1f));
                    sub_1454d2580(v150, v135);
                continue_b110:
                    v119 = v119 + 8;
                } while (v119 != v120);
            }
        continue_b122:
            v152 = *(ptr_u *)&local_11a8[56];
            v112 = (struct s_142717db0_40 *)sub_140ef8e20(v152->f0x10_64, v152->f0x18_16, *(uint32_u *)(*(uint64_u *)&local_11a8[64] + 44));
        } while (v112 != NULL);
    }
    v153 = *(uint32_u *)&local_1088[20];
    v154 = *(ptr_u *)&local_11a8[48];
    v155 = *(uint32_u *)&local_11a8[32];
    *(uint64_u *)local_1088 = *(uint64_u *)&local_1088[24];
    *(uint32_u *)&local_1088[8] = v153;
    sub_1454d27a0(v154, local_1088, v155);
    v156 = v154->f0x60_32;
    v157 = v154->f0x64_32;
    v158 = v154->f0x68_32;
    v159 = v154->f0x6c_32;
    v160 = v154->f0x70_32;
    v161 = v154->f0x74_32;
    v162 = v154->f0x78_32;
    v163 = v154->f0x7c_32;
    v164 = v154->f0x80_32;
    *(uint32_u *)&local_11a8[56] = v154->f0x84_32;
    *(uint32_u *)&local_11a8[32] = v154->f0x88_32;
    *(uint32_u *)&local_11a8[72] = v154->f0x8c_32;
    *(uint32_u *)&local_11a8[112] = v154->f0x90_32;
    *(uint32_u *)&local_11a8[36] = v154->f0x94_32;
    *(uint32_u *)&local_11a8[64] = v154->f0x98_32;
    *(uint32_u *)&local_11a8[104] = v154->f0x9c_32;
    *(uint32_u *)&local_11a8[100] = v154->f0xa0_32;
    *(uint32_u *)&local_11a8[96] = v154->f0xa4_32;
    *(uint32_u *)&local_11a8[92] = v154->f0xa8_32;
    *(uint32_u *)&local_11a8[88] = v154->f0xac_32;
    *(uint32_u *)&local_11a8[84] = v154->f0xb0_32;
    v165 = 0;
    v166 = v154->f0xb4_32;
    do {
        v167 = *(uint64_u *)(local_11a8 + (v165 << 3) + 144);
        if (v167 != 0) {
            *(uint32_u *)&local_11a8[124] = v164;
            *(uint32_u *)&local_11a8[132] = v160;
            *(uint32_u *)&local_11a8[128] = v163;
            *(uint32_u *)&local_11a8[40] = v166;
            *(uint64_u *)&local_11a8[136] = v165;
            v168 = (struct s_142717db0_45 *)sub_1452a14f0(v167);
            v169 = *(ptr_u *)&local_11a8[48];
            v170 = *(uint32_u *)&local_11a8[132];
            v171 = *(uint32_u *)&local_11a8[128];
            v172 = *(uint32_u *)&local_11a8[124];
            v173 = *(uint32_u *)&local_11a8[56];
            v174 = ~v168->f0x0_32 & v156;
            v169->f0x60_32 = v174;
            v175 = ~v168->f0x4_32 & v157;
            v169->f0x64_32 = v175;
            v176 = ~v168->f0x8_32 & v158;
            v169->f0x68_32 = v176;
            v177 = ~v168->f0xc_32 & v159;
            v169->f0x6c_32 = v177;
            v178 = ~v168->f0x10_32 & v170;
            v169->f0x70_32 = v178;
            v179 = ~v168->f0x14_32 & v161;
            v169->f0x74_32 = v179;
            v180 = ~v168->f0x18_32 & v162;
            v169->f0x78_32 = v180;
            v181 = ~v168->f0x1c_32 & v171;
            v169->f0x7c_32 = v181;
            v182 = ~v168->f0x20_32 & v172;
            v169->f0x80_32 = v182;
            v183 = ~v168->f0x24_32 & v173;
            v169->f0x84_32 = v183;
            *(uint32_u *)&local_11a8[56] = v183;
            v184 = ~v168->f0x28_32 & *(uint32_u *)&local_11a8[32];
            v169->f0x88_32 = v184;
            *(uint32_u *)&local_11a8[32] = v184;
            v185 = ~v168->f0x2c_32 & *(uint32_u *)&local_11a8[72];
            v169->f0x8c_32 = v185;
            *(uint32_u *)&local_11a8[72] = v185;
            v186 = ~v168->f0x30_32 & *(uint32_u *)&local_11a8[112];
            v169->f0x90_32 = v186;
            *(uint32_u *)&local_11a8[112] = v186;
            v187 = ~v168->f0x34_32 & *(uint32_u *)&local_11a8[36];
            v169->f0x94_32 = v187;
            *(uint32_u *)&local_11a8[36] = v187;
            v188 = ~v168->f0x38_32 & *(uint32_u *)&local_11a8[64];
            v169->f0x98_32 = v188;
            *(uint32_u *)&local_11a8[64] = v188;
            v189 = ~v168->f0x3c_32 & *(uint32_u *)&local_11a8[104];
            v169->f0x9c_32 = v189;
            *(uint32_u *)&local_11a8[104] = v189;
            v190 = ~v168->f0x40_32 & *(uint32_u *)&local_11a8[100];
            v169->f0xa0_32 = v190;
            *(uint32_u *)&local_11a8[100] = v190;
            v191 = ~v168->f0x44_32 & *(uint32_u *)&local_11a8[96];
            v169->f0xa4_32 = v191;
            *(uint32_u *)&local_11a8[96] = v191;
            v192 = ~v168->f0x48_32 & *(uint32_u *)&local_11a8[92];
            v169->f0xa8_32 = v192;
            *(uint32_u *)&local_11a8[92] = v192;
            v193 = ~v168->f0x4c_32 & *(uint32_u *)&local_11a8[88];
            v169->f0xac_32 = v193;
            *(uint32_u *)&local_11a8[88] = v193;
            v194 = ~v168->f0x50_32 & *(uint32_u *)&local_11a8[84];
            v195 = *(uint32_u *)&local_11a8[40];
            v169->f0xb0_32 = v194;
            *(uint32_u *)&local_11a8[84] = v194;
            *(uint32_u *)&local_11a8[40] = ~v168->f0x54_32 & v195;
            v196 = *(uint32_u *)&local_11a8[40];
            v169->f0xb4_32 = v196;
            v165 = *(uint64_u *)&local_11a8[136];
            v164 = v182;
            v160 = v178;
            v163 = v181;
            v161 = v179;
            v162 = v180;
            v156 = v174;
            v157 = v175;
            v158 = v176;
            v159 = v177;
            v166 = v196;
        }
        v165 = v165 + 1;
    } while (v165 != 18);
    *(uint32_u *)&local_1088[20] = 0;
    v197 = *(ptr_u *)&local_1088[24];
    if (((v197 == NULL) | ((void *)local_1068 == v197)) == 0) {
        sub_144d9c130(v197);
    }
    if (v12 != 0 && v13 != NULL) {
        sub_144d9c130(v13);
    }
    return;
}
