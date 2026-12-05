#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142975900.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007210.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140040120.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140057650.h"
#include "unsorted/140073030.h"
#include "unsorted/140080df0.h"
#include "unsorted/140117cd0.h"
#include "unsorted/14011f640.h"
#include "unsorted/14012d480.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/1402a17e0.h"
#include "unsorted/140321750.h"
#include "unsorted/140329f40.h"
#include "unsorted/140524a00.h"
#include "unsorted/140551300.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140b9e800.h"
#include "unsorted/140c12e30.h"
#include "unsorted/140d6b460.h"
#include "unsorted/140e28840.h"
#include "unsorted/140f5be80.h"
#include "unsorted/141154300.h"
#include "unsorted/14121e350.h"
#include "unsorted/141226960.h"
#include "unsorted/1415aa690.h"
#include "unsorted/1415aa700.h"
#include "unsorted/1418d1ff0.h"
#include "unsorted/1418d8bd0.h"
#include "unsorted/1418d9b60.h"
#include "unsorted/141f7dcc0.h"
#include "unsorted/1424b7950.h"
#include "unsorted/143065af0.h"
#include "unsorted/1431a6c40.h"
#include "unsorted/1431a6d90.h"
#include "unsorted/1431a6de0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e46c00.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144fbf8e0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14519f120.h"
#include "unsorted/145357620.h"
#include "unsorted/14544fd70.h"
#include "unsorted/145712dc0.h"
#include "unsorted/145712dd0.h"

int8_t sub_142975900(struct s_142975900_0 *a1, struct s_14544fd70_2 *a2, struct s_14544fd70_3 *a3, struct s_142975900_3 *a4, uint64_t a5)
{
    void *v1;
    struct s_140f5c650_0 *v2;
    uint64_t v3;

    v1 = (void *)a5;
    v2 = (struct s_140f5c650_0 *)sub_144e23bb0(a1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_140f5c650(v2, 0) == 0) {
            if ((uint8_t)sub_140f5c650(v2, 1) != 0) {
                if ((uint8_t)sub_1424b8b50(a4->f0x48_32) == 0) {
                    return 0;
                }
            }
        }
    }
    v3 = sub_141f7dcc0(a1, a2, a3);
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    *(uint8_t *)v1 = 1;
    return 0;
}

void sub_142975980(struct s_142975980_0 *a1)
{
    a1->f0x14_32 = a1->f0x14_32 & *(uint32_u *)&g_147bb9734;
    return;
}

void sub_142975990(struct s_1418d1ff0_1 *a1, struct s_1418d8ef0_0 *a2, struct s_142975990_2 *a3)
{
    uint32_t v1, v3;
    struct s_142975990_32 *v2;
    struct s_142975990_33 *v4;
    uint64_t v5, v6;
    struct s_1450cb0e0_0 *v7;
    uint8_t local_38[16];
    uint8_t local_28[13];

    if (a2 == NULL) {
        return;
    }
    v1 = a3->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                sub_1418d8dd0(a2, a1);
                v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                sub_14306e3a0(a2, a1, ((struct s_1400016d0_33 *)((a3->f0x0_32 & 0x1ffff) * v4->f0x8_32 + v4->f0x0_64)), a3->f0x4_32, 0, 0, a3->f0x18_8, 1);
                return;
            }
        }
    }
    v5 = a3->f0x8_64;
    v6 = a3->f0x10_64;
    if ((v5 | v6) != 0) {
        *(uint64_u *)&local_28[5] = 0;
        *(uint64_u *)local_28 = 0;
        *(uint64_u *)local_38 = v5;
        *(uint64_u *)&local_38[8] = v6;
        sub_1418d8ef0(a2, a1, ((struct s_1418d8ef0_2 *)(local_38)));
        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_28));
        if (v7 != NULL) {
            sub_1450cb0e0(v7, local_28);
        }
    }
    return;
}

uint64_t sub_142975aa0(struct s_142975aa0_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v5, v6;
    void *v3, *v4;
    uint32_t v7;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 432);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x4880000046a8c000, 0x4880000048800000)) & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
            v3 = (void *)(v1 + 64);
            local_38 = v2;
            sub_144e46c00(&local_28, v3, &local_38);
            *(uint128_t *)a2 = local_28;
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
    }
    v4 = ((char *)((void *)a1)) + 416;
    *(uint128_t *)a2 = *(uint128_t *)v4;
    v5 = *(uint128_t *)v4;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = movemask32x4(v_fcmp_oeq32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5), 0));
    return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v7 & 7) != 0);
}

void sub_142975b70(void *a1, struct s_140329f40_0 *a2, struct s_142975b70_2 *a3, struct s_142975b70_3 *a4, uint64_t a5)
{
    uint128_t xmm8;
    uint64_t v1, v4, v5, v6, v13, v30, v31, v32, v37, v38, v39, v41, v52, v53, v54, v55, v63, v66, v67,
        v71, v85, v86, v87, v91, v92, v93, v95, v105, v106, v107, v108, v115, v118, v119, v123, v145,
        v146, v147, v152, v154, v164, v169, v170;
    void *v2, *v11, *v150, *v155, *v160, *v163, *v166, *v168, *v171;
    uint128_t v3, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v36, v40, v43, v45, v48, v56, v57, v62, v70, v90, v94, v98, v101, v109, v114, v122, v159;
    struct s_142975b70_33 *v7;
    uint16_t v8, v148, v162;
    v256_t v9, v10, v33, v34, v35, v42, v44, v46, v47, v49, v50, v51, v58, v59, v60, v61, v64, v65, v68,
        v69, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v88, v89, v96, v97, v99,
        v100, v102, v103, v104, v110, v111, v112, v113, v116, v117, v120, v121, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143,
        v144;
    struct s_142975b70_35 *v149, *v153;
    uint32_t v151, v156, v167;
    struct s_141154300_3 *v157;
    struct s_142975b70_36 *v158;
    struct s_142975b70_37 *v161;
    struct s_142975b70_38 *v165;
    uint8_t local_111[21];
    uint8_t local_fc[20];

    *(ptr_u *)&local_111[1] = a1;
    v1 = a4->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = (void *)a5;
    a4->f0x0_64 = 0;
    *(ptr_u *)&local_111[9] = a4;
    a4->f0x8_32 = 0;
    *(uint32_u *)v2 = 0;
    if (a3->f0x8_16 == 0) {
        return;
    }
    v3 = v_eq32x4(xmm8, xmm8);
    *(ptr_u *)&local_fc[12] = a3;
    v4 = 0;
    do {
        v5 = v4 * 24;
        v6 = *(uint64_u *)(*(uint64_u *)&local_111[1] + 224) + v5;
        *(uint8_t *)v6 = 0;
        v7 = (struct s_142975b70_33 *)sub_140c138c0(*(uint32_u *)(a3->f0x0_64 + (v4 << 2)));
        if (v7 == NULL) goto continue_b31;
        if (*(uint32_u *)(v6 + 4) >= *(uint32_u *)&g_14abbef40) goto continue_b31;
        if ((uint8_t)sub_14121e350(a2, ((struct s_14121e400_2 *)(v7))) == 0) {
            sub_1415aa690(((struct s_1400feec0_32 *)(v5 + *(uint64_u *)(*(uint64_u *)&local_111[1] + 224))), ((struct s_140008a30_3 *)(v7)));
        } else {
            v8 = v7->f0x18_16;
            if (v8 == 0) goto continue_b31;
            if (*(uint16_u *)&g_14ab72ec0 == 0) {
                v9 = zext256_64((uint64_t)v8 - 1);
                v10 = v_shuffle64x4(v9, v9, 0, 0, 0, 0);
                v11 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_111[1] + 224) + v5 + 16);
                v12 = u128(0x1, 0x0);
                v13 = 0;
                v14 = u128(0x3, 0x2);
                v15 = u128(0x5, 0x4);
                v16 = u128(0x7, 0x6);
                v17 = u128(0x9, 0x8);
                v18 = u128(0xb, 0xa);
                v19 = u128(0xd, 0xc);
                v20 = u128(0xf, 0xe);
                v21 = u128(0x11, 0x10);
                v22 = u128(0x13, 0x12);
                v23 = u128(0x15, 0x14);
                v24 = u128(0x17, 0x16);
                v25 = u128(0x19, 0x18);
                v26 = u128(0x1b, 0x1a);
                v27 = u128(0x1d, 0x1c);
                v28 = u128(0x1f, 0x1e);
                do {
                    v29 = trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v30 = v_truncsats32to16x4(v_sgt64x2(v12 ^ u128(0x8000000000000000, 0x8000000000000000), v29));
                    v31 = v_truncsats32to16x4((((uint128_t)v30 << 64) | v30) ^ v3);
                    v32 = v_truncsats16to8x8(((uint128_t)v31 << 64) | v31);
                    if (((uint8_t)v32 & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13) = 0;
                    }
                    if (((uint8_t)(v32 >> 8) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 8) = 0;
                    }
                    v33 = xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v34 = concat256_128(v14, v12);
                    v35 = v_sgt64x4(xor256(v34, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
                    v36 = extract32_256(v_shuffle16x16(v35, v35, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                    v37 = v_truncsats32to16x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0) ^ v3);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v37 << 64) | v37) >> 16) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 16) = 0;
                    }
                    v38 = v_truncsats32to16x4(extract128_256(v35, 128));
                    v39 = v_truncsats32to16x4((((uint128_t)v38 << 64) | v38) ^ v3);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v39 << 64) | v39) >> 24) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 24) = 0;
                    }
                    v40 = v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), v29);
                    v41 = v_truncsats32to16x4(v40);
                    v42 = zext256_128((((uint128_t)v41 << 64) | v41) ^ v3);
                    v43 = v_truncsats32to16x8(v10);
                    v44 = concat256_128(v43, v_truncsats32to16x8(v_shuffle64x4(v42, v42, 1, 1, 1, 1)));
                    v45 = extract16_256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), 128);
                    if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 32) = 0;
                    }
                    v46 = zext256_128(v_shuffle16x8(v40, v40, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
                    v47 = concat256_128(v43, v_truncsats32to16x8(v_shuffle64x4(v46, v46, 1, 1, 1, 1)));
                    v48 = extract32_256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), 128);
                    if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v48, v48, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 40) = 0;
                    }
                    v49 = concat256_128(v16, v15);
                    v50 = v_sgt64x4(xor256(v49, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
                    v51 = concat256_128(v_truncsats32to16x8(v50), v43);
                    v52 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128) ^ v3);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v52 << 64) | v52) >> 48) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 48) = 0;
                    }
                    v53 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v50, v50, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v53 << 64) | v53) >> 56) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 56) = 0;
                    }
                    v54 = v_truncsats32to16x4(v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v29));
                    v55 = v_truncsats32to16x4((((uint128_t)v54 << 64) | v54) ^ v3);
                    v56 = ((uint128_t)v55 << 64) | v55;
                    v57 = v_truncsats16to8x16(v10);
                    v58 = concat256_128(v57, v_truncsats16to8x16(v_zext16to32x8(v56)));
                    if ((extract8_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 64) = 0;
                    }
                    v59 = concat256_128(v57, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v56), zext256_128(v56), 1, 1, 1, 1)));
                    if ((extract8_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 136) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 72) = 0;
                    }
                    v60 = concat256_128(v18, v17);
                    v61 = v_sgt64x4(xor256(v60, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
                    v62 = extract32_256(v_shuffle16x16(v61, v61, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                    v63 = v_truncsats32to16x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0) ^ v3);
                    v64 = zext256_128(((uint128_t)v63 << 64) | v63);
                    v65 = concat256_128(v57, v_truncsats16to8x16(v_shuffle64x4(v64, v64, 1, 1, 1, 1)));
                    if ((extract8_256(v_shuffle64x4(v65, v65, 0, 2, 1, 3), 144) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 80) = 0;
                    }
                    v66 = v_truncsats32to16x4(extract128_256(v61, 128));
                    v67 = v_truncsats32to16x4((((uint128_t)v66 << 64) | v66) ^ v3);
                    v68 = zext256_128(((uint128_t)v67 << 64) | v67);
                    v69 = concat256_128(v57, v_truncsats16to8x16(v_shuffle64x4(v68, v68, 1, 1, 1, 1)));
                    if ((extract8_256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), 152) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 88) = 0;
                    }
                    v70 = v_sgt64x2(v19 ^ u128(0x8000000000000000, 0x8000000000000000), v29);
                    v71 = v_truncsats32to16x4(v70);
                    v72 = zext256_128((((uint128_t)v71 << 64) | v71) ^ v3);
                    v73 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v72, v72, 1, 1, 1, 1)), v43);
                    v74 = concat256_128(v57, v_truncsats16to8x16(v_shuffle64x4(v73, v73, 0, 2, 1, 3)));
                    if ((extract8_256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), 160) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 96) = 0;
                    }
                    v75 = zext256_128(v_shuffle16x8(v70, v70, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
                    v76 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v75, v75, 1, 1, 1, 1)), v43);
                    v77 = concat256_128(v57, v_truncsats16to8x16(v_shuffle64x4(v76, v76, 0, 2, 1, 3)));
                    if ((extract8_256(v_shuffle64x4(v77, v77, 0, 2, 1, 3), 168) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 104) = 0;
                    }
                    v78 = concat256_128(v20, v19);
                    v79 = v_sgt64x4(xor256(v78, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
                    v80 = concat256_128(v_truncsats32to16x8(v79), v43);
                    v81 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v80, v80, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v43);
                    v82 = concat256_128(v57, v_truncsats16to8x16(v_shuffle64x4(v81, v81, 0, 2, 1, 3)));
                    if ((extract8_256(v_shuffle64x4(v82, v82, 0, 2, 1, 3), 176) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 112) = 0;
                    }
                    v83 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v79, v79, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v43);
                    v84 = concat256_128(v57, v_truncsats16to8x16(v_shuffle64x4(v83, v83, 0, 2, 1, 3)));
                    if ((extract8_256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), 184) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 120) = 0;
                    }
                    v85 = v_truncsats32to16x4(v_sgt64x2(v21 ^ u128(0x8000000000000000, 0x8000000000000000), v29));
                    v86 = v_truncsats32to16x4((((uint128_t)v85 << 64) | v85) ^ v3);
                    v87 = v_truncsats16to8x8(((uint128_t)v86 << 64) | v86);
                    if (((uint8_t)v87 & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 128) = 0;
                    }
                    if (((uint8_t)(v87 >> 8) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 136) = 0;
                    }
                    v88 = concat256_128(v22, v21);
                    v89 = v_sgt64x4(xor256(v88, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
                    v90 = extract32_256(v_shuffle16x16(v89, v89, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                    v91 = v_truncsats32to16x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0) ^ v3);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v91 << 64) | v91) >> 16) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 144) = 0;
                    }
                    v92 = v_truncsats32to16x4(extract128_256(v89, 128));
                    v93 = v_truncsats32to16x4((((uint128_t)v92 << 64) | v92) ^ v3);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v93 << 64) | v93) >> 24) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 152) = 0;
                    }
                    v94 = v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), v29);
                    v95 = v_truncsats32to16x4(v94);
                    v96 = zext256_128((((uint128_t)v95 << 64) | v95) ^ v3);
                    v97 = concat256_128(v43, v_truncsats32to16x8(v_shuffle64x4(v96, v96, 1, 1, 1, 1)));
                    v98 = extract16_256(v_shuffle64x4(v97, v97, 0, 2, 1, 3), 128);
                    if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v98, v98, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 160) = 0;
                    }
                    v99 = zext256_128(v_shuffle16x8(v94, v94, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
                    v100 = concat256_128(v43, v_truncsats32to16x8(v_shuffle64x4(v99, v99, 1, 1, 1, 1)));
                    v101 = extract32_256(v_shuffle64x4(v100, v100, 0, 2, 1, 3), 128);
                    if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v101, v101, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 168) = 0;
                    }
                    v102 = concat256_128(v24, v23);
                    v103 = v_sgt64x4(xor256(v102, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
                    v104 = concat256_128(v_truncsats32to16x8(v103), v43);
                    v105 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 128) ^ v3);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v105 << 64) | v105) >> 48) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 176) = 0;
                    }
                    v106 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v103, v103, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v106 << 64) | v106) >> 56) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 184) = 0;
                    }
                    v107 = v_truncsats32to16x4(v_sgt64x2(v25 ^ u128(0x8000000000000000, 0x8000000000000000), v29));
                    v108 = v_truncsats32to16x4((((uint128_t)v107 << 64) | v107) ^ v3);
                    v109 = ((uint128_t)v108 << 64) | v108;
                    v110 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v109)), v57);
                    if ((extract8_256(v_shuffle64x4(v110, v110, 0, 2, 1, 3), 192) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 192) = 0;
                    }
                    v111 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v109), zext256_128(v109), 1, 1, 1, 1)), v57);
                    if ((extract8_256(v_shuffle64x4(v111, v111, 0, 2, 1, 3), 200) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 200) = 0;
                    }
                    v112 = concat256_128(v26, v25);
                    v113 = v_sgt64x4(xor256(v112, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
                    v114 = extract32_256(v_shuffle16x16(v113, v113, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                    v115 = v_truncsats32to16x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0) ^ v3);
                    v116 = zext256_128(((uint128_t)v115 << 64) | v115);
                    v117 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v116, v116, 1, 1, 1, 1)), v57);
                    if ((extract8_256(v_shuffle64x4(v117, v117, 0, 2, 1, 3), 208) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 208) = 0;
                    }
                    v118 = v_truncsats32to16x4(extract128_256(v113, 128));
                    v119 = v_truncsats32to16x4((((uint128_t)v118 << 64) | v118) ^ v3);
                    v120 = zext256_128(((uint128_t)v119 << 64) | v119);
                    v121 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v120, v120, 1, 1, 1, 1)), v57);
                    if ((extract8_256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), 216) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 216) = 0;
                    }
                    v122 = v_sgt64x2(v27 ^ u128(0x8000000000000000, 0x8000000000000000), v29);
                    v123 = v_truncsats32to16x4(v122);
                    v124 = zext256_128((((uint128_t)v123 << 64) | v123) ^ v3);
                    v125 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v124, v124, 1, 1, 1, 1)), v43);
                    v126 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v125, v125, 0, 2, 1, 3)), v57);
                    if ((extract8_256(v_shuffle64x4(v126, v126, 0, 2, 1, 3), 224) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 224) = 0;
                    }
                    v127 = zext256_128(v_shuffle16x8(v122, v122, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
                    v128 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v127, v127, 1, 1, 1, 1)), v43);
                    v129 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v128, v128, 0, 2, 1, 3)), v57);
                    if ((extract8_256(v_shuffle64x4(v129, v129, 0, 2, 1, 3), 232) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 232) = 0;
                    }
                    v130 = concat256_128(v28, v27);
                    v131 = v_sgt64x4(xor256(v130, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33);
                    v132 = concat256_128(v_truncsats32to16x8(v131), v43);
                    v133 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v132, v132, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v43);
                    v134 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v133, v133, 0, 2, 1, 3)), v57);
                    if ((extract8_256(v_shuffle64x4(v134, v134, 0, 2, 1, 3), 240) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 240) = 0;
                    }
                    v135 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v131, v131, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v43);
                    v136 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v135, v135, 0, 2, 1, 3)), v57);
                    if ((extract8_256(v_shuffle64x4(v136, v136, 0, 2, 1, 3), 248) & 1) != 0) {
                        *(uint8_t *)(((char *)(v11)) + v13 + 248) = 0;
                    }
                    v13 = v13 + 256;
                    v137 = v_add64x4(v34, v256(0x20, 0x20, 0x20, 0x20));
                    v138 = v_add64x4(v49, v256(0x20, 0x20, 0x20, 0x20));
                    v139 = v_add64x4(v60, v256(0x20, 0x20, 0x20, 0x20));
                    v140 = v_add64x4(v78, v256(0x20, 0x20, 0x20, 0x20));
                    v141 = v_add64x4(v88, v256(0x20, 0x20, 0x20, 0x20));
                    v142 = v_add64x4(v102, v256(0x20, 0x20, 0x20, 0x20));
                    v143 = v_add64x4(v112, v256(0x20, 0x20, 0x20, 0x20));
                    v144 = v_add64x4(v130, v256(0x20, 0x20, 0x20, 0x20));
                    v12 = trunc128_256(v137);
                    v14 = extract128_256(v137, 128);
                    v15 = trunc128_256(v138);
                    v16 = extract128_256(v138, 128);
                    v17 = trunc128_256(v139);
                    v18 = extract128_256(v139, 128);
                    v19 = trunc128_256(v140);
                    v20 = extract128_256(v140, 128);
                    v21 = trunc128_256(v141);
                    v22 = extract128_256(v141, 128);
                    v23 = trunc128_256(v142);
                    v24 = extract128_256(v142, 128);
                    v25 = trunc128_256(v143);
                    v26 = extract128_256(v143, 128);
                    v27 = trunc128_256(v144);
                    v28 = extract128_256(v144, 128);
                } while ((uint32_t)((uint64_t)v8 + 31) >> 5 << 8 != v13);
            } else {
                v145 = 0;
                do {
                    v146 = v145 << 3;
                    v147 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_111[1] + 224) + v5 + 16) + v146;
                    *(uint8_t *)v147 = 0;
                    v148 = *(uint16_u *)&g_14ab72ec0;
                    if (v148 == 0) goto continue_b28;
                    v149 = ((struct s_140d6d1d0_34 *)(*(ptr_u *)&g_14ab72eb8));
                    v150 = (void *)(v7->f0x10_64 + v145 * 56);
                    v151 = *(uint32_u *)v150;
                    v152 = v148;
                    v153 = v149;
                    do {
                        v154 = v152 >> 1;
                        v155 = ((char *)((void *)v153)) + (v154 << 4);
                        v156 = *(uint32_u *)v155;
                        v152 = v156 >= v151 ? v154 : ~v154 + v152;
                        v153 = (struct s_142975b70_35 *)(v156 < v151 ? (uint64_t)v155 + 16 : (uint64_t)v153);
                    } while ((int64_t)v152 > 0);
                    if ((uint64_t)v153 == (uint64_t)v149 + ((uint32_t)v148 << 4) || v153->f0x0_32 != v151) goto continue_b28;
                    v157 = (struct s_141154300_3 *)v153->f0x8_64;
                    if (v157 == NULL || *(uint32_u *)(v147 + 4) >= *(uint32_u *)&g_14abbef40) goto continue_b28;
                    *(uint8_t *)local_111 = 0;
                    if ((uint8_t)sub_142975900(a2, ((struct s_14544fd70_2 *)(v7)), ((struct s_140d6d1d0_35 *)(v150)), v157, ((uint64_t)(local_111))) == 0) {
                        if (*(uint8_t *)local_111 == 1) {
                            sub_1415aa700(((struct s_1400feec0_32 *)(v146 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_111[1] + 224) + v5 + 16))), ((struct s_140275060_33 *)(v150)));
                        }
                    } else {
                        v158 = ((struct s_140007210_32 *)(*(ptr_u *)&local_111[1]));
                        *(uint32_u *)local_fc = 0;
                        v159 = sub_141154300(v158->f0x8_64, a2, ((struct s_140007f90_1 *)(v150)), v157, ((uint64_t)(local_fc)));
                        v160 = (void *)a5;
                        v161 = ((struct s_140123730_33 *)(*(ptr_u *)&local_111[9]));
                        *(float_u *)v160 = as_f32((uint32_t)v159) + *(float_u *)v160;
                        v162 = v161->f0x8_16;
                        v163 = (void *)v161->f0x0_64;
                        if (v162 != v161->f0xa_16) {
                            v164 = v162;
                            v165 = ((struct s_140123730_33 *)(*(ptr_u *)&local_111[9]));
                            v166 = v163;
                        } else {
                            v167 = (uint32_t)v162 + 16;
                            *(uint32_u *)&local_111[17] = v167;
                            v168 = (void *)sub_144d9c140(8, v167 << 5);
                            v169 = (uint32_t)v162 << 5;
                            *(ptr_u *)&local_fc[4] = v168;
                            memcpy(v168, v163, v169);
                            v166 = *(ptr_u *)&local_fc[4];
                            v170 = v169 + (uint64_t)v166;
                            if (v166 != NULL) {
                                *(uint128_u *)(v170 + 16) = 0;
                                *(uint64_u *)v170 = 0xffffffffffffffff;
                                *(uint32_u *)(v170 + 8) = 0;
                            }
                            *(uint128_u *)(v170 + 48) = 0;
                            *(uint64_u *)(v170 + 32) = 0xffffffffffffffff;
                            *(uint32_u *)(v170 + 40) = 0;
                            *(uint128_u *)(v170 + 80) = 0;
                            *(uint64_u *)(v170 + 64) = 0xffffffffffffffff;
                            *(uint32_u *)(v170 + 72) = 0;
                            *(uint128_u *)(v170 + 112) = 0;
                            *(uint64_u *)(v170 + 96) = 0xffffffffffffffff;
                            *(uint32_u *)(v170 + 104) = 0;
                            *(uint128_u *)(v170 + 144) = 0;
                            *(uint64_u *)(v170 + 128) = 0xffffffffffffffff;
                            *(uint32_u *)(v170 + 136) = 0;
                            *(uint128_u *)(v170 + 176) = 0;
                            *(uint64_u *)(v170 + 160) = 0xffffffffffffffff;
                            *(uint32_u *)(v170 + 168) = 0;
                            *(uint128_u *)(v170 + 208) = 0;
                            *(uint64_u *)(v170 + 192) = 0xffffffffffffffff;
                            *(uint32_u *)(v170 + 200) = 0;
                            *(uint128_u *)(v170 + 240) = 0;
                            *(uint64_u *)(v170 + 224) = 0xffffffffffffffff;
                            *(uint32_u *)(v170 + 232) = 0;
                            *(uint128_u *)(v170 + 272) = 0;
                            *(uint64_u *)(v170 + 256) = 0xffffffffffffffff;
                            *(uint32_u *)(v170 + 264) = 0;
                            *(uint128_u *)(v170 + 304) = 0;
                            *(uint64_u *)(v170 + 288) = 0xffffffffffffffff;
                            *(uint32_u *)(v170 + 296) = 0;
                            *(uint128_u *)(v170 + 336) = 0;
                            *(uint64_u *)(v170 + 320) = 0xffffffffffffffff;
                            *(uint32_u *)(v170 + 328) = 0;
                            *(uint128_u *)(v170 + 368) = 0;
                            *(uint64_u *)(v170 + 352) = 0xffffffffffffffff;
                            *(uint32_u *)(v170 + 360) = 0;
                            *(uint128_u *)(v170 + 400) = 0;
                            *(uint64_u *)(v170 + 384) = 0xffffffffffffffff;
                            *(uint32_u *)(v170 + 392) = 0;
                            *(uint128_u *)(v170 + 432) = 0;
                            *(uint64_u *)(v170 + 416) = 0xffffffffffffffff;
                            *(uint32_u *)(v170 + 424) = 0;
                            *(uint128_u *)(v170 + 464) = 0;
                            *(uint64_u *)(v170 + 448) = 0xffffffffffffffff;
                            *(uint32_u *)(v170 + 456) = 0;
                            *(uint128_u *)(v170 + 496) = 0;
                            *(uint64_u *)(v170 + 480) = 0xffffffffffffffff;
                            *(uint32_u *)(v170 + 488) = 0;
                            if (v163 != NULL) {
                                sub_144d9c130(((uint64_t)(v163)));
                            }
                            v165 = ((struct s_140123730_33 *)(*(ptr_u *)&local_111[9]));
                            v165->f0xa_16 = *(uint32_u *)&local_111[17];
                            v165->f0x0_64 = (uint64_t)v166;
                            v164 = v165->f0x8_16;
                        }
                        v165->f0x8_16 = v164 + 1;
                        v171 = ((char *)(v166)) + ((uint32_t)(uint16_t)v164 << 5);
                        *(uint32_u *)v171 = v4;
                        *(uint32_u *)(((char *)(v171)) + 4) = v145;
                        *(uint32_u *)(((char *)(v171)) + 8) = v159;
                        *(ptr_u *)(((char *)(v171)) + 16) = v7;
                        *(ptr_u *)(((char *)(v171)) + 24) = v150;
                    }
                continue_b28:
                    v145 = v145 + 1;
                } while (v145 < v7->f0x18_16);
            }
        }
    continue_b31:
        a3 = ((struct s_140040120_33 *)(*(ptr_u *)&local_fc[12]));
        v4 = v4 + 1;
    } while (v4 < a3->f0x8_16);
    return;
}

int32_t sub_142976870(uint64_t a1, void *a2, uint16_t a3, uint128_t a4)
{
    uint64_t v1, v2, v5;
    void *v3;
    float v4, v6;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    if (a3 == 0) {
        return 0xffffffff;
    }
    v3 = ((char *)(a2)) + 24;
    v4 = as_f32((uint32_t)a4) * 3.051851e-5f * (float)(int32_t)((uint32_t)v2 & 0x7fff);
    v5 = 0;
    do {
        if (*(uint64_u *)v3 == 0) goto continue_b6;
        v6 = *(float_u *)(((char *)(v3)) - 16);
        if (v6 >= v4) {
            return v5;
        }
        v4 = v4 - v6;
    continue_b6:
        v5 = v5 + 1;
        v3 = ((char *)(v3)) + 32;
    } while (a3 != v5);
    return 0xffffffff;
}

void *sub_1429768f0(int32_t a1, void *a2)
{
    uint64_t v1;

    if (a1 >= 1) {
        v1 = (uint32_t)a1;
        do {
            if (*(uint32_u *)(((char *)(a2)) + 88) == 0xc44a10d7) {
                return a2;
            }
            a2 = ((char *)(a2)) + 96;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a2 = NULL;
    return a2;
}

int8_t sub_142976910(int32_t a1, void *a2, uint32_t a3)
{
    struct s_142976910_32 *v1;
    uint32_t v2;

    v1 = (struct s_142976910_32 *)sub_142976940((uint32_t)a1, a2, a3);
    if (v1 != NULL) {
        if (v1->f0x58_32 != 0) {
            v2 = v1->f0x40_32;
            if (v2 != 0) {
                if (*(uint32_u *)&g_14abbef40 < v2) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void *sub_142976940(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 >= 1) {
        v1 = (uint32_t)a1;
        do {
            if (*(uint32_u *)(((char *)(a2)) + 88) == a3) {
                return a2;
            }
            a2 = ((char *)(a2)) + 96;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a2 = NULL;
    return a2;
}

void sub_142976960(struct s_142976960_0 *a1, struct s_142976960_1 *a2, uint64_t a3)
{
    int32_t v1;

    if (((a3 == 0) | (a2 == NULL)) != 0) {
        return;
    }
    v1 = a2->f0x40_32;
    if (v1 > 232042956) {
        if (v1 == 577107793) {
            sub_142976a30(a1->f0x8_64, 1); return;
        }
        if (v1 == 232042957) {
            sub_1429769c0(a1, a2); return;
        }
    } else {
        if (v1 == -1659249172) {
            sub_1429769c0(a1, a2); return;
        }
        if (v1 == -139767639) {
            sub_142976a30(a1->f0x8_64, 0); return;
        }
    }
    return;
}

void sub_1429769c0(struct s_1429769c0_0 *a1, struct s_1431a6d90_0 *a2)
{
    uint32_t v1;
    uint128_t v2, v3;
    uint32_t local_2c;

    sub_1431a6c40(a2, &local_2c);
    v1 = local_2c;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_1431a6de0)(a2,   &v2);
        ((void (*)(FD_ANYARGS))sub_1431a6d90)(a2,   &v3);
        sub_142976a80(a1->f0x8_64, v1, v3, v2, 5);
    }
    return;
}

void sub_142976a30(uint64_t a1, uint8_t a2)
{
    uint64_t v1;
    struct s_145712dd0_0 *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = (struct s_145712dd0_0 *)sub_140d6b730(*(uint32_u *)(v1 + 156), 0, 0);
        if (v2 != NULL) {
            sub_145712dc0(v2, a2 != 0 ? (uint32_t)1 : 11); return;
        }
    }
    return;
}

void sub_142976a80(uint64_t a1, uint32_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    void *v1, *v2;
    uint32_t v3, v8, v17;
    struct s_142976a80_32 *v4;
    struct s_142976a80_33 *v5;
    uint8_t v6, v15, v16;
    struct s_140e3bc30_0 *v7;
    uint64_t v9, v10, v11, v12, v19, v20;
    struct s_142976a80_34 *v13;
    struct s_142976a80_35 *v14;
    float v18;
    uint8_t local_258[64];
    uint8_t local_218[128];
    uint8_t local_178[258];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    if (sub_144f3e9a0(v3, 0, 0xffffffff) != 0) {
        return;
    }
    v4 = (struct s_142976a80_32 *)sub_144da10f0(v3);
    v5 = (struct s_142976a80_33 *)sub_144e23bb0(v3);
    if (v5 == NULL) {
        v6 = 0;
    } else if ((v5->f0x10_8 & 7) != 0) {
        v6 = 1;
    } else {
        v6 = 0;
    }
    v7 = (struct s_140e3bc30_0 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v4->f0x650_64)), 114);
    if (((v7 == NULL) | (v6 ^ 1)) != 0) {
        v8 = v3;
    } else {
        *(uint16_u *)local_178 = 0;
        *(uint8_t *)&local_178[2] = 1;
        *(v256_u *)&local_178[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_178[72] = 0;
        *(v256_u *)&local_178[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_178[112] = 0;
        *(v256_u *)&local_178[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[226] = v256(0, 0, 0, 0);
        ((struct class_146713e68 *)((struct class_146713e68 *)local_218))->ctor(((struct s_1453576a0_0 *)(local_178)));
        sub_140e3bc30(v7, ((struct s_140e3bba0_1 *)(local_178)));
        *(uint8_t *)&local_218[104] = 0;
        *(uint32_u *)&local_258[8] = 0xffff0003;
        *(uint8_t *)&local_258[12] = 1;
        *(ptr_u *)local_258 = (void *)&g_14666da30;
        *(uint8_t *)&local_258[16] = 0;
        *(uint64_u *)&local_258[24] = 0;
        *(uint32_u *)&local_258[32] = 0;
        *(uint32_u *)&local_258[40] = 0;
        *(uint128_u *)&local_258[48] = 0;
        v9 = sub_14519fae0(((struct class_146600350 *)(local_258)), ((struct s_1400704c0_1 *)(local_178)));
        *(ptr_u *)local_258 = (void *)&g_14666da30;
        v10 = *(uint64_u *)&local_258[56];
        *(uint32_u *)&local_258[52] = 0;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        *(uint32_u *)&local_258[48] = 0;
        *(uint64_u *)&local_258[56] = 0;
        if (*(uint16_u *)&local_258[34] != 0) {
            v11 = *(uint64_u *)&local_258[24];
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        }
        *(ptr_u *)local_218 = (void *)&g_146713e68;
        *(uint32_u *)&local_218[116] = 0;
        v12 = *(uint64_u *)&local_218[120];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        v8 = *(uint32_u *)v2;
        v6 = (uint8_t)v9 == 0 ? 0 : (uint32_t)v6;
    }
    v13 = (struct s_142976a80_34 *)sub_144fbf8e0(v8);
    if (((v13 == NULL) | (v6 ^ 1)) == 0) {
        v6 = (v13->f0x10_8 & 1) != 0 ? 0 : (uint32_t)v6;
    }
    v14 = (struct s_142976a80_35 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v4->f0x650_64)), 1);
    if (v14 == NULL || (v14->f0x514_8 & 0x10) != 0) {
        if (v6 == 0) {
            return;
        }
        v15 = 0;
        v16 = 0;
    } else {
        v15 = v6 ^ 1;
        v16 = 1;
    }
    v17 = a5;
    if (!(as_f32((uint32_t)a3) >= 0.0f)) {
        v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3)), a3, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a4)), a4, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    } else if (!(as_f32((uint32_t)a4) >= 0.0f)) {
        v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3)), a3, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a4)), a4, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    } else {
        v19 = *(uint64_u *)&g_146df5b88;
        v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
        *(uint64_u *)&g_146df5b88 = v20;
        v18 = f32_fma((float)(int32_t)((uint32_t)v20 & 0x7fff), (as_f32((uint32_t)a4) - as_f32((uint32_t)a3)) * 3.051851e-5f, as_f32((uint32_t)a3));
    }
    sub_1418d8d50(((struct s_140c13470_0 *)(local_178)), a2, v17);
    *(float_u *)&local_178[100] = v18;
    *(uint32_u *)&local_178[120] = *(uint32_u *)&local_178[120] | (v16 != 0 ? 1024 : (!(0.0f >= v18) ? 1024 : ((uint32_t)(v15 ^ 1) << 1) | 0x400));
    sub_1418d9b60(((struct s_1400016d0_33 *)(v1)), ((struct s_140d93a80_1 *)(local_178)), 0, 0);
    return;
}

struct class_14666da30 *class_14666da30::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14666da30_vtbl *)((void *)&g_14666da30));
    v1 = this->f0x38_64;
    this->f0x34_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_14666da30__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0x6762324b);
}

void *class_14666da30__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6762324b;
    return a2;
}

void *sub_142976e50(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xaa31010;
    return a2;
}

void sub_142976e60(struct s_142976e60_0 *a1, uint64_t a2)
{
    a1->f0x8_16 = (uint32_t)a2 | 3;
    a1->f0xa_16 = 0xffff;
    a1->f0xc_8 = 1;
    return;
}

struct class_14659e650 *class_14666da30__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d775d8));
}

void sub_142976e90(struct s_142976e90_0 *a1, struct s_142976f00_1 *a2)
{
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    local_14 = 0xbf800000;
    local_c = 0;
    local_10 = 0xbf800000;
    if ((uint8_t)sub_142976f00(((struct s_142976f00_0 *)(a1)), a2, &local_c, &local_10, ((uint64_t)(&local_14))) != 0) {
        sub_142976a80(a1->f0x8_64, local_c, local_10, local_14, 4);
    }
    return;
}

int8_t sub_142976f00(struct s_142976f00_0 *a1, struct s_142976f00_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t xmm6;
    void *v1, *v10, *v11, *v13, *v14, *v15, *v21, *v29, *v32, *v33, *v34, *v37, *v49;
    struct s_142976f00_32 *v2;
    uint32_t v3, v7, v50, v52;
    uint64_t v4, v5, v8, v12, v27, v28, v31, v46, v53;
    uint16_t v6, v9, v30, v48;
    v256_t v16, v17, v18, v19, v22, v23, v24, v26, v35, v36, v38, v39, v41, v42, v43, v45;
    uint128_t v20, v25, v40, v44;
    struct s_142976f00_33 *v47;
    struct s_142976f00_34 *v51;
    uint8_t local_ac[12];
    uint8_t local_a0[56];
    uint8_t local_68[12];

    v1 = (void *)a5;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0xbf800000;
    *(uint32_u *)v1 = 0xbf800000;
    if (a1->f0x130_64 == 0) {
        return 0;
    }
    v2 = (struct s_142976f00_32 *)a1->f0x138_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2->f0xc_32;
    if (v3 == 0 && a2->f0x4_8 != 1) {
        return 0;
    }
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    if (!((float)(int32_t)((uint32_t)v5 & 0x7fff) * 3.051851e-5f > a2->f0x0_f32)) {
        return 0;
    }
    v6 = v2->f0x18_16;
    *(ptr_u *)&local_a0[32] = a1;
    *(ptr_u *)&local_a0[16] = a4;
    *(ptr_u *)&local_a0[24] = a3;
    *(ptr_u *)&local_ac[4] = a2;
    if (v6 == 0) {
        v7 = v3;
        v8 = 0;
        v9 = 0;
        v10 = NULL;
    } else {
        v11 = (void *)v2->f0x10_64;
        v9 = 0;
        v8 = 0;
        v12 = 0;
        v10 = NULL;
        do {
            if (v8 != v9) goto continue_b11;
            v13 = (void *)sub_144d9c140(4, v12 + 64);
            memcpy(v13, v10, v12);
            v14 = ((char *)(v13)) + v12;
            v15 = ((char *)(v14)) + 28;
            v16 = concat256_128(__clobbered_ymm6h, xmm6);
            v17 = v_eq32x8(v16, v16);
            v18 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 24), (uint128_t)(uint64_t)v15, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v14 + 16), (uint128_t)((uint64_t)v14 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 8), (uint128_t)((uint64_t)v14 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)((uint64_t)v14 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v17);
            v20 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19));
            v21 = ((char *)(v14)) + 60;
            v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v15,   trunc128_256(v22),   0,   extract128_256(v22, 128),   0);
            v23 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 56), (uint128_t)(uint64_t)v21, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v14 + 48), (uint128_t)((uint64_t)v14 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v14 + 40), (uint128_t)((uint64_t)v14 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v14 + 32), (uint128_t)((uint64_t)v14 + 36), 0, 2)), v256(0, 0, 0, 0))));
            v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v17);
            v25 = ((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24));
            v26 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v25, v25, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v21,   trunc128_256(v26),   0,   extract128_256(v26, 128),   0);
            if (v10 != NULL) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            v10 = v13;
            v9 = v8 + 16;
            xmm6 = trunc128_256(v17);
        continue_b11:
            v8 = v8 + 1;
            *(uint32_u *)(((char *)(v10)) + v12) = *(uint32_u *)(((char *)(v11)) + v12);
            v12 = v12 + 4;
        } while ((uint32_t)v6 << 2 != v12);
        a2 = ((struct s_142976f00_1 *)(*(ptr_u *)&local_ac[4]));
        v7 = a2->f0xc_32;
    }
    if (v7 != 0) {
        v27 = (uint16_t)v8;
        *(uint64_u *)&local_a0[40] = v27;
        v28 = 0;
        do {
            v29 = (void *)a2->f0x10_64;
            v30 = v27 + v28;
            if (v30 != v9) goto continue_b20;
            *(ptr_u *)&local_a0[48] = v29;
            v31 = (uint64_t)v30 << 2;
            v32 = (void *)sub_144d9c140(4, v31 + 64);
            memcpy(v32, v10, v31);
            v33 = ((char *)(v32)) + v31;
            v34 = ((char *)(v33)) + 28;
            v35 = concat256_128(__clobbered_ymm6h, xmm6);
            v36 = v_eq32x8(v35, v35);
            v37 = ((char *)(v33)) + 60;
            v38 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v33 + 24), (uint128_t)(uint64_t)v34, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v33 + 16), (uint128_t)((uint64_t)v33 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v33 + 8), (uint128_t)((uint64_t)v33 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v33, (uint128_t)((uint64_t)v33 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v39 = xor256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), v36);
            v40 = ((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39));
            v41 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v40, v40, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v34,   trunc128_256(v41),   0,   extract128_256(v41, 128),   0);
            v42 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v33 + 56), (uint128_t)(uint64_t)v37, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v33 + 48), (uint128_t)((uint64_t)v33 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v33 + 40), (uint128_t)((uint64_t)v33 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v33 + 32), (uint128_t)((uint64_t)v33 + 36), 0, 2)), v256(0, 0, 0, 0))));
            v43 = xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v36);
            v44 = ((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43));
            v45 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v44, v44, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v37,   trunc128_256(v45),   0,   extract128_256(v45, 128),   0);
            if (v10 != NULL) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            v29 = *(ptr_u *)&local_a0[48];
            v10 = v32;
            a2 = ((struct s_142976f00_1 *)(*(ptr_u *)&local_ac[4]));
            v27 = *(uint64_u *)&local_a0[40];
            v9 = (uint32_t)v30 + 16;
            xmm6 = trunc128_256(v36);
        continue_b20:
            v46 = v28 + 1;
            *(uint32_u *)(((char *)(v10)) + ((uint64_t)v30 << 2)) = *(uint32_u *)(((char *)(v29)) + (v28 << 2));
            v28 = v46;
        } while (v28 < a2->f0xc_32);
        v8 = (uint32_t)v46 + (uint32_t)v8;
    }
    *(uint16_u *)&local_68[8] = v8;
    *(uint16_u *)&local_68[10] = v9;
    *(ptr_u *)local_68 = v10;
    if ((uint16_t)v8 != 0) {
        v47 = ((struct s_142976f00_33 *)(*(ptr_u *)&local_a0[32]));
        *(uint64_u *)local_a0 = 0;
        *(uint32_u *)local_ac = 0;
        *(uint32_u *)&local_a0[8] = 0;
        sub_142975b70(v47, ((struct s_1400016d0_33 *)(v47->f0x8_64 & 0xfffffffffffffff0)), ((struct s_140040120_33 *)(local_68)), ((struct s_14001b020_1 *)(local_a0)), ((uint64_t)(local_ac)));
        v48 = *(uint16_u *)&local_a0[8];
        if (v48 != 0) {
            v49 = *(ptr_u *)local_a0;
            v50 = (uint32_t)sub_142976870(v47->f0x130_64, v49, v48, *(uint32_u *)local_ac);
            if (v50 != -1) {
                v51 = ((struct s_142976f00_34 *)(*(ptr_u *)(((char *)(v49)) + ((uint64_t)v50 << 5) + 24)));
                if (v51 != NULL) {
                    *(uint32_u *)*(uint64_u *)&local_a0[16] = v51->f0x28_32;
                    *(uint32_u *)a5 = v51->f0x2c_32;
                    v52 = v51->f0x0_32;
                    *(uint32_u *)*(uint64_u *)&local_a0[24] = v52;
                    if (*(uint16_u *)&local_a0[10] == 0) {
                    } else {
                        sub_144d9c130(((uint64_t)(v49)));
                    }
                    if (v9 != 0 && v10 != NULL) {
                        sub_144d9c130(((uint64_t)(v10)));
                    }
                    return 1;
                }
            }
        }
        if (*(uint16_u *)&local_a0[10] != 0) {
            v53 = *(uint64_u *)local_a0;
            if (v53 != 0) {
                sub_144d9c130(v53);
            }
        }
    }
    if (v9 != 0 && v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    return 0;
}
