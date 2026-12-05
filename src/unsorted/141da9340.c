#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141da9340.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140694b10.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140c65b10.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/1439ab430.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/145050780.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1451ae770.h"
#include "unsorted/1451ee010.h"
#include "unsorted/1453a9440.h"
#include "unsorted/14540ca30.h"
#include "unsorted/145647140.h"

void sub_141da9340(struct s_141da9340_0 *a1, struct s_141da9340_1 *a2)
{
    uint32_t v1, v33, v38, v60;
    v256_t v2, v3, v4, v5, v6, v7, v25;
    uint64_t v8, v10, v15, v16, v20, v32, v35, v37, v39, v57, v59, v61, v63, v64;
    uint16_t v9, v34, v58;
    struct s_141da9340_37 *v11, *v12;
    struct s_141da9340_34 *v13;
    uint8_t v14;
    uint128_t v17, v18, v19, v21, v22, v23, v26, v27, v29, v30, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54;
    void *v24, *v28, *v31;
    struct s_141da9340_38 *v36;
    struct s_141da9340_39 *v40;
    float v55;
    struct s_141da9340_35 *v56;
    struct s_141da9340_36 *v62;
    uint32_t local_163c;
    uint128_t local_1638;
    uint64_t local_1620;
    uint128_t local_1618;
    uint128_t local_1608;
    uint128_t local_15f8;
    uint128_t local_15e8;
    uint8_t local_15d8[64];
    uint128_t local_1598;
    uint128_t local_1588;
    uint128_t local_1578;
    uint8_t local_1568[40];
    uint8_t local_1540[8];
    uint8_t local_1538[2032];
    uint8_t local_d38[40];
    uint8_t local_d10[1133];
    uint8_t local_898[400];
    uint8_t local_708[572];
    uint8_t local_4c8[1024];

    __chkstk();
    a2->f0x170_64 = 0;
    if (a2->f0x50_64 == 0) {
        return;
    }
    if ((a2->f0xda_8 & 4) != 0) {
        return;
    }
    memset(local_4c8, 0, 1024);
    sub_141da9f80(a1, a2, &local_1620, local_4c8, &local_163c);
    *(uint32_u *)&local_898[368] = 0;
    *(uint128_u *)&local_898[376] = 0;
    *(ptr_u *)&local_898[392] = local_708;
    *(uint32_u *)&local_898[384] = 6;
    *(uint64_u *)&local_708[48] = 128;
    *(uint32_u *)&local_708[568] = 0;
    sub_1451ae520(local_1568);
    if (*(uint8_t *)(*(uint64_u *)local_1568 + 30) != 3) {
        memcpy(local_d38, local_1568, 1264);
    } else {
        v1 = *(uint32_u *)&local_1568[36];
        *(v256_u *)local_d38 = *(v256_u *)local_1568;
        *(uint64_u *)&local_d38[32] = 256;
        if (v1 != 0) {
            if (v1 >= 257) {
                *(uint32_u *)&local_d38[32] = v1;
            }
            memcpy(local_d10, local_1540, (uint64_t)v1 << 2);
            *(uint32_u *)&local_d38[36] = v1;
        }
        v2 = *(v256_u *)&local_1538[1016];
        v3 = *(v256_u *)&local_1538[1093];
        v4 = *(v256_u *)&local_1538[1080];
        *(v256_u *)&local_d10[1056] = *(v256_u *)&local_1538[1048];
        v5 = *(v256_u *)&local_1538[1136];
        *(v256_u *)&local_d10[1101] = v3;
        *(v256_u *)&local_d10[1088] = v4;
        *(v256_u *)&local_d10[1024] = v2;
        v6 = *(v256_u *)&local_1538[1168];
        *(v256_u *)local_898 = v5;
        v7 = *(v256_u *)&local_1538[1184];
        *(v256_u *)&local_898[32] = v6;
        *(v256_u *)&local_898[48] = v7;
    }
    *(ptr_u *)local_1568 = local_1538;
    *(uint128_u *)&local_1568[8] = 0;
    *(uint64_u *)&local_1568[24] = 0x20ffffffff;
    *(uint32_u *)&local_1568[32] = 0;
    *(uint8_t *)&local_1568[36] = 0;
    *(ptr_u *)local_d38 = local_898;
    *(ptr_u *)&local_898[376] = local_1568;
    *(v256_u *)&local_1538[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1538 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[40] = 0xffff;
    *(v256_u *)&local_1538[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[104] = 0xffff;
    *(v256_u *)&local_1538[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[168] = 0xffff;
    *(v256_u *)&local_1538[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[232] = 0xffff;
    *(v256_u *)&local_1538[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[288] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[296] = 0xffff;
    *(v256_u *)&local_1538[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[352] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[360] = 0xffff;
    *(v256_u *)&local_1538[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[416] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[424] = 0xffff;
    *(v256_u *)&local_1538[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[480] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[488] = 0xffff;
    *(v256_u *)&local_1538[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[544] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[552] = 0xffff;
    *(v256_u *)&local_1538[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[608] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[616] = 0xffff;
    *(v256_u *)&local_1538[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[672] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[680] = 0xffff;
    *(v256_u *)&local_1538[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[736] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[744] = 0xffff;
    *(v256_u *)&local_1538[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[800] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[808] = 0xffff;
    *(v256_u *)&local_1538[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[864] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[872] = 0xffff;
    *(v256_u *)&local_1538[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[928] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[936] = 0xffff;
    *(v256_u *)&local_1538[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[992] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1000] = 0xffff;
    *(v256_u *)&local_1538[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1064] = 0xffff;
    *(v256_u *)&local_1538[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1128] = 0xffff;
    *(v256_u *)&local_1538[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1192] = 0xffff;
    *(v256_u *)&local_1538[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1256] = 0xffff;
    *(v256_u *)&local_1538[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1320] = 0xffff;
    *(v256_u *)&local_1538[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1384] = 0xffff;
    *(v256_u *)&local_1538[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1448] = 0xffff;
    *(v256_u *)&local_1538[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1512] = 0xffff;
    *(v256_u *)&local_1538[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1576] = 0xffff;
    *(v256_u *)&local_1538[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1640] = 0xffff;
    *(v256_u *)&local_1538[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1704] = 0xffff;
    *(v256_u *)&local_1538[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1768] = 0xffff;
    *(v256_u *)&local_1538[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1832] = 0xffff;
    *(v256_u *)&local_1538[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1896] = 0xffff;
    *(v256_u *)&local_1538[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[1960] = 0xffff;
    *(v256_u *)&local_1538[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1538[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1538[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_1538[2024] = 0xffff;
    if (*(uint32_u *)&local_1568[32] == 3) {
        sub_144e710b0(local_1568);
    }
    v8 = *(uint64_u *)local_1568;
    if (v8 == 0) {
        sub_144ec6720();
        v9 = *(uint16_u *)&local_1568[28];
        v10 = (uint32_t)v9 << 6;
        v11 = (struct s_141da9340_37 *)sub_144f97130(v10);
        if (v9 != 0 && v11 != NULL) {
            v12 = v11;
            do {
                *(v256_u *)((void *)v12 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v12 = v256(0, 0, 0, 0);
                v12->f0x20_64 = 0xffffffff00000000;
                v12->f0x28_16 = 0xffff;
                v12 = (void *)v12 + 64;
            } while ((uint64_t)v12 != (uint64_t)v11 + v10);
        }
        *(ptr_u *)local_1568 = v11;
        sub_144ec6670();
        *(uint8_t *)&local_1568[36] = 1;
        v8 = *(uint64_u *)local_1568;
    }
    sub_144f65500(*(uint64_u *)local_d38, v8, *(uint16_u *)&local_1568[28], 0);
    *(ptr_u *)(*(uint64_u *)local_d38 + 16) = local_1568;
    v13 = (struct s_141da9340_34 *)sub_1419c5f10(a2->f0x50_64);
    if (v13 == NULL) {
        sub_1453aaf60(1);
        local_1638 = *(uint128_t *)((void *)a2 + 272);
        v14 = 0;
    } else {
        v15 = sub_144da28f0(v13->f0x9c_32);
        v16 = sub_1453aaf60(1);
        if ((uint8_t)v15 != 0) {
            v17 = *(uint128_t *)(v16 + 48);
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
            v20 = sub_1453aaf60(1);
            local_1578 = *(uint128_t *)((void *)v13 + 112);
            sub_144dc3790(&local_1578, local_15d8);
            v21 = *(uint128_t *)(v20 + 16);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v_fsub32x4(*(uint128_t *)local_15d8, v19)), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            local_1638 = v_fmuladd32x4(v21, v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v19);
            v14 = 1;
        } else {
            local_1638 = *(uint128_t *)((void *)a2 + 272);
            v14 = 0;
        }
    }
    if ((a2->f0xdb_8 & 0x40) != 0) {
        v24 = (void *)a1->f0x340_64;
        if (v24 != NULL) {
            v25 = *(v256_u *)(v24 + 64);
            *(v256_u *)&local_15d8[16] = *(v256_u *)(v24 + 80);
            *(v256_u *)local_15d8 = v25;
            v26 = *(uint128_t *)(v24 + 112);
            v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_15d8[48] = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26);
            sub_145050780(a1, local_15d8, &local_1638);
        }
    }
    v28 = (void *)a2 + 336;
    v29 = *(uint128_t *)v28;
    v30 = local_1638;
    v31 = (void *)sub_144febb80(local_d38);
    local_1598 = v29;
    local_1588 = v30;
    sub_1451ae4b0(v31, &local_1588, &local_1598);
    v32 = local_1620;
    v33 = local_163c;
    *(uint64_u *)&local_d10[1104] = 0x10000;
    *(uint64_u *)&local_d10[1096] = v32;
    *(uint64_u *)&local_d10[1112] = 0x80d0a00;
    sub_1451ae770(local_d38, local_4c8, v33, 0);
    if ((uint8_t)sub_1400d0610(local_d38, 0) != 0) {
        v34 = *(uint16_u *)&local_1568[30];
        if (v34 == 0) {
            v35 = 0;
        } else if (v14 != 0) {
            v35 = 0;
            v36 = *(ptr_u *)&g_14abbf348;
            for (;;) {
                v37 = *(uint64_u *)local_1568 + ((uint64_t)(uint32_t)v35 << 6) + 32;
                v38 = *(uint32_u *)v37;
                v39 = v36->f0x28_64 + ((uint32_t)(uint16_t)v38 << 4);
                if (*(uint16_u *)(v39 + 8) == (uint16_t)(v38 >> 16) && *(uint64_u *)v39 != 0) {
                    v40 = (struct s_141da9340_39 *)sub_140aaaec0(v38);
                    if (v40 == NULL || v40->f0x30_8 != 3) break;
                    v41 = *(uint128_t *)((void *)v40 + 112);
                    v36 = *(ptr_u *)&g_14abbf348;
                    local_15f8 = v41;
                    sub_144dc3790(&local_15f8, local_15d8);
                    v42 = *(uint128_t *)local_15d8;
                    local_1608 = v41;
                    v43 = v_shuffle32x4(v_fsub32x4(v42, v30), 0, 0, 1, 6, 3);
                    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = rsqrtps(v46);
                    sub_144dc3790(&local_1608, local_15d8);
                    local_1618 = *(uint128_t *)((void *)v13 + 112);
                    sub_144dc3790(&local_1618, &local_15e8);
                    v48 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)local_15d8, local_15e8), 0, 0, 1, 6, 3);
                    v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v52 = rsqrtps(v51);
                    v53 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v46), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v51), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48), 0x3f800000)), 0, 0, 1, 2, 7);
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
                    v35 = (uint32_t)v35 + (0.0f > v55);
                    if (0.0f > v55) goto continue_b47;
                    if ((uint32_t)sub_1451ee010(*(uint64_u *)v37) != 0) break;
                }
                v35 = (uint32_t)v35 + 1;
            continue_b47:
                if ((uint32_t)v35 >= *(uint16_u *)&local_1568[30]) break;
            }
        } else {
            v56 = *(ptr_u *)&g_14abbf348;
            v57 = 32;
            v35 = 0;
            v58 = v34;
            for (;;) {
                v59 = *(uint64_u *)local_1568 + v57;
                v60 = *(uint32_u *)v59;
                v61 = v56->f0x28_64 + ((uint32_t)(uint16_t)v60 << 4);
                if (*(uint16_u *)(v61 + 8) != (uint16_t)(v60 >> 16) || *(uint64_u *)v61 == 0) goto continue_b52;
                v62 = (struct s_141da9340_36 *)sub_140aaaec0(v60);
                if (v62 == NULL || v62->f0x30_8 != 3) break;
                if ((uint32_t)sub_1451ee010(*(uint64_u *)v59) != 0) break;
                v58 = *(uint16_u *)&local_1568[30];
                v56 = *(ptr_u *)&g_14abbf348;
            continue_b52:
                v35 = v35 + 1;
                if (v35 >= v58) break;
                v57 = v57 + 64;
            }
        }
        if ((uint32_t)v35 < *(uint16_u *)&local_1568[30]) {
            v63 = *(uint64_u *)local_1568 + ((uint64_t)(uint32_t)v35 << 6);
            *(uint128_t *)v28 = *(uint128_t *)v63;
            a2->f0x170_64 = sub_14540d1f0(*(uint32_u *)(v63 + 32));
        }
    }
    sub_144e510e0(local_1568);
    *(uint64_u *)&local_708[48] = 128;
    *(uint32_u *)&local_898[388] = 0;
    v64 = *(uint64_u *)&local_898[392];
    if ((uint64_t)local_708 != v64 && v64 != 0) {
        sub_144d9c130(v64);
    }
    *(uint32_u *)&local_898[384] = 6;
    *(uint64_u *)&local_898[392] = 0;
    sub_144f67c80(local_d38);
    return;
}

void sub_141da9f80(struct s_141da9f80_0 *a1, struct s_141da9f80_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_141da9f80_32 *v2;
    struct s_141da9f80_33 *v3, *v6;
    struct s_141da9f80_34 *v4;
    uint16_t v5;
    uint64_t v7, v9, v12;
    uint32_t v8;
    struct s_140066b50_0 *v10;
    struct s_1439ab430_0 *v11;
    int32_t v13;
    uint64_t local_48;

    v1 = (void *)a5;
    *(uint64_u *)a3 = 0x4200e1934c2;
    *(uint32_u *)v1 = 0;
    v2 = (struct s_141da9f80_32 *)a2->f0x50_64;
    v3 = (struct s_141da9f80_33 *)sub_1419c5f10(v2);
    if (v3 == NULL) {
        if (v2 != NULL) {
            VCALL(v2, 86)(v2, a4, v1, 128, 0x4200e1934c2, 0xffffffffffffffff, v2);
        }
    } else {
        v4 = (struct s_141da9f80_34 *)sub_144dd7540(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = v4->f0x10_32;
            v6 = (struct s_141da9f80_33 *)v4->f0x8e8_64;
            if (((v6 == NULL) | !((v5 >> 11) & 1)) == 0) {
                local_48 = (uint64_t)v6;
            } else {
                v7 = v4->f0x898_64;
                if (((v7 != 0) & ((uint8_t)v5 >> 5)) != 1) {
                    local_48 = (uint64_t)v3;
                    v6 = v3;
                } else if ((a2->f0xd8_8 & 4) != 0) {
                    local_48 = (uint64_t)v3;
                    v6 = v3;
                } else {
                    local_48 = v7;
                    v6 = v3;
                }
            }
        } else {
            local_48 = (uint64_t)v3;
            v6 = v3;
        }
        class_1462e6510__vf86((struct class_1462e6510 *)v6, a4, v1, 128, 0x4200e1934c2, 0xffffffffffffffff, local_48);
        v8 = v3->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v8) == 0) {
            return;
        }
        if ((uint8_t)sub_1450e1330(a1->f0x28_64, 23) == 0) {
            return;
        }
        v9 = sub_144e6ea40(v8);
        if (v9 == 0) {
            return;
        }
        v10 = (struct s_140066b50_0 *)sub_144e6e9f0(v9);
        if ((uint8_t)sub_140066b50(v10, 0x85f13c30) == 0) {
            if ((uint8_t)sub_140066b50(v10, 0x529da3c6) == 0) {
                return;
            }
        }
        v11 = (struct s_1439ab430_0 *)sub_1450bd950(v3->f0x9c_32);
        if (v11 != NULL) {
            v12 = sub_1439ab430(v11);
            if (v12 != 0) {
                v13 = *(uint32_u *)v1;
                *(uint64_u *)(a4 + ((int64_t)v13 << 3)) = v12;
                *(uint32_u *)v1 = v13 + 1;
            }
        }
    }
    return;
}
