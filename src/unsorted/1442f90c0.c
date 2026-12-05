#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442f90c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010a590.h"
#include "unsorted/14010a690.h"
#include "unsorted/140140130.h"
#include "unsorted/1404b8950.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e58940.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f96a30.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/145047db0.h"
#include "unsorted/1451ae770.h"
#include "unsorted/145647140.h"
#include "unsorted/1458a8d30.h"

void class_1465d5140__vf1(uint64_t a1, struct s_1442f90c0_1 *a2)
{
    struct s_1442f90c0_32 *v1;
    uint32_t v2, v8, v14, v22, v73, v121, v125, v131, v135;
    struct s_1442f90c0_33 *v3;
    struct s_1442f90c0_34 *v4;
    struct s_1442f90c0_35 *v5;
    uint64_t v6, v24, v25, v26, v27, v29, v75, v76, v77, v119, v129, v136;
    struct s_140140130_0 *v7;
    uint128_t v9, v10, v11, v12, v13, v21, v32, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v123, v124, v133, v134;
    v256_t v15, v16, v17, v18, v19, v20;
    void *v23, *v33, *v35, *v71, *v72, *v74, *v117, *v118, *v120, *v122, *v127, *v128, *v130, *v132;
    uint16_t v28, v116, v126;
    struct s_1442f90c0_40 *v30, *v31;
    uint8_t local_17ec[68];
    uint128_t local_17a8;
    uint128_t local_1798;
    uint128_t local_1788;
    uint128_t local_1778;
    uint128_t local_1768;
    uint128_t local_1758;
    uint128_t local_1748;
    uint128_t local_1738;
    uint128_t local_1728;
    uint128_t local_1718;
    uint128_t local_1708;
    uint8_t local_16f8[16];
    uint128_t local_16e8;
    uint8_t local_16a8[37];
    uint8_t local_1678[2032];
    uint8_t local_e78[40];
    uint8_t local_e50[1272];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    __chkstk();
    if (sub_144f96a30(a2->f0x80_64) == 0) {
        return;
    }
    v1 = (struct s_1442f90c0_32 *)sub_144e6ea00(a2, 0);
    v2 = v1->f0x9c_32;
    v3 = (struct s_1442f90c0_33 *)sub_144e58940(v2);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x30_8 != 2) {
        return;
    }
    v4 = (struct s_1442f90c0_34 *)sub_144dd7540(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1442f90c0_35 *)sub_145048680(v3->f0x9c_32);
    if (v5 == NULL) {
        v4->f0x557_8 = v4->f0x557_8 & 0xfc;
        return;
    }
    if ((v5->f0x10_8 & 1) != 0) {
        v4->f0x557_8 = v4->f0x557_8 & 0xfc;
        return;
    }
    v6 = sub_144e6ea40(v2);
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_140140130_0 *)sub_144e6e9f0(v6);
    if (v3->f0xfa_8 != 8) {
        return;
    }
    *(uint32_u *)local_17ec = 0;
    sub_140140130(v7, 0x3f187c57b, local_17ec);
    v8 = *(uint32_u *)local_17ec;
    if (v8 != 0) {
        if ((uint32_t)sub_144dc06c0(v8) < 51) {
            return;
        }
    }
    *(uint32_u *)local_958 = *(uint32_u *)&g_14abbef40;
    sub_1404b8950(v7, 0x3f187c57b, local_958, 50);
    v9 = *(uint128_t *)&v3->f0x40_32;
    *(ptr_u *)local_16a8 = local_1678;
    *(uint128_u *)&local_16a8[8] = 0;
    *(uint64_u *)&local_16a8[24] = 0x20ffffffff;
    *(uint32_u *)&local_4b8[368] = 0;
    *(uint32_u *)&local_16a8[32] = 0;
    *(uint8_t *)&local_16a8[36] = 0;
    *(uint128_u *)&local_4b8[376] = 0;
    *(ptr_u *)&local_4b8[392] = local_328;
    *(uint32_u *)&local_4b8[384] = 6;
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    *(v256_u *)&local_1678[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1678 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[40] = 0xffff;
    *(v256_u *)&local_1678[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[104] = 0xffff;
    *(v256_u *)&local_1678[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[168] = 0xffff;
    *(v256_u *)&local_1678[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[232] = 0xffff;
    *(v256_u *)&local_1678[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[288] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[296] = 0xffff;
    *(v256_u *)&local_1678[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[352] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[360] = 0xffff;
    *(v256_u *)&local_1678[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[416] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[424] = 0xffff;
    *(v256_u *)&local_1678[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[480] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[488] = 0xffff;
    *(v256_u *)&local_1678[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[544] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[552] = 0xffff;
    *(v256_u *)&local_1678[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[608] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[616] = 0xffff;
    *(v256_u *)&local_1678[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[672] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[680] = 0xffff;
    *(v256_u *)&local_1678[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[736] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[744] = 0xffff;
    *(v256_u *)&local_1678[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[800] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[808] = 0xffff;
    *(v256_u *)&local_1678[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[864] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[872] = 0xffff;
    *(v256_u *)&local_1678[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[928] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[936] = 0xffff;
    *(v256_u *)&local_1678[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[992] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1000] = 0xffff;
    *(v256_u *)&local_1678[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1064] = 0xffff;
    *(v256_u *)&local_1678[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1128] = 0xffff;
    *(v256_u *)&local_1678[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1192] = 0xffff;
    *(v256_u *)&local_1678[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1256] = 0xffff;
    *(v256_u *)&local_1678[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1320] = 0xffff;
    *(v256_u *)&local_1678[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1384] = 0xffff;
    *(v256_u *)&local_1678[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1448] = 0xffff;
    *(v256_u *)&local_1678[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1512] = 0xffff;
    *(v256_u *)&local_1678[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1576] = 0xffff;
    *(v256_u *)&local_1678[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1640] = 0xffff;
    *(v256_u *)&local_1678[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1704] = 0xffff;
    *(v256_u *)&local_1678[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1768] = 0xffff;
    *(v256_u *)&local_1678[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1832] = 0xffff;
    *(v256_u *)&local_1678[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1896] = 0xffff;
    *(v256_u *)&local_1678[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[1960] = 0xffff;
    *(v256_u *)&local_1678[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1678[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1678[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_1678[2024] = 0xffff;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    sub_14010a590(local_e78);
    if (*(uint8_t *)(*(uint64_u *)local_e78 + 30) != 3) {
        memcpy(local_958, local_e78, 1312);
    } else {
        v14 = *(uint32_u *)&local_e78[36];
        *(v256_u *)local_958 = *(v256_u *)local_e78;
        *(uint64_u *)&local_958[32] = 256;
        if (v14 != 0) {
            if (v14 >= 257) {
                *(uint32_u *)&local_958[32] = v14;
            }
            memcpy(local_930, local_e50, (uint64_t)v14 << 2);
            *(uint32_u *)&local_958[36] = v14;
        }
        v15 = *(v256_u *)&local_e50[1056];
        v16 = *(v256_u *)&local_e50[1088];
        v17 = *(v256_u *)&local_e50[1024];
        *(v256_u *)&local_930[1101] = *(v256_u *)&local_e50[1101];
        *(v256_u *)&local_930[1088] = v16;
        *(v256_u *)&local_930[1056] = v15;
        v18 = *(v256_u *)&local_e50[1144];
        v19 = *(v256_u *)&local_e50[1176];
        *(v256_u *)&local_930[1024] = v17;
        *(v256_u *)local_4b8 = v18;
        *(v256_u *)&local_4b8[32] = v19;
        v20 = *(v256_u *)&local_e50[1240];
        *(v256_u *)&local_4b8[64] = *(v256_u *)&local_e50[1208];
        *(v256_u *)&local_4b8[96] = v20;
    }
    v21 = v_fmul32x4(v_fmul32x4(v9, u128(0x3e8000003e800000, 0x3e8000003e800000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13));
    *(ptr_u *)local_16f8 = v3;
    *(ptr_u *)&local_16f8[8] = v1;
    *(ptr_u *)local_958 = local_4b8;
    sub_1451ae770(local_958, local_16f8, 2, 224);
    v22 = *(uint32_u *)&local_16a8[32];
    *(ptr_u *)&local_4b8[376] = local_16a8;
    if (v22 == 3) {
        sub_144e71130(*(uint32_u *)&local_16a8[24]);
        *(uint16_u *)&local_16a8[30] = 0;
        *(uint32_u *)&local_16a8[32] = 0;
        v23 = *(ptr_u *)local_16a8;
        if (v23 == NULL) goto L_b53;
        memset(v23, 0, (uint32_t)*(uint16_u *)&local_16a8[28] << 6);
        if (*(uint16_u *)&local_16a8[28] != 0) {
            v24 = 0;
            v25 = 42;
            do {
                v24 = v24 + 1;
                v26 = *(uint64_u *)local_16a8 + v25;
                *(uint64_u *)(v26 - 10) = 0xffffffff00000000;
                *(uint8_t *)v26 = 0;
                *(uint16_u *)(v26 - 2) = 0xffff;
                v25 = v25 + 64;
            } while (v24 < *(uint16_u *)&local_16a8[28]);
        }
    }
    v27 = *(uint64_u *)local_16a8;
    if (v27 == 0) {
    L_b53:
        sub_144ec6720();
        v28 = *(uint16_u *)&local_16a8[28];
        v29 = (uint32_t)v28 << 6;
        v30 = (struct s_1442f90c0_40 *)sub_144f97130(v29);
        if (v28 != 0 && v30 != NULL) {
            v31 = v30;
            do {
                *(v256_u *)((void *)v31 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v31 = v256(0, 0, 0, 0);
                v31->f0x20_64 = 0xffffffff00000000;
                v31->f0x28_16 = 0xffff;
                v31 = (void *)v31 + 64;
            } while ((uint64_t)v31 != (uint64_t)v30 + v29);
        }
        *(ptr_u *)local_16a8 = v30;
        sub_144ec6670();
        *(uint8_t *)&local_16a8[36] = 1;
        v27 = *(uint64_u *)local_16a8;
    }
    sub_144f65500(*(uint64_u *)local_958, v27, *(uint16_u *)&local_16a8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_958 + 16) = local_16a8;
    *(uint64_u *)&local_930[1096] = 0x2002a44;
    *(uint64_u *)&local_930[1112] = 0x80000;
    *(uint64_u *)&local_930[1104] = 0x800000;
    v32 = *(uint128_t *)&v3->f0x40_32;
    v33 = (void *)v3 + 80;
    v34 = *(uint128_t *)v33;
    v35 = (void *)v3 + 96;
    v36 = *(uint128_t *)v35;
    v37 = v3->f0x68_32;
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = v_shuffle32x4(v36, v_shuffle32x4(v32, v34, 0, 5, 2, 3), 4, 5, 2, 3);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 6), v_shuffle32x4(v39, v39, 1, 2, 4, 5));
    v41 = v_fadd32x4(v40, v_shuffle32x4(v39, v39, 0, 1, 6, 4));
    v42 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v39, v40), v41, 0, 1, 2, 7));
    v43 = rsqrtps(v42);
    v44 = v_shuffle32x4(v_shuffle32x4(v34, v36, 4, 5, 2, 3), v32, 2, 0, 5, 4);
    v45 = v_shuffle32x4(v_shuffle32x4(v32, v34, 4, 5, 2, 3), v36, 0, 5, 2, 3);
    v46 = v_shuffle32x4(v45, v45, 1, 2, 4, 4);
    v47 = v_fadd32x4(v44, v46);
    v48 = v_fsub32x4(v44, v46);
    v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v50 = v_shuffle32x4(v47, v48, 4, 1, 2, 3);
    v51 = v_shuffle32x4(v47, v48, 0, 5, 2, 3);
    v52 = (uint32_t)v49;
    v53 = v3->f0x40_32;
    v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
    v55 = v3->f0x54_32;
    v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
    v57 = (uint32_t)v_fcmp_olt32x4(0, v41);
    v58 = v_select32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v49, v49, 3, 3, 7, 7), v_shuffle32x4(v48, v42, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v54, v38) & v_fcmp_olt32x4(v56, v38), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v47, v48, 1, 0, 6, 6), v42, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v54, v56), v_fmul32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v51, v51, 1, 2), v42, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v50, v50, 0, 2, 5, 4), v42, 4, 1, 2, 3)))));
    v59 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v60 = v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v61 = v_fmul32x4(v59, v59);
    v62 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v60);
    v63 = v_fmuladd32x4(v_fmul32x4(v61, v61), v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v64 = rsqrtps(v62);
    v65 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v62);
    v66 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = rsqrtps(v68);
    v70 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v68) & v_fmul32x4(v58, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69));
    v71 = (void *)v3 + 112;
    local_1738 = *(uint128_t *)v71;
    sub_144dc3790(&local_1738, &local_16e8);
    local_1708 = v_fsub32x4(local_16e8, v21);
    local_1748 = v_fmul32x4(v_select32x4(v59, v_fmuladd32x4(v_fneg32x4(v63), v65, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v65, v63)), v_fadd32x4(v70, v70));
    sub_1458a8d30(local_e78, &local_1708, &local_1748);
    v72 = (void *)sub_144febb80(local_958);
    local_1768 = u128(0x3e4ccccd3e800000, 0x3f0000003e4ccccd);
    local_1758 = u128(0xbe4ccccdbe800000, 0xbf000000be4ccccd);
    sub_14010a690(v72, local_e78, &local_1758, &local_1768);
    if ((uint8_t)sub_1400d0610(local_958, 0) == 0) {
        v73 = *(uint32_u *)&local_16a8[24];
        *(uint128_t *)&local_17ec[52] = v21;
        sub_144e71130(v73);
        *(uint16_u *)&local_16a8[30] = 0;
        *(uint32_u *)&local_16a8[32] = 0;
        v74 = *(ptr_u *)local_16a8;
        if (v74 != NULL) {
            memset(v74, 0, (uint32_t)*(uint16_u *)&local_16a8[28] << 6);
            if (*(uint16_u *)&local_16a8[28] != 0) {
                v75 = 0;
                v76 = 42;
                do {
                    v75 = v75 + 1;
                    v77 = *(uint64_u *)local_16a8 + v76;
                    *(uint64_u *)(v77 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v77 = 0;
                    *(uint16_u *)(v77 - 2) = 0xffff;
                    v76 = v76 + 64;
                } while (v75 < *(uint16_u *)&local_16a8[28]);
            }
        }
        v78 = *(uint128_t *)&v3->f0x40_32;
        v79 = *(uint128_t *)v33;
        v80 = *(uint128_t *)v35;
        v81 = v_shuffle32x4(v80, v_shuffle32x4(v78, v79, 0, 5, 2, 3), 4, 5, 2, 3);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 6), v_shuffle32x4(v81, v81, 1, 2, 4, 5));
        v83 = v_fadd32x4(v82, v_shuffle32x4(v81, v81, 0, 1, 6, 4));
        *(uint128_t *)&local_17ec[36] = v83;
        v84 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v81, v82), v83, 0, 1, 2, 7));
        v85 = rsqrtps(v84);
        v86 = v_shuffle32x4(v_shuffle32x4(v79, v80, 4, 5, 2, 3), v78, 2, 0, 5, 4);
        v87 = v_shuffle32x4(v_shuffle32x4(v78, v79, 4, 5, 2, 3), v80, 0, 5, 2, 3);
        v88 = v_shuffle32x4(v87, v87, 1, 2, 4, 4);
        v89 = v_fadd32x4(v86, v88);
        v90 = v_fsub32x4(v86, v88);
        v91 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v92 = v_shuffle32x4(v89, v90, 4, 1, 2, 3);
        v93 = (uint32_t)v91;
        v94 = v_shuffle32x4(v89, v90, 0, 5, 2, 3);
        *(uint128_t *)&local_17ec[20] = v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v92, v92, 0, 2, 5, 4), v84, 4, 1, 2, 3));
        v95 = v3->f0x40_32;
        v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
        v97 = *(uint128_t *)&local_17ec[20];
        *(uint128_t *)&local_17ec[4] = v_fmul32x4(v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v94, v94, 1, 2), v84, 0, 5, 2, 3));
        v98 = v3->f0x54_32;
        v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
        v100 = v3->f0x68_32;
        v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
        v102 = (uint32_t)v_fcmp_olt32x4(0, *(uint128_u *)&local_17ec[36]);
        v103 = v_select32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v91, v91, 3, 3, 7, 7), v_shuffle32x4(v90, v84, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v96, v101) & v_fcmp_olt32x4(v99, v101), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v89, v90, 1, 0, 6, 6), v84, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v96, v99), *(uint128_u *)&local_17ec[4], v97)));
        v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        v106 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v103, v103, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v107 = v106 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v108 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v109 = v_fmul32x4(v106, v106);
        v110 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v107);
        v111 = v_fmuladd32x4(v_fmul32x4(v109, v109), v_fmuladd32x4(v107, v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v107, v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v112 = rsqrtps(v110);
        v113 = rsqrtps(v108);
        v114 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v110) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v110), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), v110);
        v115 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v108) & v_fmul32x4(v103, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113));
        local_1778 = *(uint128_t *)v71;
        sub_144dc3790(&local_1778, &local_1728);
        local_1718 = v_fadd32x4(*(uint128_t *)&local_17ec[52], local_1728);
        local_1788 = v_fmul32x4(v_select32x4(v106, v_fmuladd32x4(v_fneg32x4(v111), v114, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v111, v114)), v_fadd32x4(v115, v115));
        sub_1458a8d30(&local_16e8, &local_1718, &local_1788);
        local_17a8 = u128(0x3e4ccccd3e800000, 0x3f0000003e4ccccd);
        local_1798 = u128(0xbe4ccccdbe800000, 0xbf000000be4ccccd);
        sub_14010a690(v72, &local_16e8, &local_1798, &local_17a8);
        if ((uint8_t)sub_1400d0610(local_958, 0) != 0) {
            v116 = *(uint16_u *)&local_16a8[28];
            if (v116 != 0) {
                v117 = *(ptr_u *)local_16a8;
                v118 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v119 = 0;
                do {
                    v120 = v117 + v119;
                    v121 = *(uint32_u *)(v120 + 32);
                    v122 = v118 + ((uint32_t)(uint16_t)v121 << 4);
                    if (*(uint16_u *)(v122 + 8) != (uint16_t)(v121 >> 16)) goto continue_b43;
                    if (*(uint64_u *)v122 == 0) goto continue_b43;
                    v123 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)(v120 + 16)), 0, 0, 1, 2, 7);
                    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                    if (!(0.707f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7))))) goto continue_b43;
                    v125 = (v4->f0x554_32 & 0xfcffffff) | 0x2000000;
                    v4->f0x554_32 = v125;
                    goto L_b31;
                continue_b43:
                    v119 = v119 + 64;
                } while ((uint32_t)v116 << 6 != v119);
            }
        }
    } else {
        v126 = *(uint16_u *)&local_16a8[28];
        if (v126 != 0) {
            v127 = *(ptr_u *)local_16a8;
            v128 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v129 = 0;
            do {
                v130 = v127 + v129;
                v131 = *(uint32_u *)(v130 + 32);
                v132 = v128 + ((uint32_t)(uint16_t)v131 << 4);
                if (*(uint16_u *)(v132 + 8) != (uint16_t)(v131 >> 16)) goto continue_b27;
                if (*(uint64_u *)v132 == 0) goto continue_b27;
                v133 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)(v130 + 16)), 0, 0, 1, 2, 7);
                v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                if (!(0.707f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7))))) goto continue_b27;
                v135 = (v4->f0x554_32 & 0xfcffffff) | 0x1000000;
                v4->f0x554_32 = v135;
                goto L_b31;
            continue_b27:
                v129 = v129 + 64;
            } while ((uint32_t)v126 << 6 != v129);
        }
    }
L_b31:
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v136 = *(uint64_u *)&local_4b8[392];
    if ((uint64_t)local_328 != v136 && v136 != 0) {
        sub_144d9c130(v136);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    sub_144f67c80(local_958);
    sub_144e510e0(local_16a8);
    return;
}
