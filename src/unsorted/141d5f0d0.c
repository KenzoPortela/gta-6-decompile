#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d5f0d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140051960.h"
#include "unsorted/140066af0.h"
#include "unsorted/140095710.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f6200.h"
#include "unsorted/14011f640.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14041dea0.h"
#include "unsorted/1408bb230.h"
#include "unsorted/140b7d930.h"
#include "unsorted/140d1c240.h"
#include "unsorted/141cc0aa0.h"
#include "unsorted/141d5b620.h"
#include "unsorted/142566100.h"
#include "unsorted/1425668c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f64030.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451ee010.h"
#include "unsorted/1452b3730.h"
#include "unsorted/1453159b0.h"
#include "unsorted/14536abf0.h"
#include "unsorted/14540ca30.h"
#include "unsorted/145647140.h"
#include "unsorted/145810bd0.h"
#include "unsorted/145ae91d0.h"
#include "unsorted/145b55c50.h"
#include "unsorted/145da0080.h"

void sub_141d5f0d0(void *a1, void *a2, void *a3, struct s_141d5f0d0_3 *a4)
{
    uint16_t v1, v22, v33, v106;
    void *v2, *v3, *v17, *v49, *v52, *v57, *v63, *v77, *v107, *v111;
    uint64_t v4, v6, v18, v19, v20, v21, v23, v34, v36, v37, v43, v51, v53, v54, v60, v61, v64, v65, v66,
        v67, v68, v69, v70, v71, v76, v79, v101, v104, v108, v109, v110, v113;
    struct s_141d5f0d0_32 *v5;
    uint32_t v7, v10, v31, v35, v42, v44, v45, v46, v48, v58, v59, v72, v75, v78, v81, v91, v98, v99,
        v102;
    struct s_141d5f0d0_33 *v8;
    uint128_t v9, v26, v27, v29, v80, v82, v85, v86, v87, v88, v89, v90, v92, v93, v94, v95, v100;
    v256_t v11, v12, v13, v14, v15, v16;
    struct s_141d5f0d0_51 *v24, *v25;
    struct s_141d5f0d0_36 *v28;
    struct s_141d5f0d0_37 *v30;
    struct s_141d5f0d0_38 *v32;
    struct s_141d5f0d0_39 *v38;
    struct s_140d1c240_0 *v39;
    bool v40;
    struct s_141d5f0d0_40 *v41;
    struct s_141d5f0d0_41 *v47;
    int32_t v50;
    struct s_141d5f0d0_50 *v55, *v56;
    struct s_141d5f0d0_48 *v62;
    uint8_t v73, v112;
    struct s_141d5f0d0_42 *v74;
    struct s_141d5f0d0_45 *v83;
    struct s_144e40a00_0 *v84;
    struct s_145b55c50_2 *v96;
    struct s_141d5f0d0_46 *v97;
    struct s_141d5f0d0_47 *v103;
    struct s_141d5f0d0_49 *v105;
    uint32_t local_1260;
    uint32_t local_125c;
    uint32_t local_1258;
    uint32_t local_1254;
    uint64_t local_1250;
    uint64_t local_1248;
    uint64_t local_1240;
    uint64_t local_1238;
    uint64_t local_1230;
    uint8_t local_1228[64];
    uint8_t local_11e8[48];
    uint128_t local_11b8;
    uint128_t local_11a8;
    uint128_t local_1198;
    uint128_t local_1188;
    uint128_t local_1178;
    uint8_t local_1168[40];
    uint8_t local_1140[8];
    uint8_t local_1138[2032];
    uint8_t local_938[40];
    uint8_t local_910[1133];
    uint8_t local_498[400];
    uint8_t local_308[572];

    __chkstk();
    v1 = a4->f0xa_16;
    v2 = (void *)a4->f0x0_64;
    *(ptr_u *)&local_1228[56] = a1;
    if (v1 != 0) {
        v3 = v2;
        v4 = (uint64_t)v1 * 112;
        for (;;) {
            VCALL(v3, 0)(v3, 0);
            if (v4 == 112) break;
            v3 = v3 + 112;
            v4 = v4 - 112;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    v5 = *(ptr_u *)&local_1228[56];
    a4->f0x0_64 = 0;
    a4->f0x8_32 = 0;
    v6 = v5->f0x8_64 & 0xfffffffffffffff0;
    v7 = *(uint32_u *)(v6 + 156);
    *(uint64_u *)&local_1228[48] = v6;
    v8 = (struct s_141d5f0d0_33 *)sub_14536abf0(v7);
    v9 = sub_141d5b620(v8->f0x8_64, v8->f0x16c_32);
    *(uint32_u *)&local_498[368] = 0;
    *(uint128_u *)&local_498[376] = 0;
    *(ptr_u *)&local_498[392] = local_308;
    *(uint32_u *)&local_498[384] = 6;
    *(uint64_u *)&local_308[48] = 128;
    *(uint32_u *)&local_308[568] = 0;
    sub_144f63ee0(local_1168);
    if (*(uint8_t *)(*(uint64_u *)local_1168 + 30) != 3) {
        memcpy(local_938, local_1168, 1296);
    } else {
        v10 = *(uint32_u *)&local_1168[36];
        *(v256_u *)local_938 = *(v256_u *)local_1168;
        *(uint64_u *)&local_938[32] = 256;
        if (v10 != 0) {
            if (v10 >= 257) {
                *(uint32_u *)&local_938[32] = v10;
            }
            memcpy(local_910, local_1140, (uint64_t)v10 << 2);
            *(uint32_u *)&local_938[36] = v10;
        }
        v11 = *(v256_u *)&local_1138[1048];
        v12 = *(v256_u *)&local_1138[1080];
        v13 = *(v256_u *)&local_1138[1016];
        *(v256_u *)&local_910[1101] = *(v256_u *)&local_1138[1093];
        *(v256_u *)&local_910[1088] = v12;
        *(v256_u *)&local_910[1056] = v11;
        v14 = *(v256_u *)&local_1138[1136];
        v15 = *(v256_u *)&local_1138[1168];
        *(v256_u *)&local_910[1024] = v13;
        *(v256_u *)local_498 = v14;
        *(v256_u *)&local_498[32] = v15;
        v16 = *(v256_u *)&local_1138[1216];
        *(v256_u *)&local_498[64] = *(v256_u *)&local_1138[1200];
        *(v256_u *)&local_498[80] = v16;
    }
    *(ptr_u *)local_1168 = local_1138;
    *(uint128_u *)&local_1168[8] = 0;
    *(uint64_u *)&local_1168[24] = 0x20ffffffff;
    *(uint32_u *)&local_1168[32] = 0;
    *(uint8_t *)&local_1168[36] = 0;
    *(ptr_u *)local_938 = local_498;
    *(ptr_u *)&local_498[376] = local_1168;
    *(v256_u *)&local_1138[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1138 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[40] = 0xffff;
    *(v256_u *)&local_1138[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[104] = 0xffff;
    *(v256_u *)&local_1138[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[168] = 0xffff;
    *(v256_u *)&local_1138[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[232] = 0xffff;
    *(v256_u *)&local_1138[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[288] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[296] = 0xffff;
    *(v256_u *)&local_1138[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[352] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[360] = 0xffff;
    *(v256_u *)&local_1138[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[416] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[424] = 0xffff;
    *(v256_u *)&local_1138[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[480] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[488] = 0xffff;
    *(v256_u *)&local_1138[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[544] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[552] = 0xffff;
    *(v256_u *)&local_1138[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[608] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[616] = 0xffff;
    *(v256_u *)&local_1138[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[672] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[680] = 0xffff;
    *(v256_u *)&local_1138[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[736] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[744] = 0xffff;
    *(v256_u *)&local_1138[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[800] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[808] = 0xffff;
    *(v256_u *)&local_1138[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[864] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[872] = 0xffff;
    *(v256_u *)&local_1138[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[928] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[936] = 0xffff;
    *(v256_u *)&local_1138[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[992] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1000] = 0xffff;
    *(v256_u *)&local_1138[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1064] = 0xffff;
    *(v256_u *)&local_1138[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1128] = 0xffff;
    *(v256_u *)&local_1138[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1192] = 0xffff;
    *(v256_u *)&local_1138[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1256] = 0xffff;
    *(v256_u *)&local_1138[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1320] = 0xffff;
    *(v256_u *)&local_1138[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1384] = 0xffff;
    *(v256_u *)&local_1138[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1448] = 0xffff;
    *(v256_u *)&local_1138[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1512] = 0xffff;
    *(v256_u *)&local_1138[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1576] = 0xffff;
    *(v256_u *)&local_1138[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1640] = 0xffff;
    *(v256_u *)&local_1138[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1704] = 0xffff;
    *(v256_u *)&local_1138[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1768] = 0xffff;
    *(v256_u *)&local_1138[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1832] = 0xffff;
    *(v256_u *)&local_1138[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1896] = 0xffff;
    *(v256_u *)&local_1138[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[1960] = 0xffff;
    *(v256_u *)&local_1138[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1138[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1138[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_1138[2024] = 0xffff;
    if (*(uint32_u *)&local_1168[32] == 3) {
        sub_144e71130(*(uint32_u *)&local_1168[24]);
        *(uint16_u *)&local_1168[30] = 0;
        *(uint32_u *)&local_1168[32] = 0;
        v17 = *(ptr_u *)local_1168;
        if (v17 == NULL) goto L_b89;
        memset(v17, 0, (uint32_t)*(uint16_u *)&local_1168[28] << 6);
        if (*(uint16_u *)&local_1168[28] != 0) {
            v18 = 0;
            v19 = 42;
            do {
                v18 = v18 + 1;
                v20 = *(uint64_u *)local_1168 + v19;
                *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                *(uint8_t *)v20 = 0;
                *(uint16_u *)(v20 - 2) = 0xffff;
                v19 = v19 + 64;
            } while (v18 < *(uint16_u *)&local_1168[28]);
        }
    }
    v21 = *(uint64_u *)local_1168;
    if (v21 == 0) {
    L_b89:
        sub_144ec6720();
        v22 = *(uint16_u *)&local_1168[28];
        v23 = (uint32_t)v22 << 6;
        v24 = (struct s_141d5f0d0_51 *)sub_144f97130(v23);
        if (v22 != 0 && v24 != NULL) {
            v25 = v24;
            do {
                *(v256_u *)((void *)v25 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v25 = v256(0, 0, 0, 0);
                v25->f0x20_64 = 0xffffffff00000000;
                v25->f0x28_16 = 0xffff;
                v25 = (void *)v25 + 64;
            } while ((uint64_t)v25 != (uint64_t)v24 + v23);
        }
        *(ptr_u *)local_1168 = v24;
        sub_144ec6670();
        *(uint8_t *)&local_1168[36] = 1;
        v21 = *(uint64_u *)local_1168;
    }
    sub_144f65500(*(uint64_u *)local_938, v21, *(uint16_u *)&local_1168[28], 0);
    *(ptr_u *)(*(uint64_u *)local_938 + 16) = local_1168;
    v26 = *(uint128_t *)a3;
    v27 = *(uint128_t *)a2;
    v28 = (struct s_141d5f0d0_36 *)sub_144febb80(local_938);
    v29 = (uint32_t)v9;
    *(uint128_t *)local_1228 = v27;
    *(uint128_t *)local_11e8 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    *(uint128_t *)&local_1228[16] = v26;
    sub_1453159b0(v28, local_1228, local_11e8);
    sub_144f64030(local_938, *(uint64_u *)&local_1228[48], 0);
    *(uint64_u *)&local_910[1096] = 0x420061834c2;
    *(uint64_u *)&local_910[1112] = 0x80000;
    *(uint64_u *)&local_910[1104] = 0x200000;
    *(uint8_t *)&local_910[1129] = 0;
    v28->f0x1f_8 = v28->f0x1f_8 & 0xdf;
    *(uint32_u *)&local_308[568] = 512;
    v30 = *(ptr_u *)local_938;
    v30->f0x1f_8 = (v30->f0x1f_8 & 0xfc) + 1;
    v30->f0x8_64 = sub_1452b3730(512);
    *(uint8_t *)&local_910[1125] = v5->f0x281_8;
    if ((uint8_t)sub_1400d0610(local_938, 0) != 0) {
        v31 = v8->f0x16c_32;
        *(ptr_u *)&local_11e8[24] = a4;
        v32 = (struct s_141d5f0d0_38 *)sub_140b7d930(v31);
        v33 = *(uint16_u *)&local_1168[30];
        *(uint8_t *)&local_1228[23] = 0;
        *(uint32_u *)&local_1228[16] = 0;
        *(uint128_t *)local_1228 = 0;
        if (v33 != 0) {
            local_1250 = 0;
            local_125c = 0;
            *(uint64_u *)&local_1228[32] = 0;
            local_1254 = 0;
            local_1248 = 0;
            local_1260 = 0;
            local_1240 = 0;
            local_1230 = v33;
            v34 = 0;
            v35 = 0;
            v36 = v33;
            do {
                v37 = v34 << 6;
                v38 = (struct s_141d5f0d0_39 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_1168 + v37 + 32));
                v39 = (struct s_140d1c240_0 *)sub_14041e240(v8->f0x2c_32);
                v40 = v38 == NULL;
                if (v40) {
                    if (v32 == NULL) goto continue_b40;
                } else {
                    if (v35 != 0) {
                        v41 = *(ptr_u *)(local_1240 + ((uint64_t)((uint32_t)(uint64_t)v38 % v35) << 3));
                        for (; v41 != NULL; v41 = v41->f0x10_64) {
                            if ((uint64_t)v38 == v41->f0x0_64) goto L_b33;
                        }
                    }
                    if (v38->f0x30_8 == 3) {
                        if ((uint32_t)sub_1451ee010(*(uint64_u *)(*(uint64_u *)local_1168 + v37 + 32)) == 0) {
                            v42 = local_1260;
                            if (v42 == 0) {
                                v43 = sub_145810bd0(local_1228);
                                v44 = *(uint32_u *)&local_1228[8];
                                v45 = *(uint32_u *)&local_1228[16];
                                *(uint64_u *)&local_1228[32] = (v43 & 0xffffffffffffff00) | *(uint8_t *)&local_1228[23];
                                local_125c = v44;
                                v46 = v44;
                            } else {
                                v47 = *(ptr_u *)(local_1248 + ((uint64_t)((uint32_t)(uint64_t)v38 % v42) << 3));
                                for (; v47 != NULL; v47 = v47->f0x10_64) {
                                    if ((uint64_t)v38 == v47->f0x0_64) {
                                        local_1240 = local_1248;
                                        v35 = v42;
                                        goto L_b33;
                                    }
                                }
                                v45 = local_1254;
                                v46 = v42;
                            }
                            v48 = v45 + 1;
                            local_1260 = v46;
                            *(uint32_u *)&local_1228[16] = v48;
                            local_1254 = v48;
                            if (v48 != v46 || *(uint8_t *)&local_1228[32] == 0) {
                                v49 = *(ptr_u *)local_1228;
                            } else {
                                v50 = (uint32_t)sub_1400f6200(local_1260);
                                local_125c = v50;
                                v51 = (uint64_t)(uint32_t)v50 << 3;
                                v49 = (void *)sub_144f97130(v50 < 0 ? 0xffffffffffffffff : v51);
                                memset(v49, 0, v51);
                                v52 = *(ptr_u *)local_1228;
                                if (local_1260 != 0) {
                                    v53 = local_1260;
                                    v54 = 0;
                                    do {
                                        v55 = *(ptr_u *)(v52 + (v54 << 3));
                                        while (v55 != NULL) {
                                            v56 = (struct s_141d5f0d0_50 *)v55->f0x10_64;
                                            v57 = v49 + ((uint64_t)(v55->f0x0_32 % local_125c) << 3);
                                            v55->f0x10_64 = *(uint64_u *)v57;
                                            *(ptr_u *)v57 = v55;
                                            v55 = v56;
                                        }
                                        v54 = v54 + 1;
                                    } while (v54 != v53);
                                }
                                *(uint32_u *)&local_1228[8] = local_125c;
                                if (v52 != NULL) {
                                    sub_144d9c130(v52);
                                }
                                v58 = local_125c;
                                *(ptr_u *)local_1228 = v49;
                                local_1260 = v58;
                            }
                            v59 = (uint32_t)(uint64_t)v38 % local_1260;
                            local_1250 = (uint64_t)v49;
                            v60 = (uint64_t)v59 << 3;
                            v61 = *(uint64_u *)(v49 + v60);
                            v62 = (struct s_141d5f0d0_48 *)sub_144f97130(24);
                            if (v62 != NULL) {
                                v62->f0x0_64 = (uint64_t)v38;
                                v62->f0x10_64 = v61;
                            }
                            v63 = (void *)local_1250;
                            v35 = local_1260;
                            *(ptr_u *)(v63 + v60) = v62;
                            v36 = local_1230;
                            v62->f0x8_8 = 1;
                            local_1248 = (uint64_t)v63;
                            local_1240 = (uint64_t)v63;
                        }
                    }
                L_b33:
                    if (v32 == NULL || (void *)v38 == v39) goto continue_b40;
                    if (v39 != NULL) {
                        if ((uint8_t)sub_140d1c240(v39, v32->f0x28_64, v38) == 0) goto continue_b40;
                    }
                }
                v64 = *(uint64_u *)local_1168 + v37;
                v65 = ((uint64_t)*(uint32_u *)(v64 + 12) << 32) | *(uint32_u *)(v64 + 28);
                v66 = *(uint64_u *)(v64 + 32);
                local_1178 = *(uint128_t *)v64;
                v67 = sub_1425668c0(v38, v39, v8->f0x18_64, v9, &local_1178, v66, v65, v32);
                v68 = *(uint64_u *)local_1168 + v37;
                v69 = ((uint64_t)*(uint32_u *)(v68 + 12) << 32) | *(uint32_u *)(v68 + 28);
                v70 = *(uint64_u *)(v68 + 32);
                local_1188 = *(uint128_t *)v68;
                v71 = sub_142566100(v38, v39, v8->f0x18_64, v9, &local_1188, v70, v69, v32);
                if ((uint8_t)v67 != 0 || (uint8_t)v71 != 0) {
                    if (v40) {
                        v72 = 0x1ffff;
                    } else {
                        v73 = v38->f0x30_8;
                        v74 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v73 << 3));
                        v75 = (uint32_t)(((uint64_t)v38 - v74->f0x0_64) / v74->f0x8_32) & 0x1ffff;
                        v72 = (((uint32_t)v73 & 0x1f) << 17) | v75 | ((*(uint32_u *)(v74->f0x28_64 + ((uint64_t)v75 << 2)) << 5) & 0xffc00000);
                    }
                    v76 = *(uint64_u *)local_1168 + v37;
                    v77 = (void *)(v76 + 32);
                    v78 = *(uint32_u *)v77;
                    v79 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v78 << 4);
                    if (*(uint16_u *)(v79 + 8) != (uint16_t)(v78 >> 16)) {
                        *(uint64_u *)&local_1228[40] = 0;
                    } else {
                        *(uint64_u *)&local_1228[40] = *(uint64_u *)v79;
                    }
                    v80 = *(uint128_t *)v76;
                    v81 = *(uint32_u *)(v76 + 44);
                    *(uint64_u *)&local_11e8[40] = *(uint64_u *)v77;
                    local_1238 = *(uint32_u *)(v76 + 28);
                    sub_1408bb230(local_11e8, *(uint64_u *)((*(uint64_u *)(*(uint64_u *)&local_1228[56] + 8) & 0xfffffffffffffff0) + 56));
                    v82 = *(uint128_t *)(*(uint64_u *)local_1168 + v37 + 16);
                    v83 = *(ptr_u *)&local_1228[48];
                    *(uint64_u *)&local_11e8[32] = *(uint64_u *)local_11e8;
                    v84 = (struct s_144e40a00_0 *)sub_144dd11e0(v83->f0x9c_32);
                    v85 = *(uint128_t *)((void *)v83 + 80);
                    v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
                    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                    v89 = rsqrtps(v88);
                    sub_144e40a00(v84, &local_1198);
                    v90 = local_1198;
                    local_11b8 = v82;
                    v91 = v72 & 0x1ffff;
                    v92 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                    v95 = rsqrtps(v94);
                    local_11a8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v94), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v90), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v85));
                    if (v91 == 0x1ffff) {
                        v96 = NULL;
                    } else {
                        v97 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v72 >> 17) & 0x1f) << 3));
                        if (v97 != NULL) {
                            v98 = v97->f0x30_32;
                            v99 = *(uint32_u *)(v97->f0x28_64 + ((uint64_t)v91 << 2));
                            v96 = (struct s_145b55c50_2 *)((((v72 >> 22) ^ ((v99 >> 17) & 0x3ff)) | ((v99 & v98) ^ v98)) != 0 ? 0 : v91 * v97->f0x8_32 + v97->f0x0_64);
                        } else {
                            v96 = NULL;
                        }
                    }
                    sub_145b55c50(v8->f0x18_64, local_11e8, v96, &local_11b8, &local_11a8, (uint32_t)v9);
                    v100 = v_fadd32x4(v80, *(uint128_u *)local_11e8);
                    if (v40) {
                        v101 = local_1238;
                        local_1258 = 0;
                    } else {
                        v102 = local_125c;
                        if (v102 == 0) {
                            v101 = local_1238;
                            local_1258 = 0;
                            local_1260 = 0;
                            v35 = 0;
                        } else {
                            v103 = *(ptr_u *)(local_1250 + ((uint64_t)((uint32_t)(uint64_t)v38 % v102) << 3));
                            v101 = local_1238;
                            if (v103 == NULL) {
                                local_1258 = 0;
                            } else {
                                while ((uint64_t)v38 != v103->f0x0_64) {
                                    v103 = (struct s_141d5f0d0_47 *)v103->f0x10_64;
                                    if (v103 == NULL) {
                                        local_1258 = 0;
                                        goto L_141d5fe7b;
                                    }
                                }
                                local_1258 = ((uint64_t)v103 & 0xffffffffffffff00) | 1;
                            }
                        L_141d5fe7b:
                            v104 = local_1250;
                            local_1260 = v102;
                            local_1248 = v104;
                            local_1240 = v104;
                            v35 = v102;
                        }
                    }
                    v105 = *(ptr_u *)&local_11e8[24];
                    sub_145da0080(v105, (uint32_t)v105->f0xa_16 + 1, v105->f0x8_16);
                    v106 = v105->f0x8_16;
                    v107 = (void *)v105->f0x0_64;
                    v108 = *(uint64_u *)&local_1228[40];
                    v109 = *(uint64_u *)&local_11e8[32];
                    v105->f0x8_16 = v106 + 1;
                    v110 = *(uint64_u *)&local_11e8[40];
                    v111 = v107 + (uint64_t)v106 * 112;
                    *(uint32_u *)(v111 + 16) = v72;
                    *(uint64_u *)(v111 + 24) = v108;
                    *(uint64_u *)(v111 + 32) = v109;
                    *(uint64_u *)(v111 + 40) = v110;
                    v112 = local_1258;
                    *(uint128_t *)(v111 + 48) = v80;
                    *(uint128_t *)(v111 + 64) = v100;
                    *(uint128_t *)(v111 + 80) = v82;
                    *(uint64_u *)(v111 + 96) = ((uint64_t)(uint32_t)(v80 >> 96) << 32) | v101;
                    *(uint8_t *)(v111 + 104) = v67;
                    *(uint8_t *)(v111 + 105) = v112;
                    *(uint32_u *)(v111 + 108) = v81;
                }
                v36 = local_1230;
            continue_b40:
                v34 = v34 + 1;
            } while (v34 != v36);
        }
        sub_145ae9430(local_1228);
    }
    sub_144e510e0(local_1168);
    *(uint64_u *)&local_308[48] = 128;
    *(uint32_u *)&local_498[388] = 0;
    v113 = *(uint64_u *)&local_498[392];
    if ((uint64_t)local_308 != v113 && v113 != 0) {
        sub_144d9c130(v113);
    }
    *(uint32_u *)&local_498[384] = 6;
    *(uint64_u *)&local_498[392] = 0;
    sub_144f67c80(local_938);
    return;
}
