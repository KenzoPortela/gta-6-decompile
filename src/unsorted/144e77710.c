#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e77710.h"
#include "unsorted/140005030.h"
#include "unsorted/1400087f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400541a0.h"
#include "unsorted/1400541d0.h"
#include "unsorted/140054200.h"
#include "unsorted/140054240.h"
#include "unsorted/140054280.h"
#include "unsorted/1400542f0.h"
#include "unsorted/140054380.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140253860.h"
#include "unsorted/14027aab0.h"
#include "unsorted/140304320.h"
#include "unsorted/1403050b0.h"
#include "unsorted/140428280.h"
#include "unsorted/14047b2c0.h"
#include "unsorted/1405c9a70.h"
#include "unsorted/140654c80.h"
#include "unsorted/1407de650.h"
#include "unsorted/1408aedb0.h"
#include "unsorted/140a2a480.h"
#include "unsorted/140e82830.h"
#include "unsorted/140fbc780.h"
#include "unsorted/1411d9ae0.h"
#include "unsorted/1419a7950.h"
#include "unsorted/141dc3030.h"
#include "unsorted/14258df30.h"
#include "unsorted/14483ba20.h"
#include "unsorted/144840130.h"
#include "unsorted/1448425f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9eda0.h"
#include "unsorted/144d9ede0.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144dad4b0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e7af80.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f46d60.h"
#include "unsorted/145109ec0.h"
#include "unsorted/145149ca0.h"
#include "unsorted/1451c95c0.h"
#include "unsorted/145254030.h"
#include "unsorted/1456a36b0.h"

void sub_144e77710(struct s_144e77710_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_38[16];
    uint8_t local_28[12];

    sub_144e777a0(a1->f0x8_32, local_28, a1->f0xc_32 + a2);
    sub_145114420(*(uint32_u *)&local_28[4], *(uint32_u *)&local_28[8], local_38);
    v1 = *(uint64_u *)(a1->f0x0_64 + 32);
    if (v1 != (uint64_t)class_146681ae0__vf4) {
        if (v1 != (uint64_t)class_146681ab0__vf4) {
            ((fn_t)v1)(a1, local_38, a2);
        } else {
            class_146681ab0__vf4((struct class_146681ab0 *)a1, local_38, a2);
        }
    } else {
        class_146681ae0__vf4((struct class_146681ae0 *)a1, local_38, a2, __noarg);
    }
    return;
}

void sub_144e777a0(uint32_t a1, struct s_144e777a0_1 *a2, uint32_t a3)
{
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    a2->f0xc_32 = a1;
    sub_144e777c0(a2, a3); return;
}

void sub_144e777c0(struct s_144e777c0_0 *a1, uint32_t a2)
{
    int64_t v1;
    uint32_t v2, v3;

    if (a1->f0xc_32 <= a2) {
        return;
    }
    a1->f0x0_32 = a2;
    if (a2 == 0) {
        v1 = 0;
        v2 = 0;
    } else {
        v1 = f32_to_i64_trunc(f32_round_floor(f32_fma(f32_sqrt((float)(int64_t)(uint64_t)a2), 0.5f, 0.5f)));
        v3 = (v1 << 1) - 1;
        v2 = a2 - v3 * v3;
    }
    a1->f0x4_32 = v1;
    a1->f0x8_32 = v2;
    return;
}

void class_146681ae0__vf4(struct class_146681ae0 *self, struct s_144e77810_1 *a2, uint32_t a3, uint128_t a4)
{
    uint32_t v1, v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v31;
    int32_t v2, v7, v8;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v32, v33, v36, v37, v70, v71, v72, v92, v93, v98,
        v99, v100, v101, v105, v106, v111, v112, v113, v114, v135, v136, v141, v142, v143, v144, v148,
        v149, v154, v155, v156, v157, v178, v179, v184, v185, v186, v187, v191, v192, v197, v198, v199,
        v200, v221, v222, v227, v228, v229, v230, v234, v235, v240, v241, v242, v243;
    float v26, v29, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v73, v74, v75, v120,
        v121, v163, v164, v206, v207;
    uint64_t v27, v28, v30, v34, v82, v83, v125, v126, v168, v169, v211, v212;
    void *v35, *v76, *v87, *v88, *v96, *v102, *v122, *v130, *v131, *v139, *v145, *v165, *v173, *v174,
        *v182, *v188, *v208, *v216, *v217, *v225, *v231;
    v256_t v77, v78, v79, v80, v81, v84, v85, v86, v89, v90, v91, v94, v95, v97, v103, v104, v107, v108,
        v109, v110, v115, v116, v117, v118, v119, v123, v124, v127, v128, v129, v132, v133, v134, v137,
        v138, v140, v146, v147, v150, v151, v152, v153, v158, v159, v160, v161, v162, v166, v167, v170,
        v171, v172, v175, v176, v177, v180, v181, v183, v189, v190, v193, v194, v195, v196, v201, v202,
        v203, v204, v205, v209, v210, v213, v214, v215, v218, v219, v220, v223, v224, v226, v232, v233,
        v236, v237, v238, v239, v244, v245, v246, v247, v248;
    uint8_t local_508[47];
    uint8_t local_4d9[1];
    uint8_t local_4d8[192];
    uint8_t local_418[16];
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint8_t local_3d8[761];

    if (a3 > 80 || self->f0x28_32 <= a3) {
        return;
    }
    v1 = self->f0x12004_32;
    if (v1 == -1) {
        return;
    }
    v2 = *(uint32_u *)&g_149ed7c54;
    v3 = *(uint32_u *)&g_149ed7c50;
    v4 = v2 * v3 - 1;
    v5 = v4 >= v1 ? v1 : v4;
    v6 = v5 / v3;
    v7 = v5 % v3 + a2->f0x0_32;
    if (v7 < 0 || v7 >= (int32_t)v3) {
        return;
    }
    v8 = v6 + (uint32_t)(*(uint128_t *)a2 >> 32);
    if (v8 < 0 || v8 >= v2) {
        return;
    }
    self->f0x12008_32 = self->f0x12008_32 + 1;
    v9 = *(uint32_u *)&g_149ed7c54;
    v10 = v9 * v3 - 1;
    v11 = v10 >= v1 ? v1 : v10;
    v12 = v11 % v3 + a2->f0x0_32;
    v13 = v11 / v3 + a2->f0x4_32;
    *(uint64_u *)local_3d8 = 0xa0000000b;
    *(uint128_t *)&local_3d8[16] = 0;
    *(uint64_u *)&local_3d8[32] = 0x342c80000;
    *(uint8_t *)&local_3d8[40] = 0;
    *(uint64_u *)&local_3d8[48] = 0xa0000000b;
    *(uint128_t *)&local_3d8[64] = 0;
    *(uint64_u *)&local_3d8[80] = 0x342c80000;
    *(uint8_t *)&local_3d8[88] = 0;
    *(uint64_u *)&local_3d8[96] = 0xa0000000b;
    *(uint128_t *)&local_3d8[112] = 0;
    *(uint64_u *)&local_3d8[128] = 0x342c80000;
    *(uint8_t *)&local_3d8[136] = 0;
    *(uint64_u *)&local_3d8[144] = 0xa0000000b;
    *(uint128_t *)&local_3d8[160] = 0;
    *(uint64_u *)&local_3d8[176] = 0x342c80000;
    *(uint8_t *)&local_3d8[184] = 0;
    *(uint64_u *)&local_3d8[192] = 0xa0000000b;
    *(uint128_t *)&local_3d8[208] = 0;
    *(uint64_u *)&local_3d8[224] = 0x342c80000;
    *(uint8_t *)&local_3d8[232] = 0;
    *(uint64_u *)&local_3d8[240] = 0xa0000000b;
    *(uint128_t *)&local_3d8[256] = 0;
    *(uint64_u *)&local_3d8[272] = 0x342c80000;
    *(uint8_t *)&local_3d8[280] = 0;
    *(uint64_u *)&local_3d8[288] = 0xa0000000b;
    *(uint128_t *)&local_3d8[304] = 0;
    *(uint64_u *)&local_3d8[320] = 0x342c80000;
    *(uint8_t *)&local_3d8[328] = 0;
    *(uint64_u *)&local_3d8[336] = 0xa0000000b;
    *(uint128_t *)&local_3d8[352] = 0;
    *(uint64_u *)&local_3d8[368] = 0x342c80000;
    *(uint8_t *)&local_3d8[376] = 0;
    *(uint64_u *)&local_3d8[384] = 0xa0000000b;
    *(uint128_t *)&local_3d8[400] = 0;
    *(uint64_u *)&local_3d8[416] = 0x342c80000;
    *(uint8_t *)&local_3d8[424] = 0;
    *(uint64_u *)&local_3d8[432] = 0xa0000000b;
    *(uint128_t *)&local_3d8[448] = 0;
    *(uint64_u *)&local_3d8[464] = 0x342c80000;
    *(uint8_t *)&local_3d8[472] = 0;
    *(uint64_u *)&local_3d8[480] = 0xa0000000b;
    *(uint128_t *)&local_3d8[496] = 0;
    *(uint64_u *)&local_3d8[512] = 0x342c80000;
    *(uint8_t *)&local_3d8[520] = 0;
    *(uint64_u *)&local_3d8[528] = 0xa0000000b;
    *(uint128_t *)&local_3d8[544] = 0;
    *(uint64_u *)&local_3d8[560] = 0x342c80000;
    *(uint8_t *)&local_3d8[568] = 0;
    *(uint64_u *)&local_3d8[576] = 0xa0000000b;
    *(uint128_t *)&local_3d8[592] = 0;
    *(uint64_u *)&local_3d8[608] = 0x342c80000;
    *(uint8_t *)&local_3d8[616] = 0;
    *(uint64_u *)&local_3d8[624] = 0xa0000000b;
    *(uint128_t *)&local_3d8[640] = 0;
    *(uint64_u *)&local_3d8[656] = 0x342c80000;
    *(uint8_t *)&local_3d8[664] = 0;
    *(uint64_u *)&local_3d8[672] = 0xa0000000b;
    *(uint128_t *)&local_3d8[688] = 0;
    *(uint64_u *)&local_3d8[704] = 0x342c80000;
    *(uint8_t *)&local_3d8[712] = 0;
    *(uint64_u *)&local_3d8[720] = 0xa0000000b;
    *(uint128_t *)&local_3d8[736] = 0;
    *(uint64_u *)&local_3d8[752] = 0x342c80000;
    *(uint8_t *)&local_3d8[760] = 0;
    v14 = v3 <= v12 ? 0xffffffff : (v9 <= v13 ? 0xffffffff : v13 * v3 + v12);
    sub_144e78be0(v14, local_3d8, local_4d9, a4);
    v15 = *(uint32_u *)&g_149ed7c50;
    v16 = *(uint32_u *)&g_149ed7c54 * v15 - 1;
    v17 = v16 < v14 ? v16 : v14;
    v18 = v_fmuladd32x4((uint128_t)*(uint64_u *)&g_149ed7c58, v_fadd32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_umin32x4(v_shuffle32x4((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0), insert128((uint128_t)(v17 % v15), v17 / v15, 32, 32))) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), u128(0x3f0000003f000000, 0x3f0000003f000000)), (uint128_t)*(uint64_u *)&g_149ed7c48);
    v19 = self->f0x11ff0_64;
    v20 = v_shuffle32x4(v18, v18, 0, 1, 4, 4);
    v21 = v_fsub32x4(v20, v_shuffle64x2(v19, v19, 0, 0));
    v22 = v_fmul32x4(v21, v21);
    v23 = (uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = rsqrtps(v24);
    sub_144ec37c0(local_4d8);
    v26 = *(float_u *)&local_4d8[8];
    *(v256_u *)&local_4d8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4d8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_4d8 = v256(0, 0, 0, 0);
    v27 = (uint64_t)a3 * 832 + ((uint64_t)self + 48);
    v28 = 32;
    v29 = 0.0f;
    do {
        v30 = (uint64_t)local_508 + v28;
        v31 = *(uint32_u *)(v30 + 272);
        if ((uint8_t)v31 > 15) goto continue_b13;
        v32 = *(uint128_t *)(v30 + 288);
        local_408 = v32;
        ((void (*)(FD_ANYARGS))sub_144e78800)(&local_408,   &v33);
        v34 = (uint64_t)local_508 + (uint64_t)(uint8_t)v31 * 12 + 48;
        *(uint64_u *)v34 = v_fadd32x4(v_shuffle32x4(u128(0x3d8000003d800000, 0x3d8000003d800000), insert128(v33, as_u32(as_f32((uint32_t)v33) - v26), 0, 32), 0, 4, 2, 3), (uint128_t)*(uint64_u *)v34);
        if ((uint8_t)sub_144e787f0((uint8_t)v31) != 0) {
            v29 = v29 + 0.0625f;
        }
        if (v31 == 11 && (uint8_t)f32_to_i32_trunc(*(float_u *)(v30 + 304)) == 255) {
            v35 = (void *)(v27 + 16);
            v36 = *(uint128_t *)v35;
            v37 = insert128(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32), (uint64_t)v_fadd32x4(v32, u128(0x3f8000003f800000, 0x3f8000003f800000)), 64, 64);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v36 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v36, v36, 2, 3, 7, 7))) & 3) == 0) {
                v37 = v_fmax_x86_32x4(v36, v37);
            }
            *(uint128_t *)v35 = v37;
        }
    continue_b13:
        v28 = v28 + 48;
    } while (v28 != 800);
    v38 = *(float_u *)local_4d8;
    if (v38 > 0.0f) {
        v39 = v38 * 16.0f;
        *(float_u *)&local_4d8[4] = *(float_u *)&local_4d8[4] / v39;
        *(float_u *)&local_4d8[8] = v39;
    }
    v40 = *(float_u *)&local_4d8[12];
    if (v40 > 0.0f) {
        v41 = v40 * 16.0f;
        *(float_u *)&local_4d8[16] = *(float_u *)&local_4d8[16] / v41;
        *(float_u *)&local_4d8[20] = v41;
    }
    v42 = *(float_u *)&local_4d8[24];
    if (v42 > 0.0f) {
        v43 = v42 * 16.0f;
        *(float_u *)&local_4d8[28] = *(float_u *)&local_4d8[28] / v43;
        *(float_u *)&local_4d8[32] = v43;
    }
    v44 = *(float_u *)&local_4d8[36];
    if (v44 > 0.0f) {
        v45 = v44 * 16.0f;
        *(float_u *)&local_4d8[40] = *(float_u *)&local_4d8[40] / v45;
        *(float_u *)&local_4d8[44] = v45;
    }
    v46 = *(float_u *)&local_4d8[48];
    if (v46 > 0.0f) {
        v47 = v46 * 16.0f;
        *(float_u *)&local_4d8[52] = *(float_u *)&local_4d8[52] / v47;
        *(float_u *)&local_4d8[56] = v47;
    }
    v48 = *(float_u *)&local_4d8[60];
    if (v48 > 0.0f) {
        v49 = v48 * 16.0f;
        *(float_u *)&local_4d8[64] = *(float_u *)&local_4d8[64] / v49;
        *(float_u *)&local_4d8[68] = v49;
    }
    v50 = *(float_u *)&local_4d8[72];
    if (v50 > 0.0f) {
        v51 = v50 * 16.0f;
        *(float_u *)&local_4d8[76] = *(float_u *)&local_4d8[76] / v51;
        *(float_u *)&local_4d8[80] = v51;
    }
    v52 = *(float_u *)&local_4d8[84];
    if (v52 > 0.0f) {
        v53 = v52 * 16.0f;
        *(float_u *)&local_4d8[88] = *(float_u *)&local_4d8[88] / v53;
        *(float_u *)&local_4d8[92] = v53;
    }
    v54 = *(float_u *)&local_4d8[96];
    if (v54 > 0.0f) {
        v55 = v54 * 16.0f;
        *(float_u *)&local_4d8[100] = *(float_u *)&local_4d8[100] / v55;
        *(float_u *)&local_4d8[104] = v55;
    }
    v56 = *(float_u *)&local_4d8[108];
    if (v56 > 0.0f) {
        v57 = v56 * 16.0f;
        *(float_u *)&local_4d8[112] = *(float_u *)&local_4d8[112] / v57;
        *(float_u *)&local_4d8[116] = v57;
    }
    v58 = *(float_u *)&local_4d8[120];
    if (v58 > 0.0f) {
        v59 = v58 * 16.0f;
        *(float_u *)&local_4d8[124] = *(float_u *)&local_4d8[124] / v59;
        *(float_u *)&local_4d8[128] = v59;
    }
    v60 = *(float_u *)&local_4d8[132];
    if (v60 > 0.0f) {
        v61 = v60 * 16.0f;
        *(float_u *)&local_4d8[136] = *(float_u *)&local_4d8[136] / v61;
        *(float_u *)&local_4d8[140] = v61;
    }
    v62 = *(float_u *)&local_4d8[144];
    if (v62 > 0.0f) {
        v63 = v62 * 16.0f;
        *(float_u *)&local_4d8[148] = *(float_u *)&local_4d8[148] / v63;
        *(float_u *)&local_4d8[152] = v63;
    }
    v64 = *(float_u *)&local_4d8[156];
    if (v64 > 0.0f) {
        v65 = v64 * 16.0f;
        *(float_u *)&local_4d8[160] = *(float_u *)&local_4d8[160] / v65;
        *(float_u *)&local_4d8[164] = v65;
    }
    v66 = *(float_u *)&local_4d8[168];
    if (v66 > 0.0f) {
        v67 = v66 * 16.0f;
        *(float_u *)&local_4d8[172] = *(float_u *)&local_4d8[172] / v67;
        *(float_u *)&local_4d8[176] = v67;
    }
    v68 = *(float_u *)&local_4d8[180];
    if (v68 > 0.0f) {
        v69 = v68 * 16.0f;
        *(float_u *)&local_4d8[184] = *(float_u *)&local_4d8[184] / v69;
        *(float_u *)&local_4d8[188] = v69;
    }
    *(uint128_t *)local_418 = 0;
    local_3e8 = v21;
    sub_144e78b50(&local_3e8, local_418);
    local_3f8 = v20;
    ((void (*)(FD_ANYARGS))sub_144e78800)(&local_3f8,   &v70);
    v71 = sub_144e78b10(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), self->f0x12000_32);
    ((void (*)(FD_ANYARGS))sub_144e78b30)(v70, self->f0x11ff8_32,   &v72);
    v73 = as_f32((uint32_t)v72) * as_f32((uint32_t)v71);
    v74 = *(float_u *)local_418;
    v75 = v73 * v74;
    v76 = (void *)(v27 + 800);
    v77 = zext256_32(as_u32(v74 * as_f32((uint32_t)v71)));
    v78 = v_shuffle32x8(v77, v77, 0, 0, 0, 0, 0, 0, 0, 0);
    v79 = *(v256_t *)&g_1461814c0;
    v80 = *(v256_t *)&g_1461814e0;
    *(float_u *)v76 = v75 + *(float_u *)v76;
    v81 = *(v256_t *)&g_146181500;
    v82 = 0;
    do {
        v83 = (uint64_t)local_508 + v82;
        v84 = *(v256_u *)(v83 + 48);
        v85 = *(v256_u *)(v83 + 80);
        v86 = *(v256_u *)(v83 + 112);
        v87 = (void *)(v27 + v82);
        v88 = v87 + 96;
        v89 = *(v256_u *)v88;
        v90 = v_shuffle32x8(v85, v84, 0, 1, 10, 3, 4, 13, 6, 7);
        v91 = v_shuffle32x8(v86, v86, 0, 1, 8, 11, 4, 5, 12, 15);
        __unknown("unlifted vpermps",   trunc128_256(v81),   trunc128_256(v90),   extract128_256(v81, 128),   extract128_256(v90, 128),   &v92,   &v93);
        v94 = v_shuffle32x8(v_shuffle32x8(v84, v85, 0, 9, 2, 3, 12, 5, 6, 15), v86, 0, 1, 10, 3, 4, 13, 6, 7);
        v95 = v_shuffle32x8(v_shuffle32x8(v84, v85, 0, 1, 10, 3, 4, 13, 6, 7), v86, 8, 1, 2, 11, 4, 5, 14, 7);
        v96 = v87 + 64;
        v97 = *(v256_u *)v96;
        __unknown("unlifted vpermps",   trunc128_256(v79),   trunc128_256(v94),   extract128_256(v79, 128),   extract128_256(v94, 128),   &v98,   &v99);
        __unknown("unlifted vpermps",   trunc128_256(v80),   trunc128_256(v95),   extract128_256(v80, 128),   extract128_256(v95, 128),   &v100,   &v101);
        v102 = v87 + 32;
        v103 = *(v256_u *)v102;
        v104 = v_shuffle32x8(v_shuffle32x8(v103, v97, 0, 9, 2, 3, 12, 5, 6, 15), v89, 0, 1, 10, 3, 4, 13, 6, 7);
        __unknown("unlifted vpermps",   trunc128_256(v79),   trunc128_256(v104),   extract128_256(v79, 128),   extract128_256(v104, 128),   &v105,   &v106);
        v107 = v_fmuladd32x8(v_shuffle32x8(zext256_32(as_u32(v75)), zext256_32(as_u32(v75)), 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v98, v99), concat256_128(v105, v106));
        v108 = v_shuffle32x8(v97, v103, 0, 1, 10, 3, 4, 13, 6, 7);
        v109 = v_shuffle32x8(v89, v89, 0, 1, 8, 11, 4, 5, 12, 15);
        v110 = v_shuffle32x8(v_shuffle32x8(v103, v97, 0, 1, 10, 3, 4, 13, 6, 7), v89, 8, 1, 2, 11, 4, 5, 14, 7);
        __unknown("unlifted vpermps",   trunc128_256(v81),   trunc128_256(v108),   extract128_256(v81, 128),   extract128_256(v108, 128),   &v111,   &v112);
        __unknown("unlifted vpermps",   trunc128_256(v80),   trunc128_256(v110),   extract128_256(v80, 128),   extract128_256(v110, 128),   &v113,   &v114);
        v115 = v_fmuladd32x8(v78, concat256_128(v100, v101), concat256_128(v113, v114));
        v116 = v_fmuladd32x8(v78, v_shuffle32x8(concat256_128(v92, v93), v_shuffle64x4(v91, v91, 0, 1, 0, 3), 0, 1, 2, 3, 4, 13, 14, 15), v_shuffle32x8(concat256_128(v111, v112), v_shuffle64x4(v109, v109, 0, 1, 0, 3), 0, 1, 2, 3, 4, 13, 14, 15));
        v117 = v_shuffle32x8(v115, v115, 1, 2, 11, 11, 5, 6, 15, 15);
        v118 = zext256_128(v_shuffle32x4(trunc128_256(v115), trunc128_256(v115), 1, 0, 6, 6));
        v119 = zext256_64(trunc64_256(v116));
        *(v256_u *)v102 = v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v107, v107, 0, 0, 2, 1), v_shuffle64x4(v118, v118, 0, 1, 0, 1), 0, 9, 2, 3, 12, 5, 6, 15), v_shuffle64x4(v119, v119, 0, 0, 0, 0), 0, 1, 10, 3, 4, 13, 6, 7);
        *(v256_u *)v96 = v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v107, v107, 1, 4, 2, 6), v_shuffle32x8(v115, v115, 0, 0, 11, 11, 4, 4, 15, 15), 0, 1, 10, 3, 4, 13, 6, 7), v_shuffle64x4(v116, v116, 1, 5, 2, 6), 8, 1, 2, 11, 4, 5, 14, 7);
        *(v256_u *)v88 = v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v117, v117, 2, 2, 2, 3), v_shuffle64x4(v107, v107, 3, 3, 3, 3), 0, 1, 10, 3, 4, 13, 6, 7), v_shuffle64x4(v116, v116, 2, 1, 3, 3), 0, 9, 2, 3, 12, 5, 6, 15);
        v82 = v82 + 96;
    } while (v82 != 192);
    v120 = *(float_u *)&local_418[4];
    v121 = v73 * v120;
    v122 = (void *)(v27 + 804);
    *(float_u *)v122 = v121 + *(float_u *)v122;
    v123 = zext256_32(as_u32(v120 * as_f32((uint32_t)v71)));
    v124 = v_shuffle32x8(v123, v123, 0, 0, 0, 0, 0, 0, 0, 0);
    v125 = 0;
    do {
        v126 = (uint64_t)local_508 + v125;
        v127 = *(v256_u *)(v126 + 48);
        v128 = *(v256_u *)(v126 + 80);
        v129 = *(v256_u *)(v126 + 112);
        v130 = (void *)(v27 + v125);
        v131 = v130 + 288;
        v132 = *(v256_u *)v131;
        v133 = v_shuffle32x8(v128, v127, 0, 1, 10, 3, 4, 13, 6, 7);
        v134 = v_shuffle32x8(v129, v129, 0, 1, 8, 11, 4, 5, 12, 15);
        __unknown("unlifted vpermps",   trunc128_256(v81),   trunc128_256(v133),   extract128_256(v81, 128),   extract128_256(v133, 128),   &v135,   &v136);
        v137 = v_shuffle32x8(v_shuffle32x8(v127, v128, 0, 9, 2, 3, 12, 5, 6, 15), v129, 0, 1, 10, 3, 4, 13, 6, 7);
        v138 = v_shuffle32x8(v_shuffle32x8(v127, v128, 0, 1, 10, 3, 4, 13, 6, 7), v129, 8, 1, 2, 11, 4, 5, 14, 7);
        v139 = v130 + 256;
        v140 = *(v256_u *)v139;
        __unknown("unlifted vpermps",   trunc128_256(v79),   trunc128_256(v137),   extract128_256(v79, 128),   extract128_256(v137, 128),   &v141,   &v142);
        __unknown("unlifted vpermps",   trunc128_256(v80),   trunc128_256(v138),   extract128_256(v80, 128),   extract128_256(v138, 128),   &v143,   &v144);
        v145 = v130 + 224;
        v146 = *(v256_u *)v145;
        v147 = v_shuffle32x8(v_shuffle32x8(v146, v140, 0, 9, 2, 3, 12, 5, 6, 15), v132, 0, 1, 10, 3, 4, 13, 6, 7);
        __unknown("unlifted vpermps",   trunc128_256(v79),   trunc128_256(v147),   extract128_256(v79, 128),   extract128_256(v147, 128),   &v148,   &v149);
        v150 = v_fmuladd32x8(v_shuffle32x8(zext256_32(as_u32(v121)), zext256_32(as_u32(v121)), 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v141, v142), concat256_128(v148, v149));
        v151 = v_shuffle32x8(v140, v146, 0, 1, 10, 3, 4, 13, 6, 7);
        v152 = v_shuffle32x8(v132, v132, 0, 1, 8, 11, 4, 5, 12, 15);
        v153 = v_shuffle32x8(v_shuffle32x8(v146, v140, 0, 1, 10, 3, 4, 13, 6, 7), v132, 8, 1, 2, 11, 4, 5, 14, 7);
        __unknown("unlifted vpermps",   trunc128_256(v81),   trunc128_256(v151),   extract128_256(v81, 128),   extract128_256(v151, 128),   &v154,   &v155);
        __unknown("unlifted vpermps",   trunc128_256(v80),   trunc128_256(v153),   extract128_256(v80, 128),   extract128_256(v153, 128),   &v156,   &v157);
        v158 = v_fmuladd32x8(v124, concat256_128(v143, v144), concat256_128(v156, v157));
        v159 = v_fmuladd32x8(v124, v_shuffle32x8(concat256_128(v135, v136), v_shuffle64x4(v134, v134, 0, 1, 0, 3), 0, 1, 2, 3, 4, 13, 14, 15), v_shuffle32x8(concat256_128(v154, v155), v_shuffle64x4(v152, v152, 0, 1, 0, 3), 0, 1, 2, 3, 4, 13, 14, 15));
        v160 = v_shuffle32x8(v158, v158, 1, 2, 11, 11, 5, 6, 15, 15);
        v161 = zext256_128(v_shuffle32x4(trunc128_256(v158), trunc128_256(v158), 1, 0, 6, 6));
        v162 = zext256_64(trunc64_256(v159));
        *(v256_u *)v145 = v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v150, v150, 0, 0, 2, 1), v_shuffle64x4(v161, v161, 0, 1, 0, 1), 0, 9, 2, 3, 12, 5, 6, 15), v_shuffle64x4(v162, v162, 0, 0, 0, 0), 0, 1, 10, 3, 4, 13, 6, 7);
        *(v256_u *)v139 = v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v150, v150, 1, 4, 2, 6), v_shuffle32x8(v158, v158, 0, 0, 11, 11, 4, 4, 15, 15), 0, 1, 10, 3, 4, 13, 6, 7), v_shuffle64x4(v159, v159, 1, 5, 2, 6), 8, 1, 2, 11, 4, 5, 14, 7);
        *(v256_u *)v131 = v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v160, v160, 2, 2, 2, 3), v_shuffle64x4(v150, v150, 3, 3, 3, 3), 0, 1, 10, 3, 4, 13, 6, 7), v_shuffle64x4(v159, v159, 2, 1, 3, 3), 0, 9, 2, 3, 12, 5, 6, 15);
        v125 = v125 + 96;
    } while (v125 != 192);
    v163 = *(float_u *)&local_418[8];
    v164 = v73 * v163;
    v165 = (void *)(v27 + 808);
    *(float_u *)v165 = v164 + *(float_u *)v165;
    v166 = zext256_32(as_u32(v163 * as_f32((uint32_t)v71)));
    v167 = v_shuffle32x8(v166, v166, 0, 0, 0, 0, 0, 0, 0, 0);
    v168 = 0;
    do {
        v169 = (uint64_t)local_508 + v168;
        v170 = *(v256_u *)(v169 + 48);
        v171 = *(v256_u *)(v169 + 80);
        v172 = *(v256_u *)(v169 + 112);
        v173 = (void *)(v27 + v168);
        v174 = v173 + 480;
        v175 = *(v256_u *)v174;
        v176 = v_shuffle32x8(v171, v170, 0, 1, 10, 3, 4, 13, 6, 7);
        v177 = v_shuffle32x8(v172, v172, 0, 1, 8, 11, 4, 5, 12, 15);
        __unknown("unlifted vpermps",   trunc128_256(v81),   trunc128_256(v176),   extract128_256(v81, 128),   extract128_256(v176, 128),   &v178,   &v179);
        v180 = v_shuffle32x8(v_shuffle32x8(v170, v171, 0, 9, 2, 3, 12, 5, 6, 15), v172, 0, 1, 10, 3, 4, 13, 6, 7);
        v181 = v_shuffle32x8(v_shuffle32x8(v170, v171, 0, 1, 10, 3, 4, 13, 6, 7), v172, 8, 1, 2, 11, 4, 5, 14, 7);
        v182 = v173 + 448;
        v183 = *(v256_u *)v182;
        __unknown("unlifted vpermps",   trunc128_256(v79),   trunc128_256(v180),   extract128_256(v79, 128),   extract128_256(v180, 128),   &v184,   &v185);
        __unknown("unlifted vpermps",   trunc128_256(v80),   trunc128_256(v181),   extract128_256(v80, 128),   extract128_256(v181, 128),   &v186,   &v187);
        v188 = v173 + 416;
        v189 = *(v256_u *)v188;
        v190 = v_shuffle32x8(v_shuffle32x8(v189, v183, 0, 9, 2, 3, 12, 5, 6, 15), v175, 0, 1, 10, 3, 4, 13, 6, 7);
        __unknown("unlifted vpermps",   trunc128_256(v79),   trunc128_256(v190),   extract128_256(v79, 128),   extract128_256(v190, 128),   &v191,   &v192);
        v193 = v_fmuladd32x8(v_shuffle32x8(zext256_32(as_u32(v164)), zext256_32(as_u32(v164)), 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v184, v185), concat256_128(v191, v192));
        v194 = v_shuffle32x8(v183, v189, 0, 1, 10, 3, 4, 13, 6, 7);
        v195 = v_shuffle32x8(v175, v175, 0, 1, 8, 11, 4, 5, 12, 15);
        v196 = v_shuffle32x8(v_shuffle32x8(v189, v183, 0, 1, 10, 3, 4, 13, 6, 7), v175, 8, 1, 2, 11, 4, 5, 14, 7);
        __unknown("unlifted vpermps",   trunc128_256(v81),   trunc128_256(v194),   extract128_256(v81, 128),   extract128_256(v194, 128),   &v197,   &v198);
        __unknown("unlifted vpermps",   trunc128_256(v80),   trunc128_256(v196),   extract128_256(v80, 128),   extract128_256(v196, 128),   &v199,   &v200);
        v201 = v_fmuladd32x8(v167, concat256_128(v186, v187), concat256_128(v199, v200));
        v202 = v_fmuladd32x8(v167, v_shuffle32x8(concat256_128(v178, v179), v_shuffle64x4(v177, v177, 0, 1, 0, 3), 0, 1, 2, 3, 4, 13, 14, 15), v_shuffle32x8(concat256_128(v197, v198), v_shuffle64x4(v195, v195, 0, 1, 0, 3), 0, 1, 2, 3, 4, 13, 14, 15));
        v203 = v_shuffle32x8(v201, v201, 1, 2, 11, 11, 5, 6, 15, 15);
        v204 = zext256_128(v_shuffle32x4(trunc128_256(v201), trunc128_256(v201), 1, 0, 6, 6));
        v205 = zext256_64(trunc64_256(v202));
        *(v256_u *)v188 = v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v193, v193, 0, 0, 2, 1), v_shuffle64x4(v204, v204, 0, 1, 0, 1), 0, 9, 2, 3, 12, 5, 6, 15), v_shuffle64x4(v205, v205, 0, 0, 0, 0), 0, 1, 10, 3, 4, 13, 6, 7);
        *(v256_u *)v182 = v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v193, v193, 1, 4, 2, 6), v_shuffle32x8(v201, v201, 0, 0, 11, 11, 4, 4, 15, 15), 0, 1, 10, 3, 4, 13, 6, 7), v_shuffle64x4(v202, v202, 1, 5, 2, 6), 8, 1, 2, 11, 4, 5, 14, 7);
        *(v256_u *)v174 = v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v203, v203, 2, 2, 2, 3), v_shuffle64x4(v193, v193, 3, 3, 3, 3), 0, 1, 10, 3, 4, 13, 6, 7), v_shuffle64x4(v202, v202, 2, 1, 3, 3), 0, 9, 2, 3, 12, 5, 6, 15);
        v168 = v168 + 96;
    } while (v168 != 192);
    v206 = *(float_u *)&local_418[12];
    v207 = v73 * v206;
    v208 = (void *)(v27 + 812);
    v209 = zext256_32(as_u32(v206 * as_f32((uint32_t)v71)));
    v210 = v_shuffle32x8(v209, v209, 0, 0, 0, 0, 0, 0, 0, 0);
    *(float_u *)v208 = v207 + *(float_u *)v208;
    v211 = 0;
    do {
        v212 = (uint64_t)local_508 + v211;
        v213 = *(v256_u *)(v212 + 48);
        v214 = *(v256_u *)(v212 + 80);
        v215 = *(v256_u *)(v212 + 112);
        v216 = (void *)(v27 + v211);
        v217 = v216 + 672;
        v218 = *(v256_u *)v217;
        v219 = v_shuffle32x8(v214, v213, 0, 1, 10, 3, 4, 13, 6, 7);
        v220 = v_shuffle32x8(v215, v215, 0, 1, 8, 11, 4, 5, 12, 15);
        __unknown("unlifted vpermps",   trunc128_256(v81),   trunc128_256(v219),   extract128_256(v81, 128),   extract128_256(v219, 128),   &v221,   &v222);
        v223 = v_shuffle32x8(v_shuffle32x8(v213, v214, 0, 9, 2, 3, 12, 5, 6, 15), v215, 0, 1, 10, 3, 4, 13, 6, 7);
        v224 = v_shuffle32x8(v_shuffle32x8(v213, v214, 0, 1, 10, 3, 4, 13, 6, 7), v215, 8, 1, 2, 11, 4, 5, 14, 7);
        v225 = v216 + 640;
        v226 = *(v256_u *)v225;
        __unknown("unlifted vpermps",   trunc128_256(v79),   trunc128_256(v223),   extract128_256(v79, 128),   extract128_256(v223, 128),   &v227,   &v228);
        __unknown("unlifted vpermps",   trunc128_256(v80),   trunc128_256(v224),   extract128_256(v80, 128),   extract128_256(v224, 128),   &v229,   &v230);
        v231 = v216 + 608;
        v232 = *(v256_u *)v231;
        v233 = v_shuffle32x8(v_shuffle32x8(v232, v226, 0, 9, 2, 3, 12, 5, 6, 15), v218, 0, 1, 10, 3, 4, 13, 6, 7);
        __unknown("unlifted vpermps",   trunc128_256(v79),   trunc128_256(v233),   extract128_256(v79, 128),   extract128_256(v233, 128),   &v234,   &v235);
        v236 = v_fmuladd32x8(v_shuffle32x8(zext256_32(as_u32(v207)), zext256_32(as_u32(v207)), 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v227, v228), concat256_128(v234, v235));
        v237 = v_shuffle32x8(v226, v232, 0, 1, 10, 3, 4, 13, 6, 7);
        v238 = v_shuffle32x8(v218, v218, 0, 1, 8, 11, 4, 5, 12, 15);
        v239 = v_shuffle32x8(v_shuffle32x8(v232, v226, 0, 1, 10, 3, 4, 13, 6, 7), v218, 8, 1, 2, 11, 4, 5, 14, 7);
        __unknown("unlifted vpermps",   trunc128_256(v81),   trunc128_256(v237),   extract128_256(v81, 128),   extract128_256(v237, 128),   &v240,   &v241);
        __unknown("unlifted vpermps",   trunc128_256(v80),   trunc128_256(v239),   extract128_256(v80, 128),   extract128_256(v239, 128),   &v242,   &v243);
        v244 = v_fmuladd32x8(v210, concat256_128(v229, v230), concat256_128(v242, v243));
        v245 = v_fmuladd32x8(v210, v_shuffle32x8(concat256_128(v221, v222), v_shuffle64x4(v220, v220, 0, 1, 0, 3), 0, 1, 2, 3, 4, 13, 14, 15), v_shuffle32x8(concat256_128(v240, v241), v_shuffle64x4(v238, v238, 0, 1, 0, 3), 0, 1, 2, 3, 4, 13, 14, 15));
        v246 = v_shuffle32x8(v244, v244, 1, 2, 11, 11, 5, 6, 15, 15);
        v247 = zext256_128(v_shuffle32x4(trunc128_256(v244), trunc128_256(v244), 1, 0, 6, 6));
        v248 = zext256_64(trunc64_256(v245));
        *(v256_u *)v225 = v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v236, v236, 1, 4, 2, 6), v_shuffle32x8(v244, v244, 0, 0, 11, 11, 4, 4, 15, 15), 0, 1, 10, 3, 4, 13, 6, 7), v_shuffle64x4(v245, v245, 1, 5, 2, 6), 8, 1, 2, 11, 4, 5, 14, 7);
        *(v256_u *)v231 = v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v236, v236, 0, 0, 2, 1), v_shuffle64x4(v247, v247, 0, 1, 0, 1), 0, 9, 2, 3, 12, 5, 6, 15), v_shuffle64x4(v248, v248, 0, 0, 0, 0), 0, 1, 10, 3, 4, 13, 6, 7);
        *(v256_u *)v217 = v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v246, v246, 2, 2, 2, 3), v_shuffle64x4(v236, v236, 3, 3, 3, 3), 0, 1, 10, 3, 4, 13, 6, 7), v_shuffle64x4(v245, v245, 2, 1, 3, 3), 0, 9, 2, 3, 12, 5, 6, 15);
        v211 = v211 + 96;
    } while (v211 != 192);
    if (v29 >= 0.9f) {
        *(uint8_t *)(v27 + 816) = 1;
        *(uint128_t *)v27 = v20;
    }
    return;
}

int8_t sub_144e787f0(uint8_t a1)
{
    return (uint8_t)(a1 - 6) < 5;
}

void sub_144e78800(struct s_144e78800_0 *a1)
{
    sub_144e78810(a1->f0x0_32, a1->f0x4_32); return;
}

float sub_144e78810(float a1, uint128_t a2)
{
    uint32_t v1, v9, v11;
    float v2, v3, v6, v7, v14;
    int32_t v4, v5;
    uint128_t v8, v10, v12, v13, v15, v16;
    uint32_t local_70;
    uint32_t local_6c;

    if (*(uint8_t *)&g_1476d5b50 != 1) {
        v1 = 0;
    } else {
        local_6c = 0;
        local_70 = 0;
        v2 = f32_fma(-0.5f, *(float_u *)&g_1476d5b18, a1);
        v3 = f32_fma(-0.5f, *(float_u *)&g_1476d5b1c, as_f32((uint32_t)a2));
        sub_144e78950(&local_6c, &local_70, v2, insert128(a2, as_u32(v3), 0, 32));
        v4 = local_6c;
        v5 = local_70;
        v6 = f32_fma(-(v2 - *(float_u *)&g_1476d5af0), *(float_u *)&g_1476d5b20, (float)v4);
        v7 = f32_fma(v3 - *(float_u *)&g_1476d5af4, *(float_u *)&g_1476d5b24, -(float)v5);
        ((void (*)(FD_ANYARGS))sub_144e789a0)((uint32_t)v4, (uint32_t)v5,   &v8);
        v9 = v4 + 1;
        ((void (*)(FD_ANYARGS))sub_144e789a0)(v9, (uint32_t)v5,   &v10);
        v11 = v5 + 1;
        ((void (*)(FD_ANYARGS))sub_144e789a0)((uint32_t)v4, v11,   &v12);
        ((void (*)(FD_ANYARGS))sub_144e789a0)(v9, v11,   &v13);
        v14 = f32_fma(v7, as_f32((uint32_t)v12) - as_f32((uint32_t)v8), as_f32((uint32_t)v8));
        v15 = v_fsub32x4(v_shuffle32x4(v10, v13, 0, 4, 2, 3), v_shuffle32x4(insert128(v12, as_u32(v14), 0, 32), v10, 0, 4, 2, 3));
        v16 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
        v1 = as_u32(f32_fma(v6, f32_fma(-v7, as_f32((uint32_t)v16), -as_f32((uint32_t)v15)), v14));
    }
    return as_f32(v1);
}

void sub_144e78950(void *a1, void *a2, uint128_t a3, uint128_t a4)
{
    if (*(uint8_t *)&g_1476d5b50 == 1) {
        sub_144e78960(a1, a2, a3, a4); return;
    }
    return;
}

float sub_144e78960(void *a1, void *a2, float a3, float a4)
{
    float v1, v2;

    v1 = *(float_u *)&g_1476d5b24;
    *(uint32_u *)a1 = f32_to_i32_trunc(f32_round_floor((a3 - *(float_u *)&g_1476d5af0) * *(float_u *)&g_1476d5b20));
    v2 = f32_round_floor((a4 - *(float_u *)&g_1476d5af4) * v1);
    *(uint32_u *)a2 = f32_to_i32_trunc(v2);
    return v2;
}

void sub_144e789a0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v7, v8;
    int32_t v3, v6;
    uint64_t v9;
    struct s_144e789a0_32 *v10;
    struct s_144e78a90_0 *v11;
    uint32_t local_28;
    uint32_t local_24;

    v1 = *(uint32_u *)&g_1476d5b28;
    v2 = a1 / v1;
    v3 = a1 % v1;
    v4 = *(uint32_u *)&g_1476d5b2c;
    v5 = a2 / v4;
    v6 = a2 % v4;
    v7 = *(uint32_u *)&g_1476d5b30;
    if (v7 > v2 && *(uint32_u *)&g_1476d5b34 > v5) {
        v8 = *(uint32_u *)(*(uint64_u *)&g_1476d5b48 + ((uint64_t)(v7 * v5 + v2) << 2));
        if ((~v8 & 0x3fffff) != 0) {
            v9 = sub_144da24a0(&g_148002788, v8);
            if (v9 != 0) {
                v10 = *(ptr_u *)v9;
                if (v10 != NULL) {
                    v11 = (struct s_144e78a90_0 *)v10->f0x10_64;
                    if (v11 != NULL) {
                        sub_144e78a90(v11, (uint32_t)(~(v3 >> 31) & v3), (uint32_t)(~(v6 >> 31) & v6)); return;
                    }
                }
            }
        }
    }
    if (*(uint64_u *)&g_1476d5918 != 0) {
        local_24 = 0;
        local_28 = 0;
        if ((uint8_t)sub_145150b00(&local_24, &local_28, a1, a2) != 0) {
            sub_144f470b0(&g_1476d58d0, local_24, local_28); return;
        }
    }
    return;
}

void sub_144e78a90(struct s_144e78a90_0 *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1, v5;
    int32_t v2, v3;
    uint8_t v4;

    if (a1->f0x4_32 <= a3) {
        sub_144e78af0(a1->f0x18_32, a1->f0x30_32, 0); return;
    }
    v1 = a1->f0x48_64 + ((uint64_t)a3 << 3);
    v2 = *(uint16_u *)v1;
    v3 = *(uint16_u *)(v1 + 2) + (uint32_t)v2;
    if (v2 > a2) {
        v4 = 0;
    } else {
        v4 = v3 > a2;
    }
    if (v4 != 0) {
        v5 = *(uint8_t *)(a1->f0x50_64 + (a2 + (int64_t)*(int32_u *)(v1 + 4)));
        sub_144e78af0(a1->f0x18_32, a1->f0x30_32, v5); return;
    }
    sub_144e78af0(a1->f0x18_32, a1->f0x30_32, 0); return;
}

float sub_144e78af0(float a1, float a2, uint8_t a3)
{
    return f32_fma(a2, (float)(int32_t)(uint32_t)a3 * 0.003921569f, a1);
}

float sub_144e78b10(float a1, float a2)
{
    return 1.0f - f32_min_x86(a1 / a2, 1.0f);
}

void sub_144e78b30(float a1, uint128_t a2)
{
    sub_144d9ff70(&g_149e53040, insert128(a2, as_u32(as_f32((uint32_t)a2) - a1), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)); return;
}

uint128_t sub_144e78b50(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint128_t *)a1;
    v2 = v_fmul32x4(v1, v1);
    v3 = (uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    v7 = v_fmul32x4(v6, 0xbf800000);
    v8 = v_fmul32x4(v6, 0xbf80000000000000);
    v9 = v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_shuffle32x4(v7, v8, 0, 2, 4, 6), v_shuffle32x4(v7, v8, 1, 3, 5, 7)), 0, 1, 6, 4), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3), 0);
    v10 = v_fmul32x4(v9, v9);
    *(uint128_u *)a2 = v10;
    return v10;
}

void sub_144e78be0(uint32_t a1, struct s_144e78be0_1 *a2, void *a3, uint128_t a4)
{
    uint128_t xmm0;
    uint32_t v1, v2, v3, v4, v5, v10, v14, v17, v19, v21, v23, v24, v25, v26, v27;
    float v6, v8, v13, v15, v16, v20, v22;
    uint128_t v7, v9, v18;
    void *v11;
    uint64_t v12, v29, v30;
    uint8_t v28;
    uint64_t local_f0;
    uint8_t local_e8[24];
    uint8_t local_d0[24];
    uint128_t local_b8;
    uint8_t local_a8[64];

    v1 = *(uint32_u *)&g_149ed7c50;
    v2 = *(uint32_u *)&g_149ed7c54 * v1 - 1;
    v3 = v2 < a1 ? v2 : a1;
    v4 = v3 / v1;
    v5 = v3 % v1;
    v6 = f32_fma(*(float_u *)&g_149ed7c58, (float)(int64_t)(uint64_t)(v2 < v5 ? v2 : v5) + 0.5f, *(float_u *)&g_149ed7c48);
    v7 = insert128(xmm0, as_u32(v6), 0, 32);
    v8 = f32_fma(*(float_u *)&g_149ed7c5c, (float)(int64_t)(uint64_t)(v2 >= v4 ? v4 : v2) + 0.5f, *(float_u *)&g_149ed7c4c);
    v9 = insert128(a4, as_u32(v8), 0, 32);
    v10 = (uint32_t)sub_144e79150(&g_149ed7c28, v7, v9);
    if (v10 == -1) {
        return;
    }
    v11 = *(ptr_u *)(*(uint64_u *)&g_149ed8468 + ((uint64_t)v10 << 4));
    if (v11 == NULL) {
        return;
    }
    v12 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_149ed7d10 + ((uint64_t)v10 << 3));
    local_b8 = v12;
    sub_144e7aa90(&g_149ed7c28, local_e8, &local_b8);
    v13 = *(float_u *)&local_e8[4];
    if (!(v8 >= v13)) {
        v14 = 0xffffffff;
    } else {
        v15 = *(float_u *)&local_e8[20];
        if (!(f32_fma(v15, (float)(int64_t)(uint64_t)*(uint32_u *)&local_e8[12], v13) > v8)) {
            v14 = 0xffffffff;
        } else {
            v14 = f32_to_i64_trunc(f32_fma(f32_round_floor(v8 * 100.0f), 0.01f, -v13) / v15);
        }
    }
    v16 = *(float_u *)local_e8;
    v17 = *(uint32_u *)&local_e8[8];
    if (!(v6 >= v16)) {
        v18 = *(uint32_u *)&local_e8[16];
        v19 = 0xffffffff;
    } else {
        v20 = *(float_u *)&local_e8[16];
        if (!(f32_fma(v20, (float)(int64_t)(uint64_t)v17, v16) > v6)) {
            v18 = (uint128_t)as_u32(v20);
            v19 = 0xffffffff;
        } else {
            v19 = f32_to_i64_trunc(f32_fma(f32_round_floor(v6 * 100.0f), 0.01f, -v16) / v20);
            v18 = (uint128_t)as_u32(v20);
        }
    }
    v21 = *(uint32_u *)&local_e8[12];
    v22 = *(float_u *)&local_e8[20];
    v23 = v17 <= v19 ? 0xffffffff : (v21 <= v14 ? 0xffffffff : v17 * v14 + v19);
    v24 = v21 * v17 - 1;
    v25 = v24 < v23 ? v24 : v23;
    v26 = v25 / v17;
    v27 = v25 % v17;
    *(float_u *)local_d0 = f32_fma(as_f32((uint32_t)v18), (float)(int64_t)(uint64_t)(v24 >= v27 ? v27 : v24), v16);
    *(float_u *)&local_d0[4] = f32_fma(v22, (float)(int64_t)(uint64_t)(v24 < v26 ? v24 : v26), v13);
    *(uint64_u *)&local_d0[8] = 0x400000004;
    local_f0 = 0x7777777777777777;
    *(uint64_u *)&local_d0[16] = v_fmul32x4(v_shuffle32x4(v18, (uint128_t)as_u32(v22), 0, 4, 2, 3), u128(0x3e8000003e800000, 0x3e8000003e800000));
    v28 = (uint8_t)sub_144e79550((uint32_t)v12, (uint32_t)(v12 >> 32), v23, &local_f0);
    if (v28 != 0) {
        v29 = local_f0;
    } else {
        v29 = *(uint64_u *)(v11 + ((int64_t)(int32_t)v23 << 3));
        local_f0 = v29;
    }
    sub_144e795e0(v29, local_a8);
    v30 = sub_144e79150(&g_149ed8030, v7, v9);
    a2->f0x0_32 = *(uint32_u *)local_a8;
    sub_144e79190(a2, local_d0, &local_f0, (uint32_t)v30, v23, 0);
    a2->f0x30_32 = *(uint32_u *)&local_a8[4];
    sub_144e79190((void *)a2 + 48, local_d0, &local_f0, (uint32_t)v30, v23, 1);
    a2->f0x60_32 = *(uint32_u *)&local_a8[8];
    sub_144e79190((void *)a2 + 96, local_d0, &local_f0, (uint32_t)v30, v23, 2);
    a2->f0x90_32 = *(uint32_u *)&local_a8[12];
    sub_144e79190((void *)a2 + 144, local_d0, &local_f0, (uint32_t)v30, v23, 3);
    a2->f0xc0_32 = *(uint32_u *)&local_a8[16];
    sub_144e79190((void *)a2 + 192, local_d0, &local_f0, (uint32_t)v30, v23, 4);
    a2->f0xf0_32 = *(uint32_u *)&local_a8[20];
    sub_144e79190((void *)a2 + 240, local_d0, &local_f0, (uint32_t)v30, v23, 5);
    a2->f0x120_32 = *(uint32_u *)&local_a8[24];
    sub_144e79190((void *)a2 + 288, local_d0, &local_f0, (uint32_t)v30, v23, 6);
    a2->f0x150_32 = *(uint32_u *)&local_a8[28];
    sub_144e79190((void *)a2 + 336, local_d0, &local_f0, (uint32_t)v30, v23, 7);
    a2->f0x180_32 = *(uint32_u *)&local_a8[32];
    sub_144e79190((void *)a2 + 384, local_d0, &local_f0, (uint32_t)v30, v23, 8);
    a2->f0x1b0_32 = *(uint32_u *)&local_a8[36];
    sub_144e79190((void *)a2 + 432, local_d0, &local_f0, (uint32_t)v30, v23, 9);
    a2->f0x1e0_32 = *(uint32_u *)&local_a8[40];
    sub_144e79190((void *)a2 + 480, local_d0, &local_f0, (uint32_t)v30, v23, 10);
    a2->f0x210_32 = *(uint32_u *)&local_a8[44];
    sub_144e79190((void *)a2 + 528, local_d0, &local_f0, (uint32_t)v30, v23, 11);
    a2->f0x240_32 = *(uint32_u *)&local_a8[48];
    sub_144e79190((void *)a2 + 576, local_d0, &local_f0, (uint32_t)v30, v23, 12);
    a2->f0x270_32 = *(uint32_u *)&local_a8[52];
    sub_144e79190((void *)a2 + 624, local_d0, &local_f0, (uint32_t)v30, v23, 13);
    a2->f0x2a0_32 = *(uint32_u *)&local_a8[56];
    sub_144e79190((void *)a2 + 672, local_d0, &local_f0, (uint32_t)v30, v23, 14);
    a2->f0x2d0_32 = *(uint32_u *)&local_a8[60];
    sub_144e79190((void *)a2 + 720, local_d0, &local_f0, (uint32_t)v30, v23, 15);
    *(uint8_t *)a3 = v28;
    return;
}

int32_t sub_144e79150(struct s_144e79150_0 *a1, uint128_t a2, uint128_t a3)
{
    uint32_t local_10;
    uint32_t local_c;

    sub_144e79480(a1->f0x4c_32, a2, a3, &local_c, &local_10);
    return sub_144e7ab20(a1, local_c, local_10);
}

uint32_t sub_144e79190(struct s_144e79190_0 *a1, struct s_144e79190_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v5, v6, v8, v9, v10, v11, v12;
    uint128_t v3, v4, v7, v13;

    v1 = a5;
    v2 = a6;
    v3 = a2->f0x0_64;
    v4 = a2->f0x10_64;
    v5 = a2->f0x8_32;
    v6 = a2->f0xc_32;
    if (a4 == -1) {
        v7 = 0x42c80000;
    } else {
        ((void (*)(FD_ANYARGS))sub_144e792d0)(a4, v1, v2,   &v7);
    }
    a1->f0x20_32 = v7;
    if ((uint8_t)sub_144e792b0(a1->f0x0_32, v7) != 0) {
        v8 = 11;
    } else {
        v8 = (uint32_t)sub_144e792a0(*(uint64_u *)a3, (uint8_t)v2);
    }
    v9 = v6 * v5 - 1;
    v10 = v9 >= v2 ? v2 : v9;
    v11 = v10 / v5;
    v12 = v10 % v5;
    a1->f0x0_32 = v8;
    v13 = v_fmuladd32x4(v_fadd32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_umin32x4(v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0), insert128((uint128_t)v12, v11, 32, 32))) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), u128(0x3f0000003f000000, 0x3f0000003f000000)), v4, v3);
    *(uint128_t *)((void *)a1 + 16) = v_shuffle32x4(v13, v13, 0, 1, -1, 4);
    return v11;
}

int32_t sub_144e792a0(uint64_t a1, uint64_t a2)
{
    return (uint32_t)(a1 >> ((60 - (uint8_t)((uint32_t)a2 << 2)) & 0x3f)) & 0xf;
}

int8_t sub_144e792b0(uint32_t a1, float a2)
{
    return (*(float_u *)&g_149ed8438 > a2) | (a1 == 11);
}

void sub_144e792d0(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2, v4, v9;
    struct s_144e792d0_32 *v3;
    void *v5, *v7;
    uint32_t v6;
    int32_t v8, v10, v11;
    uint8_t local_8c[4];
    uint8_t local_88[16];
    uint8_t local_78[32];

    if (*(uint8_t *)&g_149ed8070 == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_149ed8124 != 0;
    }
    if (v1 != 0) {
        v2 = a1;
        v3 = *(ptr_u *)(*(uint64_u *)&g_149ed8118 + (v2 << 3));
        if (v3 != NULL) {
            *(ptr_u *)&local_88[8] = local_78;
            *(uint64_u *)local_88 = 8;
            v4 = sub_1456a36b0(&g_149ed8030, v3->f0x0_32, v3->f0x4_32, local_88);
            if ((uint8_t)v4 == 0) {
                v5 = *(ptr_u *)&local_88[8];
                *(uint32_u *)local_8c = (v4 & 0xffffffffffffff00) | 1;
            } else {
                v6 = *(uint32_u *)&local_88[4];
                v5 = *(ptr_u *)&local_88[8];
                *(uint32_u *)local_8c = (v4 & 0xffffffffffffff00) | 1;
                if (v6 != 0) {
                    v7 = *(ptr_u *)&g_149ed8458;
                    v8 = 254;
                    v9 = 0;
                    do {
                        v10 = (uint32_t)sub_144e79430(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)(v5 + (v9 << 2)) << 4)), (uint32_t)a2, (uint32_t)a3);
                        v11 = v8 < v10 ? v8 : v10;
                        v9 = v9 + 1;
                        v8 = v11;
                    } while (v6 != v9);
                    if (v11 != 254) {
                        *(uint32_u *)local_8c = 0;
                    }
                }
            }
            *(uint32_u *)&local_88[4] = 0;
            if ((void *)local_78 != v5 && v5 != NULL) {
                sub_144d9c130(v5);
            }
            if (*(uint8_t *)local_8c == 0) {
                return;
            }
            a2 = (uint32_t)a2;
            a3 = (uint32_t)a3;
        } else {
            a2 = (uint32_t)a2;
            a3 = (uint32_t)a3;
        }
    } else {
        v2 = a1;
    }
    sub_144e79430(*(uint64_u *)(*(uint64_u *)&g_149ed8448 + (v2 << 4)), a2, a3);
    return;
}

int32_t sub_144e79430(void *a1, int32_t a2, uint64_t a3)
{
    uint32_t v1;
    void *v2;
    bool v3;

    if (a1 == NULL) {
        return 100;
    }
    v1 = a3 << 3;
    v2 = a1 + ((int64_t)a2 << 3);
    v3 = (uint32_t)a3 < 8;
    return (uint8_t)(*(uint64_u *)(v3 ? (uint64_t)v2 : (uint64_t)v2 + 0x20000) >> ((56 - (uint8_t)(v3 ? v1 : (uint32_t)(uint8_t)(v1 - 64))) & 0x3f));
}

void sub_144e79480(uint128_t a1, uint128_t a2, uint128_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3;

    v1 = (void *)a5;
    v2 = sub_144e79500(a2);
    v3 = sub_144e79500(a3);
    *(uint32_u *)a4 = (uint32_t)sub_144e79520(a1, v2);
    *(uint32_u *)v1 = (uint32_t)sub_144e79520(a1, v3);
    return;
}

float sub_144e79500(float a1)
{
    return f32_round_trunc(a1 * 1000.0f) * 0.001f;
}

uint64_t sub_144e79520(float a1, float a2)
{
    float v1;

    v1 = 1.0f / a1;
    return f32_to_i32_trunc(f32_round_floor(a2 * v1) * (a1 * v1));
}

int8_t sub_144e79550(uint32_t a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint8_t v1, v2;
    uint32_t local_34;
    uint64_t local_30;

    v1 = *(uint8_t *)&g_149ed7c68;
    local_30 = 0;
    local_34 = 0xffffffff;
    if (v1 != 1 || *(uint32_u *)&g_149ed7d1c == 0) {
        v2 = 0;
    } else if ((uint8_t)sub_144840430(a1, a2, a3, &local_30) == 0) {
        v2 = 0;
    } else {
        sub_1448406d0(&local_30, a1, a2, a3, a4, &local_34);
        v2 = (int32_t)local_34 > -1;
    }
    return v2;
}

void sub_144e795e0(uint64_t a1, struct s_144e795e0_1 *a2)
{
    a2->f0x0_32 = (uint32_t)sub_144e792a0(a1, 0);
    a2->f0x4_32 = (uint32_t)sub_144e792a0(a1, 1);
    a2->f0x8_32 = (uint32_t)sub_144e792a0(a1, 2);
    a2->f0xc_32 = (uint32_t)sub_144e792a0(a1, 3);
    a2->f0x10_32 = (uint32_t)sub_144e792a0(a1, 4);
    a2->f0x14_32 = (uint32_t)sub_144e792a0(a1, 5);
    a2->f0x18_32 = (uint32_t)sub_144e792a0(a1, 6);
    a2->f0x1c_32 = (uint32_t)sub_144e792a0(a1, 7);
    a2->f0x20_32 = (uint32_t)sub_144e792a0(a1, 8);
    a2->f0x24_32 = (uint32_t)sub_144e792a0(a1, 9);
    a2->f0x28_32 = (uint32_t)sub_144e792a0(a1, 10);
    a2->f0x2c_32 = (uint32_t)sub_144e792a0(a1, 11);
    a2->f0x30_32 = (uint32_t)sub_144e792a0(a1, 12);
    a2->f0x34_32 = (uint32_t)sub_144e792a0(a1, 13);
    a2->f0x38_32 = (uint32_t)sub_144e792a0(a1, 14);
    a2->f0x3c_32 = (uint32_t)sub_144e792a0(a1, 15);
    return;
}

void class_146681ab0__vf4(struct class_146681ab0 *self, struct s_144e796f0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v29, v30, v31, v75, v76, v77, v78, v79,
        v80, v82, v89, v110, v113, v115, v120, v124, v128;
    int32_t v2, v7, v8;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v32, v33, v34, v35,
        v36, v37, v38, v45, v46, v47, v50, v56, v72, v83, v84, v86, v87, v88, v92, v93, v94, v95, v97,
        v99, v100, v101, v103, v119, v123, v127, v131;
    float v39, v41, v42, v43, v44, v51, v52, v53, v54, v62, v64, v69, v74, v85, v96, v104, v105, v109,
        v114, v117, v118, v121, v122, v125, v126, v129, v130;
    struct s_144e796f0_32 *v40;
    v256_t v48, v49, v68;
    uint64_t v55, v57, v90, v91, v98, v106, v107, v111;
    struct class_146681ab0 *v58;
    void *v59, *v60, *v61, *v63, *v65, *v66, *v67, *v70, *v71, *v73, *v81, *v102, *v108, *v112, *v116;
    uint8_t local_298[128];
    uint8_t local_218[32];
    uint8_t local_1f8[128];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    if (a3 > 80 || self->f0x28_32 <= a3) {
        return;
    }
    v1 = self->f0x12860_32;
    if (v1 == -1) {
        return;
    }
    v2 = *(uint32_u *)&g_149ed84ac;
    v3 = *(uint32_u *)&g_149ed84a8;
    v4 = v2 * v3 - 1;
    v5 = v4 >= v1 ? v1 : v4;
    v6 = v5 / v3;
    v7 = v5 % v3 + a2->f0x0_32;
    if (v7 < 0 || v7 >= (int32_t)v3) {
        return;
    }
    v8 = v6 + (uint32_t)(*(uint128_t *)a2 >> 32);
    if (v8 < 0 || v8 >= v2) {
        return;
    }
    self->f0x12864_32 = self->f0x12864_32 + 1;
    v9 = *(uint32_u *)&g_149ed84ac;
    v10 = v9 * v3 - 1;
    v11 = v10 >= v1 ? v1 : v10;
    v12 = v11 % v3 + a2->f0x0_32;
    v13 = v11 / v3 + a2->f0x4_32;
    v14 = v3 <= v12 ? 0xffffffff : (v9 <= v13 ? 0xffffffff : v13 * v3 + v12);
    v15 = sub_1400541d0(v14);
    v16 = sub_140054240(v14);
    v17 = sub_144e7af80(v14);
    ((void (*)(FD_ANYARGS))sub_140054280)(v14,   &v18);
    *(uint32_u *)&local_298[48] = v18;
    v19 = sub_145254c20(v14);
    v20 = sub_145254bd0(v14);
    v21 = sub_1400541a0(v14);
    v22 = sub_144d9ff70(&g_149e52d68, v15);
    v23 = sub_144d9ff70(&g_149e52da0, v15);
    v24 = sub_144d9ff70(&g_149e52dd8, v16);
    v25 = sub_144d9ff70(&g_149e52e10, v17);
    *(uint32_u *)&local_298[68] = (uint32_t)sub_144d9ff70(&g_149e52e48, 0.0);
    *(uint32_u *)&local_298[64] = (uint32_t)sub_144d9ff70(&g_149e52e80, 0.0);
    *(uint32_u *)&local_298[52] = v19;
    v26 = sub_144d9ff70(&g_149e52f28, v19);
    v27 = sub_144d9ff70(&g_149e52f98, v20);
    v28 = sub_144d9ff70(&g_149e52fd0, v21);
    sub_1400542f0(local_1f8, v14);
    sub_140054380(local_128, v14);
    v29 = *(uint32_u *)&g_149ed84a8;
    v30 = *(uint32_u *)&g_149ed84ac * v29 - 1;
    v31 = v30 < v14 ? v30 : v14;
    v32 = self->f0x12858_32;
    v33 = v_fmuladd32x4((uint128_t)*(uint64_u *)&g_149ed84b0, v_fadd32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_umin32x4(v_shuffle32x4((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0), insert128((uint128_t)(v31 % v29), v31 / v29, 32, 32))) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), u128(0x3f0000003f000000, 0x3f0000003f000000)), (uint128_t)*(uint64_u *)&g_149ed84a0);
    v34 = self->f0x12850_64;
    v35 = v_shuffle32x4(v33, v33, 0, 1, 4, 4);
    v36 = v_fsub32x4(v35, v_shuffle64x2(v34, v34, 0, 0));
    v37 = v_fmul32x4(v36, v36);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = as_f32(rsqrtss((uint32_t)v38));
    *(uint128_t *)&local_218[16] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v38)), 0, 32) & insert128(v38, as_u32(f32_fma(f32_fma(-0.5f, v39 * v39 * as_f32((uint32_t)v38), 0.5f), v39, v39) * as_f32((uint32_t)v38)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v40 = (struct s_144e796f0_32 *)sub_1451123f0(6);
    *(uint32_u *)&local_298[60] = v28;
    if (v40 != NULL) {
        v41 = v40->f0x94_f32;
        v23 = insert128(v23, as_u32(as_f32((uint32_t)v23) * v41), 0, 32);
        v42 = as_f32((uint32_t)v22) * v41;
    } else {
        v42 = as_f32((uint32_t)v22);
    }
    *(uint32_u *)&local_298[72] = v25;
    *(uint32_u *)&local_298[56] = v26;
    *(uint128_t *)local_218 = 0;
    if (v14 == self->f0x12860_32) {
        *(uint64_u *)local_218 = 0x3f8000003f800000;
        *(uint64_u *)&local_218[8] = 0x3f8000003f800000;
        v43 = 1.0f;
        v44 = 1.0f;
    } else {
        local_148 = v36;
        sub_144e78b50(&local_148, local_218);
        v45 = *(uint128_t *)&local_218[16];
        v46 = sub_144d9ff70(&g_149e52eb8, v45);
        v44 = as_f32((uint32_t)sub_144d9ff70(&g_149e52ef0, v45));
        v43 = as_f32((uint32_t)v46);
    }
    local_138 = v35;
    ((void (*)(FD_ANYARGS))sub_140054200)(&local_138, v32,   &v47);
    v48 = *(v256_u *)local_128;
    v49 = *(v256_u *)&local_128[32];
    v50 = *(uint64_u *)&local_1f8[16];
    v51 = *(float_u *)&local_298[72];
    v52 = *(float_u *)&local_298[68];
    v53 = *(float_u *)&local_298[64];
    v54 = *(float_u *)&local_298[60];
    v55 = (uint64_t)a3 * 912;
    *(float_u *)&local_298[44] = v43 * as_f32((uint32_t)v47);
    v56 = *(uint128_t *)local_1f8;
    *(float_u *)&local_298[40] = v44 * as_f32((uint32_t)v47);
    *(ptr_u *)&local_298[120] = (void *)self + 48 + v55;
    *(v256_u *)&local_1f8[96] = v48;
    *(v256_u *)&local_1f8[64] = v49;
    *(uint128_t *)&local_1f8[32] = v50;
    *(uint128_t *)&local_1f8[48] = v56;
    *(uint32_u *)&local_298[76] = *(uint32_u *)&local_1f8[24];
    v57 = 0;
    v58 = self;
    v59 = (void *)self + 684;
    v60 = (void *)self + 256;
    v61 = (void *)self + 568;
    do {
        v62 = *(float_u *)(local_298 + (v57 << 2) + 128);
        v63 = (void *)v58 + v55;
        v64 = v62 * *(float_u *)&local_298[44];
        v65 = v59 + v55;
        *(float_u *)v65 = f32_min_x86(v64, 1.0f) + *(float_u *)v65;
        sub_1451c9970(v63 + 48, v64 * v42, self->f0x12820_32);
        sub_1451c9970(v63 + 52, insert128(v23, as_u32(as_f32((uint32_t)v23) * v64), 0, 32), self->f0x12824_32);
        sub_1451c9970(v63 + 56, insert128(v24, as_u32(as_f32((uint32_t)v24) * v64), 0, 32), self->f0x12828_32);
        sub_1451c9970(v63 + 60, v64 * v51, self->f0x1282c_32);
        sub_1451c9970(v63 + 64, v52 * v64, self->f0x12830_32);
        sub_1451c9970(v63 + 68, v53 * v64, self->f0x12834_32);
        sub_1451c9970(v63 + 72, v64 * *(float_u *)&local_298[48], self->f0x12838_32);
        sub_1451c9970(v63 + 84, insert128(v27, as_u32(as_f32((uint32_t)v27) * v64), 0, 32), self->f0x12844_32);
        sub_1451c9970(v63 + 88, v54 * v64, self->f0x12848_32);
        v66 = v60 + v55;
        v67 = v66 - 32;
        v68 = v_shuffle32x8(zext256_32(as_u32(v64)), zext256_32(as_u32(v64)), 0, 0, 0, 0, 0, 0, 0, 0);
        *(v256_u *)v67 = v_fmuladd32x8(v68, *(v256_u *)&local_1f8[96], *(v256_u *)v67);
        *(v256_u *)v66 = v_fmuladd32x8(*(v256_u *)&local_1f8[64], v68, *(v256_u *)v66);
        v69 = v62 * *(float_u *)&local_298[40];
        v70 = v61 + v55;
        v71 = v70 - 24;
        v72 = v_shuffle32x4((uint128_t)as_u32(v69), (uint128_t)as_u32(v69), 0, 0, 0, 0);
        *(uint128_u *)v71 = v_fmuladd32x4(v72, *(uint128_u *)&local_1f8[48], *(uint128_u *)v71);
        v73 = v70 - 8;
        v74 = *(float_u *)&local_298[76];
        *(uint64_u *)v73 = v_fmuladd32x4(v72, *(uint128_u *)&local_1f8[32], (uint128_t)*(uint64_u *)v73);
        *(float_u *)v70 = f32_fma(v74, v69, *(float_u *)v70);
        v57 = v57 + 1;
        v58 = (void *)v58 + 44;
        v59 = v59 + 4;
        v60 = v60 + 64;
        v61 = v61 + 28;
    } while (v57 != 4);
    if ((uint8_t)sub_144e7af60(v14) == 0) {
        return;
    }
    v75 = *(uint32_u *)&g_149ed84a8;
    v76 = *(uint32_u *)&g_149ed84ac * v75 - 1;
    *(uint32_u *)&local_298[48] = *(uint32_u *)&g_149ed84b4;
    v77 = v76 < v14 ? v76 : v14;
    *(uint32_u *)&local_298[44] = *(uint32_u *)&g_149ed84b0;
    *(uint32_u *)&local_298[40] = *(uint32_u *)&g_149ed84a4;
    v78 = v77 / v75;
    v79 = v77 % v75;
    v80 = *(uint32_u *)&g_149ed84a0;
    *(uint128_t *)&local_298[96] = 0;
    *(uint128_t *)&local_298[80] = 0;
    v81 = *(ptr_u *)&local_298[120];
    *(uint32_u *)&local_1f8[96] = v80;
    *(float_u *)&local_1f8[64] = (float)(int64_t)(uint64_t)(v76 < v78 ? v76 : v78) + 0.0625f;
    v82 = 0;
    do {
        v83 = *(uint128_t *)&self->f0x12850_64;
        if ((uint8_t)sub_144e7a220(v14, v82) == 0) goto continue_b15;
        v84 = insert128(__clobbered_xmm4, as_u32(f32_fma(f32_fma(0.125f, (float)(int32_t)(v82 >> 3), *(float_u *)&local_1f8[64]), *(float_u *)&local_298[48], *(float_u *)&local_298[40])), 0, 32);
        v85 = f32_fma(f32_fma(0.125f, (float)(int32_t)(v82 & 7), (float)(int64_t)(uint64_t)(v76 >= v79 ? v79 : v76) + 0.0625f), *(float_u *)&local_298[44], *(float_u *)&local_1f8[96]);
        v86 = insert128(__clobbered_xmm4, as_u32(v85), 0, 32);
        local_168 = v83;
        v87 = v_shuffle32x4(v86, v84, 0, 4, 2, 3);
        v88 = v_shuffle32x4(v87, v86, 0, 1, 4, 4);
        local_178 = v_shuffle32x4(v87, v86, 0, 1, -1, 4);
        v89 = (uint32_t)sub_144e7ade0(&local_168, &local_178);
        v90 = (uint64_t)local_298 + (v89 << 2);
        v91 = v90 + 96;
        *(uint32_u *)v91 = *(uint32_u *)v91 + 1;
        v92 = *(uint128_t *)&self->f0x12850_64;
        v93 = v_fsub32x4(v88, v92);
        v94 = v_fmul32x4(v93, v93);
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = as_f32(rsqrtss((uint32_t)v95));
        v97 = sub_144d9ff70(&g_149e52eb8, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v95)), 0, 32) & insert128(v95, as_u32(f32_fma(f32_fma(-0.5f, v96 * v96 * as_f32((uint32_t)v95), 0.5f), v96, v96) * as_f32((uint32_t)v95)), 0, 32));
        v98 = v90 + 80;
        *(float_u *)v98 = as_f32((uint32_t)v97) + *(float_u *)v98;
        v99 = v_shuffle32x4(v_shuffle32x4(v87, sub_144e7a380(v85, v84), 0, 1, 4, 3), v86, 0, 1, 2, 4);
        v100 = v_fsub32x4(v99, v92);
        v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
        v102 = *(ptr_u *)&g_149e50650;
        local_158 = v99;
        v103 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v104 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)));
        v105 = as_f32(rsqrtss(as_u32(v104)));
        v106 = sub_144e7a270(v102, &local_158);
        v107 = (uint64_t)v81 + 656 + (v89 << 5);
        v108 = (void *)(v107 + 20);
        v109 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v104) & as_u32(f32_fma(f32_fma(-0.5f, v105 * v105 * v104, 0.5f), v105, v105) * v104));
        if (*(float_u *)v108 > v109) {
            v110 = *(uint32_u *)&local_298[52];
            *(uint8_t *)(v107 + 24) = 1;
            *(uint32_u *)(v107 + 16) = v110;
            *(float_u *)v108 = v109;
            *(uint128_t *)v107 = v88;
        }
        v111 = (uint64_t)v81 + 784 + ((uint32_t)v106 << 5);
        v112 = (void *)(v111 + 20);
        if (*(float_u *)v112 > *(float_u *)&local_218[16]) {
            v113 = *(uint32_u *)&local_298[52];
            *(uint8_t *)(v111 + 24) = 1;
            *(uint32_u *)(v111 + 16) = v113;
            *(float_u *)v112 = v109;
            *(uint128_t *)v111 = v88;
        }
    continue_b15:
        v82 = v82 + 1;
    } while (v82 != 64);
    v114 = *(float_u *)&local_298[56];
    v115 = *(uint32_u *)&local_298[96];
    v116 = *(ptr_u *)&local_298[120];
    if (v115 != 0) {
        v117 = (float)(int64_t)(uint64_t)v115;
        v118 = *(float_u *)&local_298[80] / v117;
        v119 = sub_144d9ff70(&g_149e52f60, insert128(__clobbered_xmm4, as_u32(v117 * 1.5625f), 0, 32));
        sub_1451c9970(v116 + 32, insert128(v119, as_u32(as_f32((uint32_t)v119) * v118), 0, 32), self->f0x12840_32);
        sub_1451c9970(v116 + 28, v118 * v114, self->f0x1283c_32);
    }
    v120 = *(uint32_u *)&local_298[100];
    if (v120 != 0) {
        v121 = (float)(int64_t)(uint64_t)v120;
        v122 = *(float_u *)&local_298[84] / v121;
        v123 = sub_144d9ff70(&g_149e52f60, insert128(__clobbered_xmm4, as_u32(v121 * 1.5625f), 0, 32));
        sub_1451c9970(v116 + 76, insert128(v123, as_u32(as_f32((uint32_t)v123) * v122), 0, 32), self->f0x12840_32);
        sub_1451c9970(v116 + 72, v122 * v114, self->f0x1283c_32);
    }
    v124 = *(uint32_u *)&local_298[104];
    if (v124 != 0) {
        v125 = (float)(int64_t)(uint64_t)v124;
        v126 = *(float_u *)&local_298[88] / v125;
        v127 = sub_144d9ff70(&g_149e52f60, insert128(__clobbered_xmm4, as_u32(v125 * 1.5625f), 0, 32));
        sub_1451c9970(v116 + 120, insert128(v127, as_u32(as_f32((uint32_t)v127) * v126), 0, 32), self->f0x12840_32);
        sub_1451c9970(v116 + 116, v126 * v114, self->f0x1283c_32);
    }
    v128 = *(uint32_u *)&local_298[108];
    if (v128 != 0) {
        v129 = (float)(int64_t)(uint64_t)v128;
        v130 = *(float_u *)&local_298[92] / v129;
        v131 = sub_144d9ff70(&g_149e52f60, insert128(__clobbered_xmm4, as_u32(v129 * 1.5625f), 0, 32));
        sub_1451c9970(v116 + 164, insert128(v131, as_u32(as_f32((uint32_t)v131) * v130), 0, 32), self->f0x12840_32);
        sub_1451c9970(v116 + 160, v130 * v114, self->f0x1283c_32);
    }
    return;
}

int32_t sub_144e7a220(uint32_t a1, uint32_t a2)
{
    if (a2 > 63) {
        return 0;
    }
    return sub_144e7a250(sub_144e7a630(a1), a2);
}

int8_t sub_144e7a250(struct s_144e7a250_0 *a1, uint64_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x20_64 >> (a2 & 0x3f)) & 1;
}

int32_t sub_144e7a270(void *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;
    v256_t v4;
    uint128_t local_68;
    uint8_t local_58[64];

    v1 = *(uint128_t *)a2;
    *(uint128_t *)local_58 = v1;
    v2 = sub_144db2a60(sub_144db2a80(a1 + 0x4c50, local_58), 0);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(v256_u *)(v2 + 16);
        *(v256_u *)&local_58[32] = *(v256_u *)(v2 + 48);
        *(v256_u *)local_58 = v4;
        local_68 = v1;
        v3 = (uint32_t)sub_144e7a2f0(local_58, &local_68, 0.0f);
    }
    return v3;
}

int32_t sub_144e7a2f0(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    bool v11;

    v1 = v_fsub32x4(v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 2, 7), v_shuffle32x4(0, *(uint128_u *)(a1 + 48), 4, 5, 2, 7));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)(a1 + 16)), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)a1), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) >= 0.0f;
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) >= a3 ? (uint32_t)v11 : (uint32_t)((uint64_t)v11 + 2);
}

float sub_144e7a380(float a1, uint128_t a2)
{
    uint32_t v1, v9, v11;
    float v2, v3, v6, v7, v14;
    int32_t v4, v5;
    uint128_t v8, v10, v12, v13, v15, v16;
    uint32_t local_70;
    uint32_t local_6c;

    if (*(uint8_t *)&g_1476d5b50 != 1) {
        v1 = 0;
    } else {
        local_6c = 0;
        local_70 = 0;
        v2 = f32_fma(-0.5f, *(float_u *)&g_1476d5b18, a1);
        v3 = f32_fma(-0.5f, *(float_u *)&g_1476d5b1c, as_f32((uint32_t)a2));
        sub_144e78950(&local_6c, &local_70, v2, insert128(a2, as_u32(v3), 0, 32));
        v4 = local_6c;
        v5 = local_70;
        v6 = f32_fma(-(v2 - *(float_u *)&g_1476d5af0), *(float_u *)&g_1476d5b20, (float)v4);
        v7 = f32_fma(v3 - *(float_u *)&g_1476d5af4, *(float_u *)&g_1476d5b24, -(float)v5);
        ((uint64_t (*)(FD_ANYARGS))sub_144e7a4c0)((uint32_t)v4, (uint32_t)v5,   &v8);
        v9 = v4 + 1;
        ((uint64_t (*)(FD_ANYARGS))sub_144e7a4c0)(v9, (uint32_t)v5,   &v10);
        v11 = v5 + 1;
        ((uint64_t (*)(FD_ANYARGS))sub_144e7a4c0)((uint32_t)v4, v11,   &v12);
        ((uint64_t (*)(FD_ANYARGS))sub_144e7a4c0)(v9, v11,   &v13);
        v14 = f32_fma(v7, as_f32((uint32_t)v12) - as_f32((uint32_t)v8), as_f32((uint32_t)v8));
        v15 = v_fsub32x4(v_shuffle32x4(v10, v13, 0, 4, 2, 3), v_shuffle32x4(insert128(v12, as_u32(v14), 0, 32), v10, 0, 4, 2, 3));
        v16 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
        v1 = as_u32(f32_fma(v6, f32_fma(-v7, as_f32((uint32_t)v16), -as_f32((uint32_t)v15)), v14));
    }
    return as_f32(v1);
}

uint64_t sub_144e7a4c0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v7, v10, v11;
    int32_t v3, v6;
    uint8_t v8;
    uint64_t v9;
    struct s_144e7a5d0_0 *v12;
    uint32_t local_28;
    uint32_t local_24;

    v1 = *(uint32_u *)&g_1476d5b28;
    v2 = a1 / v1;
    v3 = a1 % v1;
    v4 = *(uint32_u *)&g_1476d5b2c;
    v5 = a2 / v4;
    v6 = a2 % v4;
    v7 = *(uint32_u *)&g_1476d5b30;
    if (v7 <= v2) {
        v8 = 0;
    } else {
        v8 = *(uint32_u *)&g_1476d5b34 > v5;
    }
    if (v8 == 0) {
        v9 = v5;
    } else {
        v10 = *(uint32_u *)(*(uint64_u *)&g_1476d5b48 + ((uint64_t)(v7 * v5 + v2) << 2));
        v11 = ~v10;
        if ((v11 & 0x3fffff) == 0) {
            v9 = v11;
        } else {
            v9 = sub_144da24a0(&g_148002788, v10);
            if (v9 != 0) {
                v9 = *(uint64_u *)v9;
                if (v9 != 0) {
                    v12 = *(ptr_u *)(v9 + 16);
                    if (v12 != NULL) {
                        return sub_144e7a5d0(v12, (uint32_t)(~(v3 >> 31) & v3), (uint32_t)(~(v6 >> 31) & v6));
                    }
                }
            }
        }
    }
    if (*(uint64_u *)&g_1476d5918 != 0) {
        local_24 = 0;
        local_28 = 0;
        v9 = sub_145150b00(&local_24, &local_28, a1, a2);
        if ((uint8_t)v9 != 0) {
            return sub_144de4c80(&g_1476d58d0, local_24, local_28);
        }
    }
    return v9;
}

uint64_t sub_144e7a5d0(struct s_144e7a5d0_0 *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1, v5;
    int32_t v2, v3;
    uint8_t v4;

    if (a1->f0x4_32 <= a3) {
        return sub_144e78af0(a1->f0x18_32, a1->f0x30_32, 0);
    }
    v1 = a1->f0x48_64 + ((int64_t)(int32_t)a3 << 3);
    v2 = *(uint16_u *)v1;
    v3 = *(uint16_u *)(v1 + 2) + (uint32_t)v2;
    if (v2 > a2) {
        v4 = 0;
    } else {
        v4 = v3 > a2;
    }
    if (v4 != 0) {
        v5 = *(uint8_t *)(a1->f0x58_64 + (a2 + (int64_t)*(int32_u *)(v1 + 4)));
        return sub_144e78af0(a1->f0x18_32, a1->f0x30_32, v5);
    }
    return sub_144e78af0(a1->f0x18_32, a1->f0x30_32, 0);
}

void *sub_144e7a630(uint32_t a1)
{
    void *r15;
    uint32_t v1, v2, v3, v4, v5, v9, v12, v13, v15, v16, v21, v24, v25, v28, v32, v34;
    float v6, v7, v8, v10, v11, v14, v20, v22, v23, v26;
    uint64_t v17, v19, v31, v33, v35;
    void *v18, *v29;
    int32_t v27;
    uint8_t v30;
    uint8_t local_e0[56];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[32];

    if (a1 == -1) {
        r15 = NULL;
        return r15;
    }
    v1 = *(uint32_u *)&g_149ed84a8;
    v2 = *(uint32_u *)&g_149ed84ac * v1 - 1;
    v3 = v2 < a1 ? v2 : a1;
    v4 = v3 / v1;
    v5 = v3 % v1;
    v6 = f32_fma(*(float_u *)&g_149ed84b4, (float)(int64_t)(uint64_t)(v2 < v4 ? v2 : v4) + 0.5f, *(float_u *)&g_149ed84a4);
    v7 = f32_fma(*(float_u *)&g_149ed84b0, (float)(int64_t)(uint64_t)(v2 >= v5 ? v5 : v2) + 0.5f, *(float_u *)&g_149ed84a0);
    v8 = *(float_u *)&g_149ed848c;
    if (!(v6 >= v8)) {
        v9 = 0xffffffff;
    } else {
        v10 = *(float_u *)&g_149ed849c;
        if (!(f32_fma(v10, (float)(int64_t)(uint64_t)*(uint32_u *)&g_149ed8494, v8) > v6)) {
            v9 = 0xffffffff;
        } else {
            v9 = f32_to_i64_trunc(f32_fma(f32_round_floor(v6 * 100.0f), 0.01f, -v8) / v10);
        }
    }
    v11 = *(float_u *)&g_149ed8488;
    v12 = *(uint32_u *)&g_149ed8490;
    if (!(v7 >= v11)) {
        v13 = 0xffffffff;
    } else {
        v14 = *(float_u *)&g_149ed8498;
        if (!(f32_fma(v14, (float)(int64_t)(uint64_t)v12, v11) > v7)) {
            v13 = 0xffffffff;
        } else {
            v13 = f32_to_i64_trunc(f32_fma(f32_round_floor(v7 * 100.0f), 0.01f, -v11) / v14);
        }
    }
    if (v12 <= v13) {
        r15 = NULL;
        return r15;
    }
    if (*(uint32_u *)&g_149ed8494 <= v9) {
        r15 = NULL;
        return r15;
    }
    v15 = v13 + v12 * v9;
    if (v15 == -1) {
        r15 = NULL;
        return r15;
    }
    v16 = (uint32_t)sub_144e7aa20(&g_149ed8480, v15);
    if (v16 == -1) {
        r15 = NULL;
        return r15;
    }
    v17 = *(uint64_u *)(*(uint64_u *)&g_149ed8860 + ((uint64_t)v16 << 4));
    if (v17 == 0) {
        r15 = NULL;
        return r15;
    }
    v18 = *(ptr_u *)(*(uint64_u *)&g_149ed8568 + ((uint64_t)v16 << 3));
    if (v18 == NULL) {
        r15 = NULL;
        return r15;
    }
    v19 = *(uint64_u *)v18;
    local_a8 = v19;
    sub_144e7aa90(&g_149ed8480, local_e0, &local_a8);
    v20 = *(float_u *)&local_e0[4];
    if (!(v6 >= v20)) {
        v21 = 0xffffffff;
    } else {
        v22 = *(float_u *)&local_e0[20];
        if (!(f32_fma(v22, (float)(int64_t)(uint64_t)*(uint32_u *)&local_e0[12], v20) > v6)) {
            v21 = 0xffffffff;
        } else {
            v21 = f32_to_i64_trunc(f32_fma(f32_round_floor(v6 * 100.0f), 0.01f, -v20) / v22);
        }
    }
    v23 = *(float_u *)local_e0;
    v24 = *(uint32_u *)&local_e0[8];
    if (!(v7 >= v23)) {
        v25 = 0xffffffff;
    } else {
        v26 = *(float_u *)&local_e0[16];
        if (!(f32_fma(v26, (float)(int64_t)(uint64_t)v24, v23) > v7)) {
            v25 = 0xffffffff;
        } else {
            v25 = f32_to_i64_trunc(f32_fma(f32_round_floor(v7 * 100.0f), 0.01f, -v23) / v26);
        }
    }
    if (v24 <= v25) {
        r15 = NULL;
        return r15;
    }
    if (*(uint32_u *)&local_e0[12] <= v21) {
        r15 = NULL;
        return r15;
    }
    v27 = v25 + v24 * v21;
    if (v27 == -1) {
        r15 = NULL;
        return r15;
    }
    if (*(uint8_t *)&g_149ed84c0 != 1) {
        r15 = (void *)(v17 + (int64_t)v27 * 48);
        return r15;
    }
    if (*(uint32_u *)&g_149ed8574 == 0) {
        r15 = (void *)(v17 + (int64_t)v27 * 48);
        return r15;
    }
    *(ptr_u *)&local_98[8] = local_88;
    *(uint64_u *)local_98 = 8;
    if ((uint8_t)sub_1456a36b0(&g_149ed8480, (uint32_t)v19, v19 >> 32, local_98) != 0) {
        v28 = *(uint32_u *)&local_98[4];
        v29 = *(ptr_u *)&local_98[8];
        v30 = 1;
        *(uint64_u *)&local_e0[48] = v28;
        if (v28 != 0) {
            v31 = *(uint64_u *)&g_149ed8578;
            v32 = *(uint32_u *)&g_149ed886c;
            *(uint64_u *)&local_e0[40] = *(uint64_u *)&g_149ed8870;
            *(uint64_u *)&local_e0[32] = v31;
            *(uint64_u *)&local_e0[24] = (int64_t)v27 * 48;
            v33 = 0;
            do {
                v34 = *(uint32_u *)(v29 + (v33 << 2));
                if (v34 >= v32) goto continue_b38;
                v35 = *(uint64_u *)(*(uint64_u *)&local_e0[40] + ((uint64_t)v34 << 4));
                if (v35 == 0) goto continue_b38;
                if (*(uint64_u *)(*(uint64_u *)&local_e0[32] + ((uint64_t)v34 << 3)) == 0) goto continue_b38;
                r15 = (void *)(v35 + *(uint64_u *)&local_e0[24]);
                if ((uint8_t)sub_1448425f0(r15) != 0) {
                    v30 = 0;
                    goto L_b29;
                }
            continue_b38:
                v33 = v33 + 1;
            } while (*(uint64_u *)&local_e0[48] != v33);
        }
    } else {
        v29 = *(ptr_u *)&local_98[8];
        v30 = 1;
    }
L_b29:
    *(uint32_u *)&local_98[4] = 0;
    if ((void *)local_88 != v29 && v29 != NULL) {
        sub_144d9c130(v29);
    }
    if (v30 == 0) {
        return r15;
    }
    r15 = (void *)(v17 + (int64_t)v27 * 48);
    return r15;
}

int32_t sub_144e7aa20(struct s_144e7aa50_0 *a1, uint32_t a2)
{
    uint32_t local_10;
    uint32_t local_c;

    sub_144e7aa50(a1, a2, &local_c, &local_10);
    return sub_144e7ab20(a1, local_c, local_10);
}

void sub_144e7aa50(struct s_144e7aa50_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0x10_32;
    v2 = a1->f0x14_32 * v1 - 1;
    *(uint32_u *)a3 = (v2 >= a2 ? a2 : v2) % v1 + a1->f0x38_32;
    v3 = a1->f0x10_32;
    v4 = a1->f0x14_32 * v3 - 1;
    *(uint32_u *)a4 = (v4 >= a2 ? a2 : v4) / v3 + a1->f0x3c_32;
    return;
}

double sub_144e7aa90(struct s_144e7aa90_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_u *)((void *)a1 + 76);
    v2 = a1->f0x50_32;
    local_48 = *(uint128_t *)a3;
    local_38 = v1;
    sub_144e7ab00(&local_38, &local_50, &local_48);
    v3 = local_50;
    *(uint64_u *)a2 = v3;
    *(uint128_u *)(a2 + 8) = v_shuffle32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0), 2, 2, 6, 7);
    return as_f64(v3);
}

uint128_t sub_144e7ab00(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;

    v1 = *(uint32_u *)a1;
    v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), v_sitof32x4(*(uint128_u *)a3));
    *(uint64_u *)a2 = v2;
    return v2;
}

int32_t sub_144e7ab20(struct s_144e7ab20_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4;
    struct s_144e7ab20_32 *v2;

    if (a1->f0xe4_32 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1->f0xe8_64 + (v1 << 3));
        if (v2->f0x0_32 != a2 || v2->f0x4_32 != a3) goto continue_b4;
        v3 = *(uint64_u *)(a1->f0x0_64 + 88);
        if (v3 != (uint64_t)class_146681f30__vf11) {
            if (v3 != (uint64_t)class_146681fd0__vf11) {
                if (v3 != (uint64_t)class_146682170__vf11_off1) {
                    v4 = ((fn_t)v3)(a1, (uint32_t)v1, 0);
                } else {
                    v4 = class_146682170__vf11_off1((struct class_146681e90 *)a1, (uint32_t)v1, 0);
                }
            } else {
                v4 = class_146681fd0__vf11((struct class_146681fd0 *)a1, (uint32_t)v1, 0);
            }
        } else {
            v4 = class_146681f30__vf11((struct class_146681f30 *)a1, (uint32_t)v1, 0);
        }
        if ((uint8_t)v4 != 0) {
            return v1;
        }
    continue_b4:
        v1 = v1 + 1;
    } while (v1 < a1->f0xe4_32);
    return 0xffffffff;
}

int32_t class_146681f30__vf11(struct class_146681f30 *self, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    void *v2;

    if (a3 != 0) {
        v1 = 1000;
    } else {
        v1 = 984;
    }
    v2 = (void *)self + v1;
    if (*(uint32_u *)(v2 + 4) <= a2) {
        return 0;
    }
    return sub_144e7ac10(*(uint64_u *)(v2 + 8) + ((uint64_t)a2 << 4) + 8);
}

int8_t sub_144e7ac10(void *a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v11, v12, v13, v14, v16;
    struct s_144e7ac10_33 *v3;
    bool v8;
    struct s_144e7ac10_32 *v10;
    uint8_t v15;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = *(uint32_u *)a1;
    v2 = v1 & 0x90000000;
    if (v2 != 0x10000000) {
        if ((int32_t)v1 < 0) {
            __trap("bp");
        }
        if (!((v1 >> 28) & 1)) {
            return 0;
        }
        if ((v1 >> 30) & 1) {
            return 1;
        }
        sub_144d9ede0(&local_20, v1 & 0xfffffff);
        v3 = (struct s_144e7ac10_33 *)sub_144d9eda0();
        v4 = local_20;
        v5 = v4 & 0xfffffff;
        v6 = v5 != 0xfffffff ? v5 : 0xffffffff;
        if (!((*(uint32_u *)(v3->f0x16850_64 + ((uint64_t)(v6 >> 5) << 2)) >> (v6 & 0x1f)) & 1)) {
            return 0;
        }
        local_1c = v4;
        if ((uint8_t)sub_144da2360(&local_1c) == 0) {
            return 0;
        }
        v7 = *(uint32_u *)a1;
        v8 = v1 == v7;
        *(uint32_u *)a1 = v8 ? v1 | 0x40000000 : v7;
        v9 = v8 ? (uint64_t)v1 : (uint64_t)v7;
    } else {
        if (v1 >= 0x40000000) {
            return 1;
        }
        sub_144d9ede0(&local_20, v1 & 0xfffffff);
        v10 = (struct s_144e7ac10_32 *)sub_144d9eda0();
        v11 = local_20;
        v12 = v11 & 0xfffffff;
        if (v12 == 0xfffffff) {
            v13 = 0xffffffff;
        } else {
            v13 = v12;
        }
        if (!((*(uint32_u *)(v10->f0x16850_64 + ((uint64_t)(v13 >> 5) << 2)) >> (v13 & 0x1f)) & 1)) {
            return 0;
        }
        local_1c = v11;
        if ((uint8_t)sub_144da2360(&local_1c) == 0) {
            return 0;
        }
        v14 = *(uint32_u *)a1;
        v8 = v1 == v14;
        *(uint32_u *)a1 = v8 ? v1 | 0x40000000 : v14;
        v9 = v8 ? (uint64_t)v1 : (uint64_t)v14;
    }
    v15 = 1;
    if (v8) {
        return v15;
    }
    v16 = local_20 & 0xfffffff;
    if (v16 != 0xfffffff) {
        if (v16 == (v9 & 0xfffffff) && (v9 & 0x40000000) != 0) {
            return v15;
        }
    }
    __trap("bp");
}

int32_t class_146681fd0__vf11(struct class_146681fd0 *self, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = (uint32_t)a3 << 4;
    if (*(uint32_u *)((void *)self + v1 + 2108) <= a2) {
        return 0;
    }
    return sub_144e7ac10(*(uint64_u *)((void *)self + (v1 + 2104) + 8) + ((uint64_t)a2 << 4) + 8);
}

int32_t class_146682170__vf11_off1(struct class_146681e90 *self, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = (uint32_t)a3 << 4;
    if (*(uint32_u *)((void *)self + v1 + 1044) <= a2) {
        return 0;
    }
    return sub_144e7ac10(*(uint64_u *)((void *)self + (v1 + 1040) + 8) + ((uint64_t)a2 << 4) + 8);
}

uint64_t sub_144e7ade0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    float v12;
    uint64_t v13;
    uint128_t local_38;
    uint128_t local_28;

    sub_144e7aee0(&local_28, 0);
    sub_144e7aee0(&local_38, 2);
    v1 = v_fsub32x4(v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 2, 7), v_shuffle32x4(0, *(uint128_u *)a1, 4, 5, 2, 7));
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    v7 = v_shuffle32x4(v_fmul32x4(v6, local_28), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v6, local_38), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    if (v12 >= 0.0f) {
        if (as_f32((uint32_t)v11) >= 0.0f) {
            v13 = !(v12 >= 0.707f);
        } else {
            v13 = (uint64_t)!(v12 >= 0.707f) * 3;
        }
    } else if (as_f32((uint32_t)v11) >= 0.0f) {
        v13 = 2 - (uint32_t)!(-0.707f >= v12);
    } else {
        v13 = (uint32_t)!(-0.707f >= v12) + 2;
    }
    return v13;
}

__regs_t sub_144e7aee0(void *a1, uint64_t a2)
{
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v2;

    v1 = (uint32_t)a2;
    v2 = *(int32_u *)(g_14676df4c + (v1 << 2)) + (uint64_t)g_14676df4c;
    switch (v1) {
    case 0:
        *(uint64_u *)a1 = 0x3f80000000000000;
        *(uint64_u *)(a1 + 8) = 0;
        return __regs(  v2,   0x3f80000000000000);
    case 1:
        *(uint64_u *)a1 = 0x3f34fdf43f34fdf4;
        *(uint64_u *)(a1 + 8) = 0x3f34fdf400000000;
        return __regs(  v2,   u128(0x3f34fdf400000000, 0x3f34fdf43f34fdf4));
    case 2:
        *(uint64_u *)a1 = 0x3f800000;
        *(uint64_u *)(a1 + 8) = 0;
        return __regs(  v2,   0x3f800000);
    case 3:
        *(uint64_u *)a1 = 0xbf34fdf43f34fdf4;
        *(uint64_u *)(a1 + 8) = 0x3f34fdf400000000;
        return __regs(  v2,   u128(0x3f34fdf400000000, 0xbf34fdf43f34fdf4));
    case 4:
        *(uint64_u *)a1 = 0xbf80000000000000;
        *(uint64_u *)(a1 + 8) = 0;
        return __regs(  v2,   0xbf80000000000000);
    case 5:
        *(uint64_u *)a1 = 0xbf34fdf4bf34fdf4;
        *(uint64_u *)(a1 + 8) = 0xbf34fdf400000000;
        return __regs(  v2,   u128(0xbf34fdf400000000, 0xbf34fdf4bf34fdf4));
    case 6:
        *(uint64_u *)a1 = 0xbf800000;
        *(uint64_u *)(a1 + 8) = 0xbf80000000000000;
        return __regs(  v2,   u128(0xbf80000000000000, 0xbf800000));
    case 7:
        *(uint64_u *)a1 = 0x3f34fdf4bf34fdf4;
        *(uint64_u *)(a1 + 8) = 0xbf34fdf400000000;
        return __regs(  v2,   u128(0xbf34fdf400000000, 0x3f34fdf4bf34fdf4));
    default:
        __indirect_jump(__undef64(),   v2,   a1,   a2,   g_14676df4c,   r9,   r10,   r11);
    }
}

int8_t sub_144e7af60(uint32_t a1)
{
    struct s_144e7af60_32 *v1;
    uint8_t v2;

    v1 = (struct s_144e7af60_32 *)sub_144e7a630(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_64 != 0;
    }
    return v2;
}
