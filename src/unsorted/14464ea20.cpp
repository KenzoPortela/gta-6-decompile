#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14464ea20.h"
#include "unsorted/140001000.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140052c00.h"
#include "unsorted/140064010.h"
#include "unsorted/14006bd80.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14017dc60.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1406d2e80.h"
#include "unsorted/1406d3250.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/140ac2080.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/14101e4e0.h"
#include "unsorted/1413a8250.h"
#include "unsorted/1413c4300.h"
#include "unsorted/1418b0330.h"
#include "unsorted/1418b0370.h"
#include "unsorted/14197f9d0.h"
#include "unsorted/141aadb90.h"
#include "unsorted/141db0e90.h"
#include "unsorted/1437a2f10.h"
#include "unsorted/1437a3090.h"
#include "unsorted/1437acd00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dee9d0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ebbeb0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f47580.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452b3730.h"
#include "unsorted/14544efc0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145aa0330.h"
#include "unsorted/145c32e00.h"

void sub_14464ea20(struct class_1466605f0 *a1, struct s_14464ea20_1 *a2)
{
    uint32_t v1, v6, v19, v30, v96, v100;
    struct s_14464ea20_34 *v2;
    struct s_14464ea20_35 *v3;
    struct s_14464ea20_36 *v4;
    struct s_14464ea20_37 *v5;
    v256_t v7, v8, v9, v11, v12, v13, v14, v15;
    uint64_t v10, v21, v22, v23, v24, v26, v32, v46, v48, v72, v91, v93, v94, v97, v106;
    struct s_14464ea20_39 *v16;
    uint128_t v17, v38, v39, v40, v41, v47, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87;
    struct s_14017dc60_0 *v18;
    void *v20, *v31, *v33;
    uint16_t v25, v36, v37, v44, v45, v92, v95;
    struct s_14464ea20_56 *v27, *v28;
    struct s_14464ea20_40 *v29;
    struct s_14464ea20_41 *v34;
    struct s_14464ea20_43 *v35;
    struct s_14464ea20_44 *v42;
    struct s_14464ea20_46 *v43;
    struct s_14464ea20_47 *v49;
    struct s_14464ea20_49 *v88, *v90;
    struct s_14464ea20_50 *v89;
    struct s_14464ea20_51 *v98;
    struct s_14464ea20_52 *v99;
    struct s_14464ea20_53 *v101;
    struct s_14464ea20_54 *v102;
    struct s_1437a3090_0 *v103;
    struct s_1450cb0e0_0 *v104;
    struct s_1450cb0e0_0 *v105;
    uint8_t local_1cc8[8];
    uint32_t local_1cc0;
    uint8_t local_1cbc[20];
    uint8_t local_1ca8[136];
    uint128_t local_1c18;
    uint8_t local_1c08[40];
    uint8_t local_1be0[1133];
    uint8_t local_1768[176];
    uint8_t local_16b8[224];
    uint8_t local_15d8[572];
    uint8_t local_1398[40];
    uint8_t local_1370[1320];
    uint8_t local_e48[183];
    uint8_t local_d18[624];
    uint8_t local_aa8[37];
    uint8_t local_a78[2032];
    uint8_t local_278[400];

    __chkstk();
    if ((uint8_t)sub_144ebbeb0(a2) == 0) {
        return;
    }
    v1 = *(uint32_u *)(((char *)(sub_144e371c0(a2->f0x9c_32))) + 16);
    if ((uint8_t)sub_144def740(v1, 4) != 0) {
        return;
    }
    v2 = (struct s_14464ea20_34 *)a1->f0x128_64;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x78_8 & 8) == 0) {
        return;
    }
    v3 = (struct s_14464ea20_35 *)a1->f0x5f0_64;
    if (!(v3->f0x50_f32 >= v3->f0x70_f32) || (a1->f0xa99_8 & 0x40) != 0 || (v3->f0x38_8 & 8) == 0) {
        return;
    }
    if (sub_1413a8320(a1->f0x220_32, a1->f0x270_8) == 0) {
        return;
    }
    v4 = (struct s_14464ea20_36 *)sub_1418b0330(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14464ea20_37 *)v4->f0x28_64;
    if (v5 == NULL) {
        return;
    }
    *(ptr_u *)local_aa8 = local_a78;
    *(uint128_u *)&local_aa8[8] = 0;
    *(uint64_u *)&local_aa8[24] = 0x20ffffffff;
    *(uint32_u *)&local_aa8[32] = 0;
    *(uint8_t *)&local_aa8[36] = 0;
    *(v256_u *)&local_a78[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_a78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[32] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[40] = 0xffff;
    *(v256_u *)&local_a78[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[96] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[104] = 0xffff;
    *(v256_u *)&local_a78[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[160] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[168] = 0xffff;
    *(v256_u *)&local_a78[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[224] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[232] = 0xffff;
    *(v256_u *)&local_a78[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[288] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[296] = 0xffff;
    *(v256_u *)&local_a78[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[352] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[360] = 0xffff;
    *(v256_u *)&local_a78[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[416] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[424] = 0xffff;
    *(v256_u *)&local_a78[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[480] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[488] = 0xffff;
    *(v256_u *)&local_a78[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[544] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[552] = 0xffff;
    *(v256_u *)&local_a78[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[608] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[616] = 0xffff;
    *(v256_u *)&local_a78[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[672] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[680] = 0xffff;
    *(v256_u *)&local_a78[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[736] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[744] = 0xffff;
    *(v256_u *)&local_a78[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[800] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[808] = 0xffff;
    *(v256_u *)&local_a78[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[864] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[872] = 0xffff;
    *(v256_u *)&local_a78[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[928] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[936] = 0xffff;
    *(v256_u *)&local_a78[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[992] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1000] = 0xffff;
    *(v256_u *)&local_a78[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1064] = 0xffff;
    *(v256_u *)&local_a78[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1128] = 0xffff;
    *(v256_u *)&local_a78[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1192] = 0xffff;
    *(v256_u *)&local_a78[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1256] = 0xffff;
    *(v256_u *)&local_a78[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1320] = 0xffff;
    *(v256_u *)&local_a78[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1384] = 0xffff;
    *(v256_u *)&local_a78[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1448] = 0xffff;
    *(v256_u *)&local_a78[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1512] = 0xffff;
    *(v256_u *)&local_a78[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1576] = 0xffff;
    *(v256_u *)&local_a78[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1640] = 0xffff;
    *(v256_u *)&local_a78[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1704] = 0xffff;
    *(v256_u *)&local_a78[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1768] = 0xffff;
    *(v256_u *)&local_a78[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1832] = 0xffff;
    *(v256_u *)&local_a78[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1896] = 0xffff;
    *(v256_u *)&local_a78[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[1960] = 0xffff;
    *(v256_u *)&local_a78[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a78[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a78[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_a78[2024] = 0xffff;
    *(uint32_u *)&local_16b8[192] = 0;
    *(uint128_u *)&local_16b8[200] = 0;
    *(ptr_u *)&local_16b8[216] = local_15d8;
    *(uint32_u *)&local_16b8[208] = 6;
    *(uint64_u *)&local_15d8[48] = 128;
    *(uint32_u *)&local_15d8[568] = 0;
    sub_14544efc0(((struct s_14544efc0_0 *)(local_1398)));
    if (*(uint8_t *)(*(uint64_u *)local_1398 + 30) != 3) {
        memcpy(local_1c08, local_1398, 1552);
    } else {
        v6 = *(uint32_u *)&local_1398[36];
        *(v256_u *)local_1c08 = *(v256_u *)local_1398;
        *(uint64_u *)&local_1c08[32] = 256;
        if (v6 != 0) {
            if (v6 >= 257) {
                *(uint32_u *)&local_1c08[32] = v6;
            }
            memcpy(local_1be0, local_1370, (uint64_t)v6 << 2);
            *(uint32_u *)&local_1c08[36] = v6;
        }
        v7 = *(v256_u *)&local_1370[1024];
        v8 = *(v256_u *)&local_1370[1101];
        v9 = *(v256_u *)&local_1370[1088];
        v10 = *(uint64_u *)&local_1370[1176];
        *(v256_u *)&local_1be0[1056] = *(v256_u *)&local_1370[1056];
        v11 = *(v256_u *)&local_1370[1144];
        *(v256_u *)&local_1be0[1101] = v8;
        *(v256_u *)&local_1be0[1088] = v9;
        *(v256_u *)&local_1be0[1024] = v7;
        v12 = *(v256_u *)&local_1370[1192];
        *(uint64_u *)&local_1768[32] = v10;
        *(v256_u *)local_1768 = v11;
        v13 = *(v256_u *)&local_1370[1224];
        *(v256_u *)&local_1768[48] = v12;
        v14 = *(v256_u *)&local_1370[1256];
        *(v256_u *)&local_1768[80] = v13;
        v15 = *(v256_u *)&local_1370[1288];
        *(v256_u *)&local_1768[112] = v14;
        *(v256_u *)&local_1768[144] = v15;
        memcpy(local_16b8, local_e48, 144);
        v16 = ((struct s_14006bd80_33 *)(*(ptr_u *)&local_e48[144]));
        *(ptr_u *)&local_16b8[144] = v16;
        if (v16 != NULL) {
            v16->f0x3c_32 = v16->f0x3c_32 + 1;
        }
        v17 = *(uint128_u *)&local_e48[152];
        *(uint128_u *)&local_16b8[167] = *(uint128_u *)&local_e48[167];
        *(uint128_u *)&local_16b8[152] = v17;
    }
    v18 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_e48[144]));
    *(ptr_u *)local_1c08 = local_1768;
    if (v18 != NULL) {
        sub_14017dc60(v18, 1);
    }
    v19 = *(uint32_u *)&local_aa8[32];
    *(ptr_u *)&local_16b8[200] = local_aa8;
    if (v19 == 3) {
        sub_144e71130(*(uint32_u *)&local_aa8[24]);
        *(uint16_u *)&local_aa8[30] = 0;
        *(uint32_u *)&local_aa8[32] = 0;
        v20 = *(ptr_u *)local_aa8;
        if (v20 == NULL) goto L_b86;
        memset(v20, 0, (uint32_t)*(uint16_u *)&local_aa8[28] << 6);
        if (*(uint16_u *)&local_aa8[28] != 0) {
            v21 = 0;
            v22 = 42;
            do {
                v21 = v21 + 1;
                v23 = *(uint64_u *)local_aa8 + v22;
                *(uint64_u *)(v23 - 10) = 0xffffffff00000000;
                *(uint8_t *)v23 = 0;
                *(uint16_u *)(v23 - 2) = 0xffff;
                v22 = v22 + 64;
            } while (v21 < *(uint16_u *)&local_aa8[28]);
        }
    }
    v24 = *(uint64_u *)local_aa8;
    if (v24 == 0) {
    L_b86:
        sub_144ec6720();
        v25 = *(uint16_u *)&local_aa8[28];
        v26 = (uint32_t)v25 << 6;
        v27 = (struct s_14464ea20_56 *)sub_144f97130(v26);
        if (v25 != 0 && v27 != NULL) {
            v28 = v27;
            do {
                *(v256_u *)(((char *)((void *)v28)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v28 = v256(0, 0, 0, 0);
                v28->f0x20_64 = 0xffffffff00000000;
                v28->f0x28_16 = 0xffff;
                v28 = ((struct s_14464ea20_56 *)(((char *)((void *)v28)) + 64));
            } while ((uint64_t)v28 != (uint64_t)v27 + v26);
        }
        *(ptr_u *)local_aa8 = v27;
        sub_144ec6670();
        *(uint8_t *)&local_aa8[36] = 1;
        v24 = *(uint64_u *)local_aa8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_1c08)), ((void *)(v24)), *(uint16_u *)&local_aa8[28], 0);
    v29 = ((struct s_140f770d0_45 *)(*(ptr_u *)local_1c08));
    v29->f0x10_64 = (uint64_t)local_aa8;
    *(uint64_u *)&local_1be0[1096] = 0x2000001400;
    *(uint32_u *)&local_15d8[568] = 256;
    v29->f0x1f_8 = (v29->f0x1f_8 & 0xfc) | 2;
    v29->f0x8_64 = sub_1452b3730(256);
    *(uint64_u *)&local_1be0[1104] = 0x200000;
    ((struct class_1462f7170 *)((struct class_1462f7170 *)a2))->vf35(((struct s_1402c5990_0 *)(local_1cc8)), v5->f0x30_32, 0, 0);
    v30 = *(uint32_u *)local_1cc8;
    if (v30 != 0) {
        v31 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v32 = (uint32_t)(uint16_t)v30 << 4;
        v33 = ((char *)(v31)) + v32;
        if (*(uint16_u *)(((char *)(v33)) + 8) == (uint16_t)(v30 >> 16)) {
            v34 = ((struct s_14464ea20_41 *)(*(ptr_u *)v33));
            if (v34 != NULL) {
                v35 = ((struct s_14464ea20_43 *)(*(ptr_u *)(v34->f0x8_64 + 32)));
                if (v35 != NULL) {
                    if (v35->f0x10_8 == 6) {
                        v36 = *(uint16_u *)&local_1cc8[4];
                        if (v36 != 0xfffe) {
                            v37 = (uint16_t)sub_1403dc2f0(v34, v36);
                            if (v37 == 0xffff || v37 >= v35->f0x9a_16 || *(uint64_u *)(v35->f0x70_64 + ((uint64_t)v37 << 3)) == 0) goto L_b74;
                            v31 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                            if (*(uint16_u *)(((char *)(v31)) + v32 + 8) != (uint16_t)(v30 >> 16)) {
                                v38 = 0;
                                v39 = 0x3f800000;
                                v40 = 0x3f80000000000000;
                                v41 = u128(0x3f800000, 0x0);
                                *(uint128_t *)&local_1cbc[4] = v38;
                                goto L_b41;
                            }
                        }
                    }
                    v42 = ((struct s_14464ea20_44 *)(*(ptr_u *)(((char *)(v31)) + v32)));
                    *(uint128_t *)&local_1cbc[4] = 0;
                    if (v42 == NULL) {
                        v39 = 0x3f800000;
                        v40 = 0x3f80000000000000;
                        v41 = u128(0x3f800000, 0x0);
                    } else {
                        v43 = ((struct s_14464ea20_46 *)(*(ptr_u *)(v42->f0x8_64 + 32)));
                        if (v43 == NULL || v43->f0x10_8 != 6) {
                            v39 = 0x3f800000;
                            v40 = 0x3f80000000000000;
                            v41 = u128(0x3f800000, 0x0);
                        } else {
                            v44 = *(uint16_u *)&local_1cc8[4];
                            if (v44 == 0xfffe) {
                                v39 = 0x3f800000;
                                v40 = 0x3f80000000000000;
                                v41 = u128(0x3f800000, 0x0);
                            } else {
                                v45 = (uint16_t)sub_1403dc2f0(v42, v44);
                                if (v45 == 0xffff || v45 >= v43->f0x9a_16) {
                                    v39 = 0x3f800000;
                                    v40 = 0x3f80000000000000;
                                    v41 = u128(0x3f800000, 0x0);
                                } else {
                                    v46 = v43->f0x78_64 + ((uint32_t)v45 << 6);
                                    v47 = *(uint128_t *)(v46 + 48);
                                    v39 = *(uint128_t *)v46;
                                    v40 = *(uint128_t *)(v46 + 16);
                                    v41 = *(uint128_t *)(v46 + 32);
                                    *(uint128_t *)&local_1cbc[4] = v47;
                                }
                            }
                        }
                    }
                L_b41:
                    v48 = *(uint64_u *)local_1cc8;
                    sub_1437bd610(((struct s_1437bd610_0 *)(v5)), &local_1c18, v48);
                    v49 = ((struct s_14464ea20_47 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v48 << 4))));
                    v50 = *(uint128_t *)(((char *)((void *)v49)) + 128);
                    v51 = *(uint128_t *)(((char *)((void *)v49)) + 80);
                    v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v53 = v_fmuladd32x4(v_shuffle64x2(v52, v52, 1, 3), 0x4200000042000000, v50);
                    v54 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v55 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v54, v54);
                    v56 = v_fround_rtz32x4(v_fmul32x4(v53, v55));
                    v57 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                    v60 = rsqrtps(v59);
                    v61 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v59) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v59);
                    v62 = rcpps(v61);
                    v63 = v_fadd32x4(*(uint128_t *)&local_1cbc[4], local_1c18);
                    v64 = v_select32x4(v_fcmp_oeq32x4(v61 ^ u128(0x8000000080000000, 0x8000000080000000), v61), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v61, v62, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62));
                    v65 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v49)) + 96), 4, 5, 6, 3);
                    v66 = v_fmul32x4(v64, v39);
                    v67 = v_fmul32x4(v64, v40);
                    v68 = v_fmul32x4(v64, v41);
                    v69 = (uint32_t)v66;
                    v70 = (uint32_t)v67;
                    v71 = (uint32_t)v68;
                    v72 = v_truncsats32to16x4(v_ftosi_rtz32x4(v56));
                    v73 = ((uint128_t)v72 << 64) | v72;
                    v74 = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), v53), 4, 5, 2, 3), v73, 0, 1, 2, 4);
                    v75 = (uint32_t)v63;
                    v76 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v49)) + 112), 4, 5, 6, 3);
                    v77 = v_fmuladd32x4(v76, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmuladd32x4(v51, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v74)));
                    v78 = v_fmuladd32x4(v76, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v51)));
                    v79 = v_shuffle32x4(v77, v73, 0, 1, 2, 4);
                    v80 = v_fround_rtz32x4(v_fmul32x4(v79, v55));
                    v81 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v80));
                    v82 = v_shuffle32x4(v_shuffle32x4(v77, v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), v79), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v74), 0, 1, 2, 7);
                    v83 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v84 = v_fmuladd32x4(v_shuffle64x2(v83, v83, 1, 3), 0x4200000042000000, v82);
                    v85 = v_fadd32x4(v61, u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v86 = v_shuffle32x4(v_fmuladd32x4(v76, v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v51))), v85, 0, 1, 2, 4);
                    v87 = v_shuffle32x4(v_fmuladd32x4(v76, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), v51))), v85, 0, 1, 2, 6);
                    v88 = (struct s_14464ea20_49 *)sub_145aa08d0(v5, *(uint64_u *)(v49->f0x8_64 + 32));
                    v89 = (struct s_14464ea20_50 *)sub_144febb80(local_1c08);
                    v90 = (struct s_14464ea20_49 *)v89->f0x140_64;
                    if (v90 != v88) {
                        if (v88 != NULL) {
                            v88->f0x3c_32 = v88->f0x3c_32 + 1;
                            v90 = (struct s_14464ea20_49 *)v89->f0x140_64;
                        }
                        if (v90 != NULL) {
                            sub_14017dc60(((struct s_14002eb40_35 *)(v90)), 1);
                        }
                        v89->f0x140_64 = (uint64_t)v88;
                    }
                    *(uint128_t *)(((char *)((void *)v89)) + 112) = v78;
                    *(uint128_t *)(((char *)((void *)v89)) + 128) = v86;
                    *(uint128_t *)(((char *)((void *)v89)) + 144) = v87;
                    *(uint128_t *)(((char *)((void *)v89)) + 160) = v84;
                    *(uint128_t *)(((char *)((void *)v89)) + 48) = v78;
                    *(uint128_t *)(((char *)((void *)v89)) + 64) = v86;
                    *(uint128_t *)(((char *)((void *)v89)) + 80) = v87;
                    *(uint128_t *)(((char *)((void *)v89)) + 96) = v84;
                    v89->f0x15c_32 = 0;
                    v91 = sub_1400d0610(((struct s_140095710_0 *)(local_1c08)), 0);
                    v92 = *(uint16_u *)&local_aa8[30];
                    if (((v92 != 0) & (uint8_t)v91) != 1) {
                        sub_14017dc60(((struct s_14002eb40_35 *)(v88)), 1);
                    } else {
                        *(uint64_u *)&local_1cbc[4] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                        v93 = 32;
                        v94 = 0;
                        v95 = v92;
                        do {
                            v96 = *(uint32_u *)(*(uint64_u *)local_aa8 + v93);
                            v97 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v96 << 4);
                            if (*(uint16_u *)(v97 + 8) != (uint16_t)(v96 >> 16)) goto continue_b70;
                            v98 = ((struct s_14464ea20_51 *)(*(ptr_u *)v97));
                            if (v98 == NULL) goto continue_b70;
                            v99 = (struct s_14464ea20_52 *)v98->f0x48_64;
                            if (((v99 == NULL) | ((v98->f0x154_8 & 1) == 0)) != 0 || v99->f0x30_8 != 3) goto continue_b70;
                            v100 = v99->f0x9c_32;
                            if ((uint8_t)sub_144f47580(v100, 0, 0) == 0) goto continue_b70;
                            v101 = (struct s_14464ea20_53 *)sub_144da10f0(v100);
                            if (v101 == NULL) goto continue_b70;
                            v102 = (struct s_14464ea20_54 *)sub_141aadbe0(((struct s_14019bd30_0 *)(v101->f0x650_64)));
                            if (v102 == NULL || (v102->f0xd0_32 & 0x1fc0000) != 0x180000) goto continue_b70;
                            if ((uint8_t)sub_1413c4920(v102, 0, 1, 1) != 0) goto continue_b70;
                            *(uint128_t *)local_1ca8 = 0;
                            *(uint64_u *)&local_1ca8[16] = 0;
                            *(uint64_u *)&local_1ca8[24] = 0x3f80000000000000;
                            *(uint128_t *)&local_1ca8[32] = 0;
                            *(uint64_u *)&local_1ca8[48] = 0x3f8000003f800000;
                            *(uint64_u *)&local_1ca8[56] = 0x3f8000003f800000;
                            *(uint128_t *)&local_1ca8[64] = 0;
                            *(uint32_u *)&local_1ca8[80] = 0x1ffff;
                            *(uint64_u *)&local_1ca8[84] = 0;
                            *(uint16_u *)&local_1ca8[92] = 255;
                            *(uint8_t *)&local_1ca8[94] = 0;
                            *(uint64_u *)&local_1ca8[96] = 0x1ffff00000000;
                            *(uint64_u *)&local_1ca8[104] = 0x1ffff;
                            *(uint32_u *)&local_1ca8[112] = 0;
                            *(uint64_u *)&local_1ca8[120] = 0x1ffff00000000;
                            *(uint64_u *)&local_1ca8[128] = 0;
                            sub_140a0ac80(((struct s_140a0ac80_0 *)(local_1ca8)));
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)*(uint64_u *)&local_1cbc[4] == 0) {
                                local_1cc0 = 0;
                            }
                            sub_1406d2e80(((struct s_1406d2e80_0 *)(local_1398)), v99, a2, &local_1cc0);
                            sub_1406d5560(local_278, local_1398);
                            sub_1437a2f10(local_1cbc, v99->f0x9c_32);
                            v103 = (struct s_1437a3090_0 *)sub_140ac2080(*(uint32_u *)local_1cbc);
                            if (v103 == NULL) {
                                sub_141db0e90(((struct s_1406d2d80_0 *)(local_278)), ((struct s_1437a3260_2 *)(local_1ca8)), 0xec60363e);
                            } else {
                                sub_1437a3090(v103, ((struct s_1406d2d80_0 *)(local_278)), ((struct s_1437a3260_2 *)(local_1ca8)), ((void *)(&g_146660a28)));
                            }
                            if (*(uint64_u *)local_1ca8 != 0) {
                                sub_145c32e00(((struct s_1437afee0_1 *)(v102)), a2, ((struct s_143442c10_32 *)(local_1ca8)), ((struct s_1400028d0_0 *)(local_d18)), 1, 0);
                            }
                            sub_14101e4e0(((struct s_14101e4e0_0 *)(local_1398)));
                            v104 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_1ca8[8]));
                            if (v104 != NULL) {
                                sub_1450cb0e0(v104, &local_1ca8[8]);
                            }
                            *(uint64_u *)&local_1ca8[8] = 0;
                            v105 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1ca8));
                            if (v105 != NULL) {
                                sub_1450cb0e0(v105, local_1ca8);
                            }
                            v95 = *(uint16_u *)&local_aa8[30];
                        continue_b70:
                            v94 = v94 + 1;
                            v93 = v93 + 64;
                        } while (v94 < v95);
                        sub_14017dc60(((struct s_14002eb40_35 *)(v88)), 1);
                    }
                }
            }
        }
    }
L_b74:
    *(uint64_u *)&local_15d8[48] = 128;
    *(uint32_u *)&local_16b8[212] = 0;
    v106 = *(uint64_u *)&local_16b8[216];
    if ((uint64_t)local_15d8 != v106 && v106 != 0) {
        sub_144d9c130(v106);
    }
    *(uint32_u *)&local_16b8[208] = 6;
    *(uint64_u *)&local_16b8[216] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1c08)));
    sub_144e510e0(((struct class_1463708a0 *)(local_aa8)));
    return;
}
