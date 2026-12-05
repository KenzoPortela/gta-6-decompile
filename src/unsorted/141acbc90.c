#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141acbc90.h"
#include "unsorted/140001000.h"
#include "unsorted/140035d60.h"
#include "unsorted/140037fc0.h"
#include "unsorted/1401efa40.h"
#include "unsorted/140606980.h"
#include "unsorted/140830720.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/140ccb860.h"
#include "unsorted/14119b1c0.h"
#include "unsorted/141711c50.h"
#include "unsorted/141890c30.h"
#include "unsorted/1420331e0.h"
#include "unsorted/1435b8e30.h"
#include "unsorted/1452d3bc0.h"
#include "unsorted/145380a80.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_141acbc90(struct s_141acbca0_0 *a1, uint64_t a2, void *a3, struct s_141acbca0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    return sub_141acbca0(a1, a2, a3, a4, a5, a6, a7);
}

uint64_t sub_141acbca0(struct s_141acbca0_0 *a1, uint64_t a2, uint64_t a3, struct s_141acbca0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v13, v14, v26, v28, v47, v49, v59, v67, v76, v80, v100, v148, v150, v151, v152, v167,
        v171, v173;
    uint16_t v2;
    float v3, v10, v86, v87, v119, v165;
    uint32_t v4, v15, v18, v20, v24, v25, v27, v31, v32, v37, v43, v44, v48, v57, v60, v61, v68, v70,
        v71, v72, v78, v79, v81, v83, v85, v90, v91, v92, v94, v95, v97, v98, v123, v126, v129, v155,
        v157, v159, v160, v161, v163, v164, v166, v168, v169, v170, v172, v174, v176, v177, v178, v179,
        v180, v181, v182;
    void *v5, *v6, *v11, *v33, *v77, *v89, *v154;
    uint128_t v7, v8, v9, v12, v16, v17, v21, v23, v29, v30, v34, v35, v36, v38, v39, v40, v45, v46, v50,
        v51, v52, v53, v54, v55, v56, v58, v62, v63, v64, v66, v73, v74, v75, v82, v84, v88, v99, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v120, v121, v122, v124, v125, v127, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v146, v147, v156, v158, v175;
    struct s_141acbca0_35 *v19;
    struct s_141acbca0_36 *v22;
    uint8_t v41, v42, v93, v96, v145, v162;
    struct s_145380a80_0 *v65;
    struct s_141acbca0_38 *v69;
    struct s_141acbca0_40 *v101;
    struct s_141acbca0_41 *v128;
    bool v149;
    struct s_141acbca0_43 *v153;
    uint8_t local_7c8[168];
    uint8_t local_71d[65];
    uint8_t local_6dc[20];
    uint8_t local_6c8[512];
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[32];
    uint8_t local_228[112];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[64];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    *(uint8_t *)local_71d = 0;
    *(uint64_u *)&local_6c8[216] = a3;
    *(uint64_u *)&local_6c8[208] = a2;
    v1 = sub_140830ac0(a1->f0xf8_32);
    v2 = a1->f0xce_16;
    if (v2 < 2) {
        return v1;
    }
    v3 = a4->f0x8_f32;
    *(uint64_u *)&local_6c8[200] = v1;
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = (void *)a7;
    *(uint64_u *)local_6c8 = 0;
    v6 = (void *)a4 + 96;
    v7 = *(uint128_t *)v6;
    *(uint32_u *)&local_6c8[12] = v4;
    *(uint32_u *)&local_71d[17] = (uint32_t)(v3 > 0.0f) + 1;
    *(ptr_u *)&local_6c8[72] = v6;
    sub_1452d3bc0(&local_168, 1);
    sub_1452d3bc0(&local_178, 1);
    v8 = *(uint128_t *)v6;
    v9 = v_shuffle32x4(local_178, local_168, 0, 4, 1, 5);
    *(uint32_u *)&local_71d[9] = *(uint32_u *)&g_14abbef40;
    *(uint128_t *)&local_6c8[224] = v8;
    *(uint128_t *)&local_6c8[336] = v9;
    *(uint64_u *)&local_6dc[4] = f32_to_i64_trunc(*(float_u *)&g_146be96e4 * 1000.0f);
    v10 = *(float_u *)(*(uint64_u *)(*(uint64_u *)&g_1491884f8 + 792) + 136);
    v11 = (void *)*(uint64_t __seg_gs *)0x58;
    v12 = (uint128_t)as_u32(v10 * v10);
    *(uint128_t *)&local_6c8[240] = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v13 = *(uint64_u *)v11;
    *(uint32_u *)&local_71d[1] = 0xffffffff;
    *(uint64_u *)&local_71d[37] = v2;
    *(uint128_t *)&local_6c8[112] = v7;
    *(uint64_u *)&local_6c8[56] = v13 + 4776;
    *(uint32_u *)&local_71d[13] = (uint64_t)v2 - 1;
    v14 = 1;
    v15 = v2;
    v1 = 0;
    v16 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v17 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    for (;;) {
        if ((uint32_t)v14 != v15) {
            *(uint64_u *)&local_6dc[12] = v1;
            for (;;) {
                v18 = v14 - 1;
                v19 = (struct s_141acbca0_35 *)sub_145380a80(a1, v18);
                v20 = v14 + 1;
                __unknown("unlifted vcvtph2ps",   v19->f0xc_16,   &v21);
                v1 = sub_1435c2d30(v21);
                if ((uint8_t)v1 != 0) goto continue_b6;
                v22 = (struct s_141acbca0_36 *)sub_145380a80(a1, (uint32_t)v14);
                __unknown("unlifted vcvtph2ps",   v22->f0xc_16,   &v23);
                v1 = sub_1435c2d30(v23);
                if ((uint8_t)v1 == 0) break;
            continue_b6:
                if ((uint32_t)*(uint64_u *)&local_71d[37] == v20) goto L_b62;
                v14 = v20;
            }
            v24 = a4->f0x50_32;
            v25 = v22->f0x1c_32;
            *(ptr_u *)&local_6c8[64] = a1;
            v26 = sub_1435bb6c0(v25, v24);
            v27 = v19->f0x1c_32;
            *(uint32_u *)&local_71d[5] = v26;
            v28 = sub_1435bb6c0(v27, v24);
            v29 = v19->f0x0_32;
            v30 = v19->f0x0_64;
            v31 = v22->f0x20_32;
            v32 = v19->f0x20_32;
            v33 = (void *)a7;
            v34 = v_shuffle32x4(v21, (uint128_t)v19->f0x14_32, 0, 4, 2, 3);
            v35 = v19->f0x10_32;
            v36 = v_shuffle32x4(v23, (uint128_t)v22->f0x14_32, 0, 4, 2, 3);
            v37 = v19->f0x18_32;
            *(uint32_u *)&local_7c8[160] = v22->f0x18_32;
            *(uint32_u *)&local_7c8[164] = v31 >> 16;
            v38 = v_shuffle32x4(v30, v29, 0, 1, 5, 4);
            v39 = v_shuffle32x4((uint128_t)v22->f0x0_64, (uint128_t)v22->f0x0_32, 0, 1, 5, 4);
            v40 = v22->f0x10_32;
            v41 = v32 >> 16;
            v42 = *(uint8_t *)v33;
            *(uint128_t *)&local_6c8[160] = v39;
            if (v42 != 1) {
                *(uint128_t *)&local_6c8[80] = v17;
                v43 = v32;
                v44 = v31;
            } else {
                v45 = *(uint128_t *)&local_6c8[224];
                *(uint128_t *)&local_6c8[176] = v40;
                *(uint128_t *)&local_6c8[80] = v_fmax_x86_32x4(v39, v_fmax_x86_32x4(v38, v17));
                local_388 = v45;
                local_378 = v38;
                v46 = *(uint128_t *)&local_6c8[240];
                local_398 = v46;
                *(uint32_u *)&local_6c8[16] = v31;
                *(uint32_u *)&local_7c8[156] = v32;
                v47 = sub_1435c2d50(v37, &local_378, *(uint32_u *)&local_71d[9], *(uint64_u *)&local_6dc[4], &local_388, &local_398, (uint8_t)(v32 >> 16) & 1);
                v48 = (uint8_t)v47 != 0 ? *(uint32_u *)&local_71d[1] : v18;
                local_3b8 = v45;
                local_3a8 = v39;
                local_3c8 = v46;
                v49 = sub_1435c2d50(*(uint32_u *)&local_7c8[160], &local_3a8, *(uint32_u *)&local_71d[9], *(uint64_u *)&local_6dc[4], &local_3b8, &local_3c8, (uint8_t)(v31 >> 16) & 1);
                v40 = *(uint128_t *)&local_6c8[176];
                v43 = *(uint32_u *)&local_7c8[156];
                v44 = *(uint32_u *)&local_6c8[16];
                *(uint32_u *)&local_71d[1] = (uint8_t)v49 != 0 ? v48 : (uint32_t)v14;
                v16 = v_fmin_x86_32x4(v39, v_fmin_x86_32x4(v38, v16));
            }
            __unknown("unlifted vcvtph2ps",   v35,   &v50);
            v15 = *(uint64_u *)&local_71d[37];
            *(uint32_u *)&local_71d[25] = v37;
            *(uint32_u *)&local_7c8[156] = v28;
            __unknown("unlifted vcvtph2ps",   v40,   &v51);
            v52 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(v43 & 0xff));
            v53 = v_shuffle32x4(v34, v_shuffle32x4(v52, v52, 0, 0, 0, 0), 0, 4, 1, 5);
            *(uint128_t *)&local_6c8[144] = v53;
            v54 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(v44 & 0xff));
            v55 = v_shuffle32x4(v51, v51, 0, 1, -1, 4);
            v56 = v_shuffle32x4(v36, v_shuffle32x4(v54, v54, 0, 0, 0, 0), 0, 4, 1, 5);
            v57 = v20;
            v58 = v_shuffle32x4(v50, v50, 0, 1, -1, 4);
            v59 = v41;
            v60 = v28;
            v61 = v37;
            v62 = v38;
            for (;;) {
                v63 = *(uint128_t *)&local_6c8[144];
                v64 = *(uint128_t *)&local_6c8[160];
                *(uint8_t *)&local_7c8[155] = v41;
                v65 = *(ptr_u *)&local_6c8[64];
                *(uint128_t *)&local_6c8[144] = v56;
                *(uint128_t *)&local_6c8[128] = v38;
                *(uint128_t *)&local_6c8[256] = v63;
                *(uint128_t *)&local_6c8[32] = v64;
                if (v57 != v15) {
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(sub_145380a80(v65, v57) + 12),   &v66);
                    v67 = sub_1435c2d30(v66);
                    *(uint32_u *)&local_71d[53] = v67;
                    v68 = v57 - (uint8_t)v67;
                } else {
                    v68 = *(uint32_u *)&local_71d[13];
                    *(uint32_u *)&local_71d[53] = 0;
                }
                v69 = (struct s_141acbca0_38 *)sub_145380a80(v65, v68);
                v70 = v69->f0x20_32;
                v71 = a4->f0x50_32;
                v72 = v69->f0x1c_32;
                v73 = v_shuffle32x4((uint128_t)v69->f0x0_64, (uint128_t)v69->f0x0_32, 0, 1, 5, 4);
                *(uint128_t *)&local_6c8[304] = v69->f0x10_32;
                __unknown("unlifted vcvtph2ps",   v69->f0xc_16,   &v74);
                v75 = v_shuffle32x4(v74, (uint128_t)v69->f0x14_32, 0, 4, -1, -1);
                v76 = sub_1435bb6c0(v72, v71);
                v77 = (void *)a7;
                v78 = v70 & 0x10000;
                v79 = v69->f0x18_32;
                *(uint32_u *)&local_71d[61] = v76;
                *(uint128_t *)&local_6c8[160] = v73;
                if (*(uint8_t *)v77 == 1) {
                    *(uint128_t *)&local_6c8[80] = v_fmax_x86_32x4(v73, *(uint128_t *)&local_6c8[80]);
                    local_3e8 = *(uint128_t *)&local_6c8[224];
                    local_3d8 = v73;
                    local_3f8 = *(uint128_t *)&local_6c8[240];
                    v80 = sub_1435c2d50(v79, &local_3d8, *(uint32_u *)&local_71d[9], *(uint64_u *)&local_6dc[4], &local_3e8, &local_3f8, v78 != 0);
                    *(uint32_u *)&local_71d[1] = (uint8_t)v80 == 0 ? v68 : *(uint32_u *)&local_71d[1];
                    v16 = v_fmin_x86_32x4(v73, v16);
                }
                v81 = a4->f0x1c_32;
                v15 = *(uint64_u *)&local_71d[37];
                v82 = (uint128_t)as_u32(0.003921569f * (float)(int32_t)(uint32_t)(uint8_t)v70);
                *(uint32_u *)&local_71d[57] = v79;
                v56 = v_shuffle32x4(v75, v_shuffle32x4(v82, v82, 0, 0, 0, 0), 0, 4, 1, 5);
                if (v81 == 0) {
                    v83 = (*(uint32_u *)&local_71d[5] ^ 0xf) | (*(uint32_u *)&local_7c8[156] ^ 0xf);
                    v84 = *(uint128_t *)&local_6c8[128];
                } else {
                    v84 = *(uint128_t *)&local_6c8[128];
                    v83 = (*(uint32_u *)&local_71d[5] ^ 0xf) | (*(uint32_u *)&local_7c8[156] ^ 0xf);
                    if (((*(uint8_t *)&local_7c8[155] | *(uint8_t *)&local_7c8[164]) & 1) == 0) {
                        v85 = *(uint32_u *)&local_7c8[160];
                        v62 = v84;
                        v58 = v55;
                        v41 = *(uint32_u *)&local_7c8[164];
                        v38 = *(uint128_t *)&local_6c8[32];
                        v60 = *(uint32_u *)&local_7c8[156];
                        goto L_b57;
                    }
                }
                if (v83 == 0) {
                    v85 = *(uint32_u *)&local_7c8[160];
                    v62 = v84;
                    v58 = v55;
                    v41 = *(uint32_u *)&local_7c8[164];
                    v38 = *(uint128_t *)&local_6c8[32];
                    v60 = *(uint32_u *)&local_7c8[156];
                } else {
                    v86 = a4->f0x0_f32;
                    v87 = a4->f0x14_f32;
                    *(uint128_t *)&local_6c8[96] = v56;
                    local_418 = v58;
                    local_408 = v84;
                    v38 = *(uint128_t *)&local_6c8[32];
                    local_428 = v38;
                    local_438 = v55;
                    v88 = (uint128_t)as_u32(v87 + (v86 + 2.0f));
                    local_448 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                    sub_1435c2da0(local_248, &local_408, &local_418, &local_428, &local_438, &local_448);
                    v89 = *(ptr_u *)&local_6c8[208];
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v89, *(uint128_u *)&local_248[16]) & v_fcmp_ole32x4(*(uint128_t *)local_248, *(uint128_u *)(v89 + 16))) & 3) != 0) {
                        v85 = *(uint32_u *)&local_7c8[160];
                        v41 = *(uint32_u *)&local_7c8[164];
                        v60 = *(uint32_u *)&local_7c8[156];
                        v62 = v84;
                        v58 = v55;
                        v56 = *(uint128_t *)&local_6c8[96];
                    } else if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v84, v38)) & 7) != 0) {
                        v90 = *(uint32_u *)&local_6c8[12];
                        local_258 = v53;
                        sub_1435c2f20(local_1b8, &local_258, v60, v90 - v61, (uint8_t)v59 & 1);
                        v91 = *(uint32_u *)&local_7c8[156];
                        v92 = v90 - *(uint32_u *)&local_71d[25];
                        v93 = *(uint8_t *)&local_7c8[155] & 1;
                        local_268 = *(uint128_t *)&local_6c8[256];
                        sub_1435c2f20(local_1a8, &local_268, v91, v92, v93);
                        v94 = v90 - *(uint32_u *)&local_7c8[160];
                        v95 = *(uint32_u *)&local_71d[5];
                        v96 = (uint8_t)*(uint32_u *)&local_7c8[164] & 1;
                        local_278 = *(uint128_t *)&local_6c8[144];
                        sub_1435c2f20(local_198, &local_278, v95, v94, v96);
                        v97 = v90 - *(uint32_u *)&local_71d[57];
                        v98 = *(uint32_u *)&local_71d[61];
                        local_288 = *(uint128_t *)&local_6c8[96];
                        sub_1435c2f20(local_188, &local_288, v98, v97, v78 != 0);
                        v99 = *(uint128_t *)&local_6c8[160];
                        local_2a8 = v38;
                        local_2b8 = v84;
                        local_2c8 = v62;
                        local_298 = v99;
                        sub_141711c50(&local_2c8, &local_2b8, &local_2a8, &local_298, local_228);
                        sub_141711c50(local_1b8, local_1a8, local_198, local_188, local_158);
                        v100 = *(uint64_u *)&local_6c8[200];
                        *(uint128_t *)&local_6c8[288] = v16;
                        *(uint128_t *)&local_6c8[272] = v55;
                        if (v100 == 0) {
                            v101 = *(ptr_u *)(*(uint64_u *)&g_1491884f8 + 792);
                            v86 = v86 * *(float_u *)(v101->f0x0_64 + (v91 >= v101->f0x8_16 ? 2160 : ((uint64_t)v91 << 4) + ((uint64_t)v91 << 7)) + 128);
                        }
                        v102 = *(uint128_t *)&local_228[16];
                        v103 = *(uint128_t *)&local_228[32];
                        v104 = *(uint128_t *)&local_228[48];
                        v105 = *(uint128_t *)local_228;
                        v106 = *(uint128_t *)&local_6c8[112];
                        *(uint64_u *)&local_71d[29] = 0;
                        *(uint128_t *)&local_6c8[496] = v102;
                        *(uint128_t *)&local_6c8[480] = v103;
                        v107 = *(uint128_t *)&local_228[96];
                        *(uint128_t *)&local_6c8[176] = v105;
                        *(uint128_t *)&local_6c8[464] = v104;
                        v108 = *(uint128_t *)&local_228[80];
                        v109 = *(uint128_t *)&local_228[64];
                        *(uint128_t *)&local_6c8[416] = v107;
                        *(uint128_t *)&local_6c8[448] = v108;
                        v110 = v_fmuladd32x4(0, v_fadd32x4(v107, v108), v109);
                        *(uint128_t *)&local_6c8[432] = v109;
                        v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
                        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                        v114 = rsqrtps(v113);
                        v115 = *(uint128_t *)&local_158[48];
                        v116 = *(uint128_t *)&local_158[32];
                        *(uint128_t *)&local_6c8[352] = v115;
                        v117 = *(uint128_t *)&local_158[16];
                        v118 = *(uint128_t *)local_158;
                        *(uint128_t *)&local_6c8[368] = v116;
                        *(uint128_t *)&local_6c8[384] = v117;
                        *(uint128_t *)&local_6c8[400] = v118;
                        v119 = v86 + v87;
                        *(float_u *)&local_71d[49] = v119;
                        v120 = (uint128_t)as_u32(v119 + 0.5f);
                        *(uint128_t *)&local_6c8[320] = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
                        v121 = v_fmuladd32x4(0, v_fadd32x4(v_fadd32x4(v103, v102), v104), v105);
                        v122 = v_fmuladd32x4(0, v_fadd32x4(v_fadd32x4(v116, v117), v115), v118);
                        v123 = 0xffffffff;
                        v124 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v110);
                        v125 = 0;
                        v59 = 0xfffffffe;
                        v126 = 10;
                        do {
                            *(uint128_t *)&local_6c8[16] = v124;
                            if (v123 == 2) {
                                v125 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                            } else {
                                v125 = v_fadd32x4(v125, u128(0x3e8000003e800000, 0x3e8000003e800000));
                            }
                            v127 = v_fmul32x4(v125, v125);
                            v128 = *(ptr_u *)&local_6c8[216];
                            v129 = v123 + 1;
                            v130 = v_fmul32x4(v125, v127);
                            v131 = v_fmuladd32x4(v127, *(uint128_u *)&local_6c8[416], v_fmuladd32x4(v125, *(uint128_t *)&local_6c8[448], *(uint128_u *)&local_6c8[432]));
                            v132 = v_fmuladd32x4(v130, *(uint128_u *)&local_6c8[352], v_fmuladd32x4(v127, *(uint128_u *)&local_6c8[368], v_fmuladd32x4(v125, *(uint128_t *)&local_6c8[384], *(uint128_u *)&local_6c8[400])));
                            v133 = v_fmuladd32x4(v130, *(uint128_u *)&local_6c8[464], v_fmuladd32x4(v127, *(uint128_u *)&local_6c8[480], v_fmuladd32x4(v125, *(uint128_t *)&local_6c8[496], *(uint128_u *)&local_6c8[176])));
                            v134 = v128->f0x2c_32;
                            v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
                            v136 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
                            v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                            v138 = (uint128_t)as_u32(v128->f0x30_f32 - as_f32((uint32_t)v135));
                            v139 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                            v140 = rsqrtps(v139);
                            v124 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v140, v140), v139), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140), v131);
                            v141 = a4->f0x10_32;
                            v142 = v_fadd32x4(v_shuffle32x4(v132, v122, 0, 4, -1, -1), v_shuffle32x4(v141, v141, 0, 0, 0, 0));
                            v143 = v_fmul32x4(v_fcmp_uge32x4(v142, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v142), v_fmuladd32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_shuffle32x4(v122, v132, 5, 1, -1, -1), v135));
                            if (!(as_f32((uint32_t)v122) > 0.0f) && !(as_f32((uint32_t)v132) > 0.0f)) {
                                v144 = v_fcmp_olt32x4(0, v143);
                                v145 = movemask64x2(v_shuffle32x4(v144, v144, 0, 0, 5, 5));
                                if (v145 >> 1 == 0 && (v145 & 1) == 0) goto continue_b52;
                            }
                            v146 = *(uint128_t *)&local_6c8[320];
                            local_468 = v146;
                            local_458 = v121;
                            local_478 = v106;
                            v147 = *(uint128_t *)&local_6c8[336];
                            local_488 = v147;
                            v148 = sub_1435c2fc0(&local_458, &local_468, &local_478, &local_488);
                            local_4a8 = v146;
                            local_498 = v133;
                            local_4b8 = v106;
                            local_4c8 = v147;
                            if (((uint8_t)sub_1435c2fc0(&local_498, &local_4a8, &local_4b8, &local_4c8) & (uint8_t)v148) == 0) {
                                v149 = v123 == (uint32_t)v59;
                                if (v149) {
                                    v150 = *(uint64_u *)&local_6dc[12];
                                } else {
                                    v151 = *(uint64_u *)&local_71d[29];
                                    if ((int32_t)v151 >= 1) {
                                        sub_1435c3000(*(uint32_u *)&local_71d[17], (uint32_t)((v151 << 1) + 2), *(uint32_u *)&local_71d[21], *(uint32_u *)local_6dc);
                                    }
                                    sub_1435c3140(a4, local_71d, a5, a6);
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v152 = *(uint64_u *)&g_149588b10;
                                    v153 = *(ptr_u *)*(uint64_u *)&local_6c8[56];
                                    if (v153->f0x12320_64 != v152) {
                                        v153->f0x12320_64 = v152;
                                        v153->f0x12522_8 = v153->f0x12522_8 | 0x80;
                                    }
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                        v153 = *(ptr_u *)*(uint64_u *)&local_6c8[56];
                                    }
                                    if (v153->f0x1237d_8 != 5) {
                                        v153->f0x1237d_8 = 5;
                                        v153->f0x12520_64 = ((uint32_t)(v153->f0x123fd_8 != 5) << 18) | (v153->f0x12520_64 & 0xfffffffffffbffff);
                                    }
                                    sub_1420331e0(*(uint32_u *)&local_71d[17], v126, local_6c8, local_6dc);
                                    v150 = *(uint64_u *)local_6c8;
                                    *(uint64_u *)&local_71d[29] = 0;
                                    *(uint32_u *)&local_71d[21] = v126;
                                }
                                v154 = *(ptr_u *)&local_6c8[72];
                                v155 = a4->f0x18_32;
                                v156 = *(uint128_t *)&local_6c8[16];
                                v157 = *(uint32_u *)&local_7c8[156];
                                v158 = v_shuffle32x4(v143, v143, 1, 1, 3, 3);
                                *(uint128_t *)&local_6c8[16] = v158;
                                local_2d8 = *(uint128_t *)v154;
                                v159 = a4->f0x50_32;
                                v160 = a4->f0x8_32;
                                v161 = *(uint32_u *)&local_71d[49];
                                local_2e8 = v124;
                                local_2f8 = v133;
                                local_308 = v156;
                                local_318 = v121;
                                v162 = v123 != (uint32_t)v59;
                                v163 = v_shuffle64x2(v132, v132, 1, 2);
                                v164 = v_shuffle64x2(v122, v122, 1, 2);
                                sub_141890c30(&local_318, &local_308, v158, v122, &local_2f8, &local_2e8, (uint32_t)v143, (uint32_t)v132, v164, v163, v161, v161, v160, v159, &local_2d8, v155, v157, v150, v162);
                                v165 = a4->f0x8_f32;
                                if (v165 > 0.0f) {
                                    v166 = a4->f0x18_32;
                                    v167 = v150 + (int64_t)*(int32_u *)&local_71d[21] * 20;
                                    local_328 = *(uint128_t *)*(uint64_u *)&local_6c8[72];
                                    v168 = a4->f0x50_32;
                                    v169 = *(uint32_u *)&local_71d[49];
                                    v170 = *(uint32_u *)&local_7c8[156];
                                    local_338 = v124;
                                    local_348 = v133;
                                    local_358 = v156;
                                    local_368 = v121;
                                    sub_141890c30(&local_368, &local_358, *(uint128_t *)&local_6c8[16], v122, &local_348, &local_338, (uint32_t)v143, (uint32_t)v132, v164, v163, v169, v169, as_u32(v165) ^ 0x80000000, v168, &local_328, v166, v170, v167, v162);
                                }
                                v106 = *(uint128_t *)&local_6c8[112];
                                v171 = v149 ? v150 + 40 : v150 + 80;
                                v172 = *(uint64_u *)&local_71d[29];
                                *(uint64_u *)&local_6dc[12] = v171;
                                *(uint64_u *)local_6c8 = v171;
                                *(uint64_u *)&local_71d[29] = v172 + 1;
                                v59 = v129;
                            }
                        continue_b52:
                            v121 = v133;
                            v122 = v132;
                            v123 = v129;
                            v126 = v126 - 2;
                        } while (v126 != 2);
                        v173 = *(uint64_u *)&local_71d[29];
                        if ((int32_t)v173 >= 1) {
                            sub_1435c3000(*(uint32_u *)&local_71d[17], (uint32_t)((v173 << 1) + 2), *(uint32_u *)&local_71d[21], *(uint32_u *)local_6dc);
                        }
                        v85 = *(uint32_u *)&local_7c8[160];
                        v62 = *(uint128_t *)&local_6c8[128];
                        v58 = *(uint128_t *)&local_6c8[272];
                        v15 = *(uint64_u *)&local_71d[37];
                        v41 = *(uint32_u *)&local_7c8[164];
                        v38 = *(uint128_t *)&local_6c8[32];
                        v16 = *(uint128_t *)&local_6c8[288];
                        v60 = *(uint32_u *)&local_7c8[156];
                        v56 = *(uint128_t *)&local_6c8[96];
                    } else {
                        v85 = *(uint32_u *)&local_7c8[160];
                        v41 = *(uint32_u *)&local_7c8[164];
                        v60 = *(uint32_u *)&local_7c8[156];
                        v62 = v84;
                        v58 = v55;
                        v56 = *(uint128_t *)&local_6c8[96];
                    }
                }
            L_b57:
                if (*(uint8_t *)&local_71d[53] != 0) {
                    v174 = v57 + 2;
                    goto continue_b61;
                }
                __unknown("unlifted vcvtph2ps mem=read",   local_7c8,   &v175);
                v61 = *(uint32_u *)&local_71d[25];
                *(uint32_u *)&local_71d[25] = v85;
                v176 = *(uint32_u *)&local_71d[57];
                v53 = *(uint128_t *)&local_6c8[256];
                v59 = (v59 & 0xffffffffffffff00) | *(uint8_t *)&local_7c8[155];
                v177 = v57 + 1;
                *(uint32_u *)&local_7c8[164] = v78 >> 16;
                *(uint32_u *)&local_7c8[160] = v176;
                *(uint32_u *)&local_7c8[156] = *(uint32_u *)&local_71d[5];
                *(uint32_u *)&local_71d[5] = *(uint32_u *)&local_71d[61];
                if (v177 >= v15) {
                    v174 = v177;
                    goto continue_b61;
                }
                v55 = v_shuffle32x4(v175, v175, 0, 1, -1, 4);
                v57 = v177;
            }
        }
    L_b62:
        if (*(uint8_t *)v5 != 1) {
            return v1;
        }
        *(uint8_t *)v5 = 0;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v16, v17)) & 7) == 0) {
            *(uint128_t *)((void *)a1 + 96) = v16;
            *(uint128_t *)((void *)a1 + 112) = v17;
            a1->f0x154_32 = *(uint32_u *)&g_14a9437ac;
        }
        v178 = *(uint32_u *)&local_71d[1];
        if (v178 >= *(uint32_u *)&local_71d[13]) {
            return v178;
        }
        v179 = *(uint32_u *)&local_71d[13];
        v180 = *(uint32_u *)&local_71d[1];
        v181 = v179 < 3 ? v179 : 3;
        v182 = (v180 > v181 ? v180 : v181) + 1;
        a1->f0xce_16 = v182;
        return v182;
    continue_b61:
        v17 = *(uint128_t *)&local_6c8[80];
        a1 = *(ptr_u *)&local_6c8[64];
        v5 = (void *)a7;
        v1 = *(uint64_u *)&local_6dc[12];
        if (v174 >= v15) goto L_b62;
        v14 = v174;
    }
}
