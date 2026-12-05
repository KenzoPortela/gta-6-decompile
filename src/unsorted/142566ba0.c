#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142566ba0.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401f2520.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1453159b0.h"
#include "unsorted/14540ca30.h"
#include "unsorted/145647140.h"

void sub_142566ba0(void *a1, struct s_142566ba0_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t xmm15;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v21, v22, v23, v24, v25, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v60, v61, v62, v63, v67, v70, v71, v72, v73, v76, v77, v78, v79, v80, v81,
        v82;
    float v13, v26;
    uint32_t v14, v69;
    v256_t v15, v16, v17, v18, v19, v20;
    uint64_t v53, v54, v56, v59, v66, v83;
    uint16_t v55, v65;
    struct s_142566ba0_34 *v57, *v58;
    void *v64;
    int32_t v68, v75;
    bool v74;
    uint8_t local_1288[64];
    uint8_t local_1248[80];
    uint8_t local_11f8[96];
    uint128_t local_1198;
    uint8_t local_1188[40];
    uint8_t local_1160[8];
    uint8_t local_1158[2032];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    __chkstk();
    if (a1 == NULL) {
        local_1198 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_1198, local_958);
        v1 = *(uint128_t *)a4;
        v2 = v_fsub32x4(*(uint128_t *)local_958, *(uint128_u *)a3);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_fsub32x4(v1, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2));
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v12 = *(uint128_t *)(a1 + 80);
    }
    v13 = as_f32(a5);
    *(uint128_u *)&local_4b8[376] = 0;
    *(ptr_u *)&local_4b8[392] = local_328;
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    sub_144f63ee0(local_1188);
    if (*(uint8_t *)(*(uint64_u *)local_1188 + 30) != 3) {
        memcpy(local_958, local_1188, 1296);
    } else {
        v14 = *(uint32_u *)&local_1188[36];
        *(v256_u *)local_958 = *(v256_u *)local_1188;
        *(uint64_u *)&local_958[32] = 256;
        if (v14 != 0) {
            if (v14 >= 257) {
                *(uint32_u *)&local_958[32] = v14;
            }
            memcpy(local_930, local_1160, (uint64_t)v14 << 2);
            *(uint32_u *)&local_958[36] = v14;
        }
        v15 = *(v256_u *)&local_1158[1048];
        v16 = *(v256_u *)&local_1158[1080];
        v17 = *(v256_u *)&local_1158[1016];
        *(v256_u *)&local_930[1101] = *(v256_u *)&local_1158[1093];
        *(v256_u *)&local_930[1088] = v16;
        *(v256_u *)&local_930[1056] = v15;
        v18 = *(v256_u *)&local_1158[1136];
        v19 = *(v256_u *)&local_1158[1168];
        *(v256_u *)&local_930[1024] = v17;
        *(v256_u *)local_4b8 = v18;
        *(v256_u *)&local_4b8[32] = v19;
        v20 = *(v256_u *)&local_1158[1216];
        *(v256_u *)&local_4b8[64] = *(v256_u *)&local_1158[1200];
        *(v256_u *)&local_4b8[80] = v20;
    }
    *(ptr_u *)local_958 = local_4b8;
    *(uint64_u *)&local_930[1096] = 0x400061820c2;
    *(uint64_u *)&local_930[1104] = 0x200000;
    *(uint8_t *)&local_930[1129] = 0;
    *(uint32_u *)&local_4b8[368] = 1;
    sub_1401f2520(local_958, a2->f0x38_64);
    v21 = (uint128_t)as_u32(v13 * -0.8f);
    *(ptr_u *)&local_1288[48] = a4;
    *(uint128_t *)&local_1248[16] = v_shuffle32x4(v21, v21, 0, -1, -1, 4);
    v22 = (uint128_t)as_u32(v13 * 0.8f);
    *(uint128_t *)&local_1248[32] = v_shuffle32x4(v22, v22, 0, -1, -1, 4);
    v23 = (uint128_t)as_u32(v13 * 0.4f);
    *(uint128_t *)&local_1248[48] = v_shuffle32x4(v23, v23, -1, 4, -1, -1);
    v24 = v_shuffle64x2(v12, v12, 1, 2);
    v25 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
    v26 = f32_max_x86(as_f32((uint32_t)v25), as_f32((uint32_t)v24));
    v27 = v_shuffle32x4(v12, v12, 1, 2, 4, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v28 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
    *(uint128_t *)&local_1248[64] = v_shuffle32x4(insert128(v25, as_u32(v26), 0, 32), (uint128_t)as_u32(v13 * -0.4f), -1, 4, -1, -1);
    if (!(v26 > 0.5f)) {
        v29 = v_fmul32x4(v12, 0x3f800000);
        v30 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
        v31 = 0x3f800000;
    } else {
        v30 = v_fmul32x4(v28, u128(0x3f800000, 0x0));
        v31 = 0x3f80000000000000;
    }
    v32 = v_fmuladd32x4(v27, v31, v30);
    v33 = *(uint128_t *)a3;
    *(uint64_u *)&local_1288[40] = 0;
    v34 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v35 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    v36 = v_fmuladd32x4(v35, v27, v_fmul32x4(v34, v28));
    v37 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v38 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v39 = v_fmuladd32x4(v_fneg32x4(v38), v35, v_fmul32x4(v37, v34));
    v40 = v_fmuladd32x4(v_fneg32x4(v37), v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v38));
    v41 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    v45 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    v49 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = rsqrtps(v51);
    v53 = 0;
    do {
        *(ptr_u *)local_1188 = local_1158;
        *(uint128_u *)&local_1188[8] = 0;
        *(uint64_u *)&local_1188[24] = 0x20ffffffff;
        *(uint32_u *)&local_1188[32] = 0;
        *(uint8_t *)&local_1188[36] = 0;
        *(v256_u *)&local_1158[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_1158 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[32] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[40] = 0xffff;
        *(v256_u *)&local_1158[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[96] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[104] = 0xffff;
        *(v256_u *)&local_1158[144] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[128] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[160] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[168] = 0xffff;
        *(v256_u *)&local_1158[208] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[192] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[224] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[232] = 0xffff;
        *(v256_u *)&local_1158[272] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[256] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[288] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[296] = 0xffff;
        *(v256_u *)&local_1158[336] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[320] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[352] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[360] = 0xffff;
        *(v256_u *)&local_1158[400] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[384] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[416] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[424] = 0xffff;
        *(v256_u *)&local_1158[464] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[448] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[480] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[488] = 0xffff;
        *(v256_u *)&local_1158[528] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[512] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[544] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[552] = 0xffff;
        *(v256_u *)&local_1158[592] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[576] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[608] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[616] = 0xffff;
        *(v256_u *)&local_1158[656] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[640] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[672] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[680] = 0xffff;
        *(v256_u *)&local_1158[720] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[704] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[736] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[744] = 0xffff;
        *(v256_u *)&local_1158[784] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[768] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[800] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[808] = 0xffff;
        *(v256_u *)&local_1158[848] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[832] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[864] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[872] = 0xffff;
        *(v256_u *)&local_1158[912] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[896] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[928] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[936] = 0xffff;
        *(v256_u *)&local_1158[976] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[960] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[992] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1000] = 0xffff;
        *(v256_u *)&local_1158[1040] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1024] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1056] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1064] = 0xffff;
        *(v256_u *)&local_1158[1104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1088] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1120] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1128] = 0xffff;
        *(v256_u *)&local_1158[1168] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1152] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1184] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1192] = 0xffff;
        *(v256_u *)&local_1158[1232] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1216] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1248] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1256] = 0xffff;
        *(v256_u *)&local_1158[1296] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1280] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1312] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1320] = 0xffff;
        *(v256_u *)&local_1158[1360] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1344] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1376] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1384] = 0xffff;
        *(v256_u *)&local_1158[1424] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1408] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1440] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1448] = 0xffff;
        *(v256_u *)&local_1158[1488] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1472] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1504] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1512] = 0xffff;
        *(v256_u *)&local_1158[1552] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1536] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1568] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1576] = 0xffff;
        *(v256_u *)&local_1158[1616] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1600] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1632] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1640] = 0xffff;
        *(v256_u *)&local_1158[1680] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1664] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1696] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1704] = 0xffff;
        *(v256_u *)&local_1158[1744] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1728] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1760] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1768] = 0xffff;
        *(v256_u *)&local_1158[1808] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1792] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1824] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1832] = 0xffff;
        *(v256_u *)&local_1158[1872] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1856] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1888] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1896] = 0xffff;
        *(v256_u *)&local_1158[1936] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1920] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[1952] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[1960] = 0xffff;
        *(v256_u *)&local_1158[2000] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1158[1984] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1158[2016] = 0xffffffff00000000;
        *(uint16_u *)&local_1158[2024] = 0xffff;
        *(ptr_u *)&local_4b8[376] = local_1188;
        v54 = *(uint64_u *)local_1188;
        if (v54 == 0) {
            sub_144ec6720();
            v55 = *(uint16_u *)&local_1188[28];
            v56 = (uint32_t)v55 << 6;
            v57 = (struct s_142566ba0_34 *)sub_144f97130(v56);
            if (v55 != 0 && v57 != NULL) {
                v58 = v57;
                do {
                    *(v256_u *)((void *)v58 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v58 = v256(0, 0, 0, 0);
                    v58->f0x20_64 = 0xffffffff00000000;
                    v58->f0x28_16 = 0xffff;
                    v58 = (void *)v58 + 64;
                } while ((uint64_t)v58 != (uint64_t)v57 + v56);
            }
            *(ptr_u *)local_1188 = v57;
            sub_144ec6670();
            *(uint8_t *)&local_1188[36] = 1;
            v54 = *(uint64_u *)local_1188;
        }
        sub_144f65500(*(uint64_u *)local_958, v54, *(uint16_u *)&local_1188[28], 0);
        *(ptr_u *)(*(uint64_u *)local_958 + 16) = local_1188;
        v59 = (uint64_t)local_1288 + (v53 << 4);
        v60 = *(uint32_u *)(v59 + 80);
        v61 = *(uint32_u *)(v59 + 84);
        v62 = *(uint32_u *)(v59 + 88);
        v63 = v_fsub32x4(v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v39), v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v36), v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v40), v_shuffle32x4(v60, v60, 0, 0, 0, 0), v33))), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v12));
        v64 = (void *)sub_144febb80(local_958);
        *(uint128_t *)local_11f8 = v63;
        *(uint128_t *)&local_11f8[16] = v_fadd32x4(v63, v12);
        *(uint64_u *)local_1248 = 0x3c23d70a3c23d70a;
        *(uint64_u *)&local_1248[8] = 0x3c23d70a3c23d70a;
        sub_1453159b0(v64, local_11f8, local_1248);
        if ((uint8_t)sub_1400d0610(local_958, 0) == 0) goto continue_b27;
        v65 = *(uint16_u *)&local_1188[30];
        if (v65 != 0) {
            *(uint64_u *)&local_1288[56] = v53;
            v66 = 0;
            v67 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v68 = 0xffffffff;
            v69 = 0;
            do {
                if (sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_1188 + v66 + 32)) != (uint64_t)a2) goto continue_b22;
                v70 = *(uint128_t *)(*(uint64_u *)local_1188 + v66);
                v71 = v_shuffle32x4(v_fmul32x4(v70, v12), 0, 0, 1, 2, 7);
                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                v74 = (v_fcmp_uge32x4(v73, v67) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                if (!v74) {
                    v73 = v67;
                    v70 = xmm15;
                }
                v67 = v73;
                xmm15 = v70;
                v68 = v74 ? v69 : (uint32_t)v68;
            continue_b22:
                v66 = v66 + 64;
                v69 = v69 + 1;
            } while ((uint32_t)v65 << 6 != v66);
            v53 = *(uint64_u *)&local_1288[56];
            if (v68 >= 0) {
                v75 = *(uint64_u *)&local_1288[40];
                *(uint64_u *)&local_1288[40] = (uint32_t)(v75 + 1);
                *(uint128_t *)(local_1288 + ((int64_t)v75 << 4) + 176) = xmm15;
            }
        }
    continue_b27:
        sub_144e510e0(local_1188);
        v53 = v53 + 1;
    } while (v53 != 4);
    if (*(uint32_u *)&local_1288[40] == 4) {
        v76 = v_fsub32x4(*(uint128_t *)&local_11f8[48], *(uint128_u *)&local_11f8[32]);
        v77 = v_fsub32x4(*(uint128_t *)&local_11f8[80], *(uint128_u *)&local_11f8[64]);
        v78 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7)), v_shuffle32x4(v76, v76, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_shuffle32x4(v76, v76, 2, 0, 5, 7)));
        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = rsqrtps(v81);
        *(uint128_t *)*(uint64_u *)&local_1288[48] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v78);
    }
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v83 = *(uint64_u *)&local_4b8[392];
    if ((uint64_t)local_328 != v83 && v83 != 0) {
        sub_144d9c130(v83);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    sub_144f67c80(local_958);
    return;
}
