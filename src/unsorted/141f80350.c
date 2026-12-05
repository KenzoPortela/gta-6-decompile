#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f80350.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140450d10.h"
#include "unsorted/14084c290.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1453159b0.h"
#include "unsorted/1453b7700.h"
#include "unsorted/145647140.h"

int32_t sub_141f80350(struct s_141f80350_0 *a1, struct s_141f80350_1 *a2, struct s_141f80350_2 *a3, uint128_t a4, uint64_t a5)
{
    uint32_t v1, v8, v29;
    v256_t v2, v3, v4, v5, v6, v7, v40, v45;
    uint64_t v9, v11, v32, v42, v43, v46;
    uint16_t v10, v41;
    struct s_141f80350_35 *v12, *v13;
    struct s_141f80350_33 *v14;
    uint128_t v15, v16, v17, v18, v19, v21, v22, v24, v25, v26, v27, v28, v30, v31, v33, v34, v35, v36,
        v37;
    void *v20, *v23, *v38, *v39;
    float v44;
    uint32_t local_16a0;
    uint32_t local_169c;
    uint128_t local_1698;
    uint128_t local_1688;
    uint128_t local_1678;
    uint128_t local_1668;
    uint8_t local_1658[40];
    uint8_t local_1630[1256];
    uint8_t local_1148[40];
    uint8_t local_1120[1133];
    uint8_t local_ca8[400];
    uint8_t local_b18[572];
    uint8_t local_8d8[37];
    uint8_t local_8a8[2032];

    __chkstk();
    *(ptr_u *)local_8d8 = local_8a8;
    *(uint128_u *)&local_8d8[8] = 0;
    *(uint64_u *)&local_8d8[24] = 0x20ffffffff;
    *(uint32_u *)&local_8d8[32] = 0;
    *(uint8_t *)&local_8d8[36] = 0;
    *(v256_u *)&local_8a8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_8a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[40] = 0xffff;
    *(v256_u *)&local_8a8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[104] = 0xffff;
    *(v256_u *)&local_8a8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[168] = 0xffff;
    *(v256_u *)&local_8a8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[232] = 0xffff;
    *(v256_u *)&local_8a8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[296] = 0xffff;
    *(v256_u *)&local_8a8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[360] = 0xffff;
    *(v256_u *)&local_8a8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[424] = 0xffff;
    *(v256_u *)&local_8a8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[488] = 0xffff;
    *(v256_u *)&local_8a8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[552] = 0xffff;
    *(v256_u *)&local_8a8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[616] = 0xffff;
    *(v256_u *)&local_8a8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[680] = 0xffff;
    *(v256_u *)&local_8a8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[744] = 0xffff;
    *(v256_u *)&local_8a8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[808] = 0xffff;
    *(v256_u *)&local_8a8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[872] = 0xffff;
    *(v256_u *)&local_8a8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[936] = 0xffff;
    *(v256_u *)&local_8a8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1000] = 0xffff;
    *(v256_u *)&local_8a8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1064] = 0xffff;
    *(v256_u *)&local_8a8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1128] = 0xffff;
    *(v256_u *)&local_8a8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1192] = 0xffff;
    *(v256_u *)&local_8a8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1256] = 0xffff;
    *(v256_u *)&local_8a8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1320] = 0xffff;
    *(v256_u *)&local_8a8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1384] = 0xffff;
    *(v256_u *)&local_8a8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1448] = 0xffff;
    *(v256_u *)&local_8a8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1512] = 0xffff;
    *(v256_u *)&local_8a8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1576] = 0xffff;
    *(v256_u *)&local_8a8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1640] = 0xffff;
    *(v256_u *)&local_8a8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1704] = 0xffff;
    *(v256_u *)&local_8a8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1768] = 0xffff;
    *(v256_u *)&local_8a8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1832] = 0xffff;
    *(v256_u *)&local_8a8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1896] = 0xffff;
    *(v256_u *)&local_8a8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[1960] = 0xffff;
    *(v256_u *)&local_8a8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_8a8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_8a8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_8a8[2024] = 0xffff;
    *(uint32_u *)&local_ca8[368] = 0;
    *(uint128_u *)&local_ca8[376] = 0;
    *(ptr_u *)&local_ca8[392] = local_b18;
    *(uint32_u *)&local_ca8[384] = 6;
    *(uint64_u *)&local_b18[48] = 128;
    *(uint32_u *)&local_b18[568] = 0;
    sub_144f63ee0(local_1658);
    if (*(uint8_t *)(*(uint64_u *)local_1658 + 30) != 3) {
        memcpy(local_1148, local_1658, 1296);
    } else {
        v1 = *(uint32_u *)&local_1658[36];
        *(v256_u *)local_1148 = *(v256_u *)local_1658;
        *(uint64_u *)&local_1148[32] = 256;
        if (v1 != 0) {
            if (v1 >= 257) {
                *(uint32_u *)&local_1148[32] = v1;
            }
            memcpy(local_1120, local_1630, (uint64_t)v1 << 2);
            *(uint32_u *)&local_1148[36] = v1;
        }
        v2 = *(v256_u *)&local_1630[1056];
        v3 = *(v256_u *)&local_1630[1088];
        v4 = *(v256_u *)&local_1630[1024];
        *(v256_u *)&local_1120[1101] = *(v256_u *)&local_1630[1101];
        *(v256_u *)&local_1120[1088] = v3;
        *(v256_u *)&local_1120[1056] = v2;
        v5 = *(v256_u *)&local_1630[1144];
        v6 = *(v256_u *)&local_1630[1176];
        *(v256_u *)&local_1120[1024] = v4;
        *(v256_u *)local_ca8 = v5;
        *(v256_u *)&local_ca8[32] = v6;
        v7 = *(v256_u *)&local_1630[1224];
        *(v256_u *)&local_ca8[64] = *(v256_u *)&local_1630[1208];
        *(v256_u *)&local_ca8[80] = v7;
    }
    v8 = *(uint32_u *)&local_8d8[32];
    *(ptr_u *)local_1148 = local_ca8;
    *(ptr_u *)&local_ca8[376] = local_8d8;
    if (v8 == 3) {
        sub_144e710b0(local_8d8);
    }
    v9 = *(uint64_u *)local_8d8;
    if (v9 == 0) {
        sub_144ec6720();
        v10 = *(uint16_u *)&local_8d8[28];
        v11 = (uint32_t)v10 << 6;
        v12 = (struct s_141f80350_35 *)sub_144f97130(v11);
        if (v10 != 0 && v12 != NULL) {
            v13 = v12;
            do {
                *(v256_u *)((void *)v13 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v13 = v256(0, 0, 0, 0);
                v13->f0x20_64 = 0xffffffff00000000;
                v13->f0x28_16 = 0xffff;
                v13 = (void *)v13 + 64;
            } while ((uint64_t)v13 != (uint64_t)v12 + v11);
        }
        *(ptr_u *)local_8d8 = v12;
        sub_144ec6670();
        *(uint8_t *)&local_8d8[36] = 1;
        v9 = *(uint64_u *)local_8d8;
    }
    v14 = (struct s_141f80350_33 *)a5;
    sub_144f65500(*(uint64_u *)local_1148, v9, *(uint16_u *)&local_8d8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_1148 + 16) = local_8d8;
    *(uint64_u *)&local_1120[1104] = 0x20000c0;
    *(uint64_u *)&local_1120[1096] = 32;
    v15 = a2->f0x6c_32;
    v16 = *(uint128_t *)a3;
    v17 = a2->f0x70_32;
    v18 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v16);
    v19 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16);
    v20 = (void *)sub_144febb80(local_1148);
    v21 = (uint32_t)a4;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    *(uint128_t *)local_1658 = v18;
    local_1698 = v22;
    *(uint128_t *)&local_1658[16] = v19;
    sub_1453159b0(v20, local_1658, &local_1698);
    if ((uint8_t)sub_1400d0610(local_1148, 0) == 0) {
        if (a2->f0xd0_64 != 0) {
            v23 = (void *)a2 + 32;
            v24 = *(uint128_t *)v23;
            local_169c = 0;
            local_16a0 = 0;
            sub_1404532f0(a1->f0x20_64, &local_169c, &local_16a0);
            v25 = (uint128_t)as_u32(f32_max_x86(as_f32(local_169c), as_f32(local_16a0)));
            v26 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 48));
            local_1678 = v_fsub32x4(v19, v18);
            local_1668 = v18;
            v27 = v_shuffle32x4(v_fmul32x4(v24, v26), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            local_1688 = v_shuffle32x4(v24, v_fadd32x4(v22, v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))), 0, 1, 2, 7);
            sub_1453b7700(&local_1698, &local_1668, &local_1678, &local_1688, local_1658);
            if (local_1698 == 0) {
                v29 = 0;
            } else {
                v30 = v_fsub32x4(v18, v19);
                v31 = *(uint128_t *)v23;
                v32 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 560);
                v33 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = rsqrtps(v35);
                v37 = *(uint128_t *)local_1658;
                v14->f0x2a_8 = 1;
                v14->f0x20_64 = 0xffffffff00000000;
                *(uint128_t *)v14 = v_shuffle32x4(v26, *(uint128_u *)v14, 0, 1, 2, 7);
                v38 = (void *)v14 + 16;
                *(uint128_t *)v38 = v_shuffle32x4(v31, *(uint128_u *)v38, 0, 1, 2, 7);
                v14->f0x2c_32 = v37;
                *(uint128_t *)((void *)v14 + 48) = v_shuffle32x4(v31, v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37)), 0, 1, 2, 7);
                v14->f0xc_32 = (uint32_t)(v32 >> 32);
                v14->f0x1c_32 = v32;
                v29 = 1;
            }
        } else {
            v29 = 0;
        }
    } else {
        v39 = *(ptr_u *)local_8d8;
        v29 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        v40 = *(v256_u *)v39;
        *(v256_u *)&v14->f0x20_64 = *(v256_u *)(v39 + 32);
        *(v256_u *)v14 = v40;
        v41 = *(uint16_u *)&local_8d8[30];
        if (v41 >= 2) {
            v42 = 0;
            do {
                v43 = (uint64_t)v39 + 72 + v42;
                v44 = a3->f0x8_f32;
                if (as_f32((uint32_t)((uint128_t)as_u32(v14->f0x8_f32 - v44) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + -0.01f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v43 - v44) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                    v45 = *(v256_u *)(v43 - 8);
                    *(v256_u *)&v14->f0x20_64 = *(v256_u *)(v43 + 24);
                    *(v256_u *)v14 = v45;
                }
                v42 = v42 + 64;
            } while ((uint64_t)((uint32_t)v41 << 6) - 64 != v42);
        }
    }
    *(uint64_u *)&local_b18[48] = 128;
    *(uint32_u *)&local_ca8[388] = 0;
    v46 = *(uint64_u *)&local_ca8[392];
    if ((uint64_t)local_b18 != v46 && v46 != 0) {
        sub_144d9c130(v46);
    }
    *(uint32_u *)&local_ca8[384] = 6;
    *(uint64_u *)&local_ca8[392] = 0;
    sub_144f67c80(local_1148);
    sub_144e510e0(local_8d8);
    return v29;
}
