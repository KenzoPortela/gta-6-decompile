#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453edf20.h"
#include "unsorted/140004850.h"
#include "unsorted/140014650.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400fb700.h"
#include "unsorted/140462760.h"
#include "unsorted/140810f10.h"
#include "unsorted/140824820.h"
#include "unsorted/140824930.h"
#include "unsorted/140824c60.h"
#include "unsorted/140825100.h"
#include "unsorted/140825a90.h"
#include "unsorted/140c34a60.h"
#include "unsorted/140c7d420.h"
#include "unsorted/140cf8030.h"
#include "unsorted/141259440.h"
#include "unsorted/141b94330.h"
#include "unsorted/14528f110.h"

void sub_1453edf20(struct s_1453edf20_0 *a1, struct s_1453edf20_1 *a2)
{
    float v1, v68;
    uint64_t v2, v4, v6, v8, v9, v10, v11, v12, v13, v19, v24, v35, v40, v46, v56, v61, v69, v74, v85,
        v90, v97, v104, v109, v110, v111, v112, v113, v115, v117, v120, v122, v124, v125, v126, v155,
        v159, v160, v162, v164, v165, v168;
    void *v3, *v17, *v20, *v21, *v27, *v42, *v107, *v118, *v119, *v121, *v123, *v135, *v136, *v137, *v141,
        *v156, *v161, *v167, *v169;
    struct s_1453edf20_32 *v5;
    uint32_t v7;
    struct class_14655f2f0 *v14;
    v256_t v15, v16, v23, v45, v67, v73, v114, v138, v139, v140, v142, v143, v144, v145, v150, v151, v152,
        v153, v154;
    struct s_1453edf20_33 *v18;
    struct s_1453edf20_34 *v22;
    uint128_t v25, v26, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v41, v43, v44, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v62, v63, v64, v65, v66, v71, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v86, v87, v88, v89, v91, v92, v93, v94, v95, v96, v98,
        v99, v100, v101, v102, v103, v105, v106, v127, v128, v129, v130, v131, v132, v133, v134, v146,
        v147, v148, v149;
    struct s_1453edf20_40 *v70;
    struct s_1453edf20_35 *v72;
    struct s_1453edf20_36 *v108;
    struct s_1453edf20_37 *v116;
    uint8_t v157, v166;
    struct s_1453edf20_39 *v158;
    struct s_1453edf20_42 *v163;
    uint64_t local_3a8;
    uint64_t local_3a0;
    uint64_t local_398;
    uint8_t local_38c[4];
    uint64_t local_388;
    uint64_t local_380;
    uint8_t local_378[64];
    uint8_t local_338[16];
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint8_t local_2e8[64];
    uint8_t local_2a8[64];
    uint8_t local_268[64];
    uint8_t local_228[64];
    uint8_t local_1e8[64];
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    if (a1->f0x180_8 != 1) {
        return;
    }
    v1 = a2->f0x58_f32;
    local_3a0 = (uint64_t)a1;
    local_3a8 = (uint64_t)a2;
    v2 = sub_14528f110(a2, 0);
    v3 = (void *)local_3a8;
    *(uint64_u *)local_338 = v2;
    v4 = sub_14528f110(v3, 1);
    v5 = (struct s_1453edf20_32 *)local_3a8;
    local_380 = v4;
    v6 = (uint64_t)local_338;
    v7 = (v4 & 0xffffffffffffff00) | 1;
    v8 = 0;
    v9 = (uint64_t)local_1e8;
    v10 = (uint64_t)local_268;
    v11 = (uint64_t)local_2e8;
    v12 = (uint64_t)local_168;
    do {
        v13 = v5->f0x5c_32;
        v14 = *(ptr_u *)v6;
        *(uint32_u *)local_38c = v7;
        local_388 = v6;
        sub_140824c60(local_378, v14, v13, __noarg);
        v15 = *(v256_u *)local_378;
        v16 = *(v256_u *)&local_378[32];
        v17 = (void *)local_3a0;
        v18 = (struct s_1453edf20_33 *)local_3a8;
        v19 = v8 << 6;
        *(uint64_u *)&local_338[8] = v19;
        v20 = v17 + v19;
        v21 = v20 + 32;
        *(v256_u *)v21 = v16;
        *(v256_u *)v20 = v15;
        if (v18->f0x344_8 == 1 && v14 != NULL) {
            sub_141b94330(local_378, v14, __noarg, 1);
            v18 = (struct s_1453edf20_33 *)local_3a8;
            *(uint32_u *)(v20 + 56) = *(uint32_u *)&local_378[8] ^ 0x80000000;
        }
        if (sub_14528f110(v18, (uint32_t)v8) == 0) goto continue_1453ee60b;
        v22 = (struct s_1453edf20_34 *)local_3a8;
        local_398 = v8;
        sub_140824820(v22->f0x60_32, v22->f0x64_8, local_378, v14, *(uint32_u *)((void *)v22 + (v8 << 2) + 820), 0);
        v23 = *(v256_u *)&local_378[32];
        *(v256_u *)v9 = *(v256_u *)local_378;
        v24 = v9 + 32;
        *(v256_u *)v24 = v23;
        v25 = *(uint128_t *)v20;
        v26 = *(uint32_u *)v9;
        v27 = v20 + 16;
        v28 = *(uint128_t *)v27;
        v29 = *(uint32_u *)(v9 + 4);
        v30 = *(uint128_t *)v21;
        v31 = *(uint32_u *)(v9 + 8);
        v32 = *(uint32_u *)(v9 + 24);
        v33 = *(uint32_u *)(v9 + 40);
        v34 = *(uint32_u *)(v9 + 56);
        v35 = v9 + 16;
        v36 = *(uint32_u *)v35;
        v37 = *(uint32_u *)(v9 + 20);
        v38 = *(uint32_u *)v24;
        v39 = *(uint32_u *)(v9 + 36);
        v40 = v9 + 48;
        v41 = *(uint32_u *)v40;
        v42 = v20 + 48;
        v43 = v_fmuladd32x4(v25, v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)v42);
        v44 = *(uint32_u *)(v9 + 52);
        *(uint128_t *)v9 = v_fmuladd32x4(v30, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
        *(uint128_t *)v35 = v_fmuladd32x4(v30, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v36, v36, 0, 0, 0, 0))));
        *(uint128_t *)v24 = v_fmuladd32x4(v30, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v25, v_shuffle32x4(v38, v38, 0, 0, 0, 0))));
        *(uint128_t *)v40 = v_fmuladd32x4(v30, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v43));
        sub_140824820(v22->f0x60_32, v22->f0x64_8, local_378, v14, (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), (uint128_t)as_u32(v1), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0);
        v45 = *(v256_u *)&local_378[32];
        *(v256_u *)v10 = *(v256_u *)local_378;
        v46 = v10 + 32;
        *(v256_u *)v46 = v45;
        v47 = *(uint128_t *)v20;
        v48 = *(uint32_u *)v10;
        v49 = *(uint128_t *)v27;
        v50 = *(uint32_u *)(v10 + 4);
        v51 = *(uint128_t *)v21;
        v52 = *(uint32_u *)(v10 + 8);
        v53 = *(uint32_u *)(v10 + 24);
        v54 = *(uint32_u *)(v10 + 40);
        v55 = *(uint32_u *)(v10 + 56);
        v56 = v10 + 16;
        v57 = *(uint32_u *)v56;
        v58 = *(uint32_u *)(v10 + 20);
        v59 = *(uint32_u *)v46;
        v60 = *(uint32_u *)(v10 + 36);
        v61 = v10 + 48;
        v62 = *(uint32_u *)v61;
        v63 = v_fmuladd32x4(v47, v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)v42);
        v64 = *(uint32_u *)(v10 + 52);
        *(uint128_t *)v10 = v_fmuladd32x4(v51, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v47, v_shuffle32x4(v48, v48, 0, 0, 0, 0))));
        *(uint128_t *)v56 = v_fmuladd32x4(v51, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v47, v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
        *(uint128_t *)v46 = v_fmuladd32x4(v51, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v47, v_shuffle32x4(v59, v59, 0, 0, 0, 0))));
        *(uint128_t *)v61 = v_fmuladd32x4(v51, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v63));
        v65 = sub_140824930(v22);
        v66 = sub_140c7d8c0(v22);
        sub_140824820(v22->f0x60_32, v22->f0x64_8, local_378, v14, (uint32_t)v65, 0);
        v67 = *(v256_u *)&local_378[32];
        *(v256_u *)v11 = *(v256_u *)local_378;
        v68 = as_f32((uint32_t)v65) - as_f32((uint32_t)v66);
        v69 = v11 + 32;
        *(v256_u *)v69 = v67;
        if (f32_max_x86(as_f32((uint32_t)(insert128(v65, as_u32(v68), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v68) > 1e-6f) {
            v70 = (struct s_1453edf20_40 *)local_3a8;
            sub_140824820(v70->f0x60_32, v70->f0x64_8, local_378, v14, (uint32_t)v66, 0);
            v71 = *(uint128_t *)&local_378[32];
            *(v256_u *)v11 = *(v256_u *)local_378;
            *(uint128_t *)v69 = v71;
        }
        v72 = (struct s_1453edf20_35 *)local_3a8;
        sub_140824820(v72->f0x60_32, v72->f0x64_8, local_378, v14, f32_min_x86(v72->f0x30_f32, f32_min_x86(v72->f0x18_f32, f32_min_x86(v72->f0x14_f32, f32_min_x86(v72->f0x10_f32, 1.0f)))), 0);
        v73 = *(v256_u *)&local_378[32];
        *(v256_u *)v12 = *(v256_u *)local_378;
        v74 = v12 + 32;
        *(v256_u *)v74 = v73;
        v75 = *(uint128_t *)v20;
        v76 = *(uint32_u *)v12;
        v77 = *(uint128_t *)v27;
        v78 = *(uint32_u *)(v12 + 4);
        v79 = *(uint128_t *)v21;
        v80 = *(uint32_u *)(v12 + 8);
        v81 = *(uint32_u *)(v12 + 24);
        v82 = *(uint32_u *)(v12 + 40);
        v83 = *(uint128_t *)v42;
        v84 = *(uint32_u *)(v12 + 56);
        v85 = v12 + 16;
        v86 = *(uint32_u *)v85;
        v87 = *(uint32_u *)(v12 + 20);
        v88 = *(uint32_u *)v74;
        v89 = *(uint32_u *)(v12 + 36);
        v90 = v12 + 48;
        v91 = *(uint32_u *)v90;
        v92 = *(uint32_u *)(v12 + 52);
        *(uint128_t *)v12 = v_fmuladd32x4(v79, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fmul32x4(v75, v_shuffle32x4(v76, v76, 0, 0, 0, 0))));
        v93 = *(uint32_u *)v11;
        *(uint128_t *)v85 = v_fmuladd32x4(v79, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fmul32x4(v75, v_shuffle32x4(v86, v86, 0, 0, 0, 0))));
        v94 = *(uint32_u *)(v11 + 4);
        *(uint128_t *)v74 = v_fmuladd32x4(v79, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmul32x4(v75, v_shuffle32x4(v88, v88, 0, 0, 0, 0))));
        v95 = *(uint32_u *)(v11 + 8);
        v96 = *(uint32_u *)(v11 + 40);
        v97 = v11 + 16;
        v98 = *(uint32_u *)v97;
        v99 = *(uint32_u *)(v11 + 56);
        v100 = *(uint32_u *)(v11 + 20);
        *(uint128_t *)v90 = v_fmuladd32x4(v79, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v83)));
        v101 = *(uint32_u *)(v11 + 24);
        v102 = *(uint32_u *)v69;
        v103 = *(uint32_u *)(v11 + 36);
        v104 = v11 + 48;
        v105 = *(uint32_u *)v104;
        v106 = *(uint32_u *)(v11 + 52);
        *(uint128_t *)v11 = v_fmuladd32x4(v79, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v75)));
        *(uint128_t *)v97 = v_fmuladd32x4(v79, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v75)));
        *(uint128_t *)v69 = v_fmuladd32x4(v79, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v75)));
        *(uint128_t *)v104 = v_fmuladd32x4(v79, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmuladd32x4(v75, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v83)));
        if ((v72->f0x50_8 & 8) == 0) {
            v107 = (void *)local_388;
            *(uint8_t *)(local_3a0 + local_398 + 528) = 0;
        } else {
            v108 = (struct s_1453edf20_36 *)v14->f0x48_64;
            v107 = (void *)local_388;
            v109 = v108->f0x20_64;
            v110 = local_3a0;
            v111 = (uint64_t)v108->f0x1c_32 & 0x7fffffff;
            if (v111 == 0) {
                *(uint8_t *)(v110 + local_398 + 528) = 0;
            } else {
                v112 = 0;
                while (*(uint32_u *)((v109 != 1 ? v109 + (uint64_t)v108 + 32 : 0) + v112 + 64) != 0xabec72af) {
                    v112 = v112 + 72;
                    if ((v111 << 3) + (v111 << 6) == v112) {
                        *(uint8_t *)(v110 + local_398 + 528) = 0;
                        goto L_b12;
                    }
                }
                v113 = local_398;
                *(uint8_t *)(v110 + v113 + 528) = 1;
                sub_140824820(v72->f0x60_32, v72->f0x64_8, local_378, v14, *(uint32_u *)((void *)v72 + (v113 << 2) + 820), 0);
                v114 = *(v256_u *)local_378;
                v115 = v110 + *(uint64_u *)&local_338[8];
                *(v256_u *)(v115 + 432) = *(v256_u *)&local_378[32];
                *(v256_u *)(v115 + 400) = v114;
            }
        }
    L_b12:
        v116 = *(ptr_u *)v107;
        v117 = sub_1408257c0(v116);
        v118 = (void *)local_3a0;
        v119 = v118 + 386;
        *(uint8_t *)v119 = *(uint8_t *)v119 | (uint8_t)v117;
        v120 = sub_140825a90(v116->f0x40_64);
        v121 = v118 + 387;
        *(uint8_t *)v121 = *(uint8_t *)v121 | (uint8_t)v120;
        v122 = sub_140825100(v116->f0x40_64);
        v123 = v118 + 388;
        *(uint8_t *)v123 = *(uint8_t *)v123 | (uint8_t)v122;
    continue_1453ee60b:
        v5 = (struct s_1453edf20_32 *)local_3a8;
        v6 = (uint64_t)&local_380;
        v7 = 0;
        v8 = 1;
        v9 = (uint64_t)local_1a8;
        v10 = (uint64_t)local_228;
        v11 = (uint64_t)local_2a8;
        v12 = (uint64_t)local_128;
    } while ((*(uint8_t *)local_38c & 1) != 0);
    if (sub_14528f110(v5, 0) != 0) {
        if (sub_14528f110(local_3a8, 1) != 0) {
            v124 = local_3a8;
            v125 = local_3a0;
            v126 = v124 + 828;
            v127 = *(uint32_u *)v126;
            v128 = v_shuffle32x4(v127, v127, 0, 0, 0, 0);
            local_2f8 = v128;
            sub_140cf8030(v125 + 128, local_1e8, local_1a8, &local_2f8, (uint32_t)v128);
            v129 = *(uint32_u *)v126;
            v130 = v_shuffle32x4(v129, v129, 0, 0, 0, 0);
            local_308 = v130;
            sub_140cf8030(v125 + 192, local_268, local_228, &local_308, (uint32_t)v130);
            v131 = *(uint32_u *)v126;
            v132 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
            local_318 = v132;
            sub_140cf8030(v125 + 256, local_2e8, local_2a8, &local_318, (uint32_t)v132);
            v133 = *(uint32_u *)v126;
            v134 = v_shuffle32x4(v133, v133, 0, 0, 0, 0);
            local_328 = v134;
            sub_140cf8030(v125 + 320, local_168, local_128, &local_328, (uint32_t)v134);
            goto L_b20;
        }
    }
    if (*(uint64_u *)local_338 == 0) {
        if (local_380 == 0) {
            v135 = (void *)local_3a0;
            v136 = v135 + 320;
            *(uint64_u *)v136 = 0x3f800000;
            *(uint64_u *)(v136 + 8) = 0;
            *(uint64_u *)(v135 + 336) = 0x3f80000000000000;
            *(uint64_u *)(v135 + 344) = 0;
            v137 = v135 + 352;
            *(uint64_u *)v137 = 0;
            *(uint64_u *)(v137 + 8) = 0x3f800000;
            *(uint128_t *)(v135 + 368) = 0;
            v138 = *(v256_u *)v136;
            *(v256_u *)(v135 + 192) = v138;
            v139 = *(v256_u *)v137;
            *(v256_u *)(v135 + 224) = v139;
            *(v256_u *)(v135 + 128) = v138;
            *(v256_u *)(v135 + 160) = v139;
            *(v256_u *)(v135 + 256) = v138;
            *(v256_u *)(v135 + 288) = v139;
            v124 = local_3a8;
            v125 = (uint64_t)local_128;
            goto L_b20;
        }
        v140 = *(v256_u *)local_1a8;
        v141 = (void *)local_3a0;
        *(v256_u *)(v141 + 160) = *(v256_u *)&local_1a8[32];
        *(v256_u *)(v141 + 128) = v140;
        v142 = *(v256_u *)local_228;
        *(v256_u *)(v141 + 224) = *(v256_u *)&local_228[32];
        *(v256_u *)(v141 + 192) = v142;
        v143 = *(v256_u *)&local_2a8[32];
        *(v256_u *)(v141 + 256) = *(v256_u *)local_2a8;
        *(v256_u *)(v141 + 288) = v143;
        v144 = *(v256_u *)local_128;
        v145 = *(v256_u *)&local_128[32];
        v146 = trunc128_256(v144);
        v147 = extract128_256(v144, 128);
        v148 = trunc128_256(v145);
        v149 = extract128_256(v145, 128);
    } else {
        v150 = *(v256_u *)local_1e8;
        v141 = (void *)local_3a0;
        *(v256_u *)(v141 + 160) = *(v256_u *)&local_1e8[32];
        *(v256_u *)(v141 + 128) = v150;
        v151 = *(v256_u *)local_268;
        *(v256_u *)(v141 + 224) = *(v256_u *)&local_268[32];
        *(v256_u *)(v141 + 192) = v151;
        v152 = *(v256_u *)&local_2e8[32];
        *(v256_u *)(v141 + 256) = *(v256_u *)local_2e8;
        *(v256_u *)(v141 + 288) = v152;
        v153 = *(v256_u *)local_168;
        v154 = *(v256_u *)&local_168[32];
        v146 = trunc128_256(v153);
        v147 = extract128_256(v153, 128);
        v148 = trunc128_256(v154);
        v149 = extract128_256(v154, 128);
    }
    *(v256_u *)(v141 + 320) = concat256_128(v147, v146);
    *(v256_u *)(v141 + 352) = concat256_128(v149, v148);
    v124 = local_3a8;
    v125 = (uint64_t)local_128;
L_b20:
    v155 = sub_14528f110(v124, 0);
    v156 = (void *)local_3a8;
    if (v155 == 0) {
        v157 = 1;
    } else {
        v158 = *(ptr_u *)(sub_14528f110(v156, 0) + 72);
        v159 = v158->f0x20_64;
        v160 = (uint64_t)v158->f0x1c_32 & 0x7fffffff;
        if (v160 == 0) {
            v156 = (void *)local_3a8;
            v157 = 0;
        } else {
            v156 = (void *)local_3a8;
            v161 = (void *)(v159 != 1 ? v159 + (uint64_t)v158 + 32 : 0);
            v162 = (v160 << 3) + (v160 << 6);
            while (*(uint32_u *)(v161 + 64) != 0xabec72af) {
                if (v162 == 72) {
                    v161 = NULL;
                    break;
                }
                v161 = v161 + 72;
                v162 = v162 - 72;
            }
            v157 = v161 != NULL;
        }
    }
    if (sub_14528f110(v156, 1) != 0) {
        v163 = *(ptr_u *)(sub_14528f110(local_3a8, 1) + 72);
        v164 = v163->f0x20_64;
        v165 = (uint64_t)v163->f0x1c_32 & 0x7fffffff;
        if (v165 == 0) {
            v166 = 0;
        } else {
            v167 = (void *)(v164 != 1 ? v164 + (uint64_t)v163 + 32 : 0);
            v168 = (v165 << 3) + (v165 << 6);
            while (*(uint32_u *)(v167 + 64) != 0xabec72af) {
                if (v168 == 72) {
                    v167 = NULL;
                    break;
                }
                v167 = v167 + 72;
                v168 = v168 - 72;
            }
            v166 = v167 != NULL;
        }
    } else {
        v166 = 1;
    }
    v169 = (void *)local_3a0;
    *(uint8_t *)(v169 + 385) = v157 & v166;
    *(uint8_t *)(v169 + 384) = 0;
    return;
}
