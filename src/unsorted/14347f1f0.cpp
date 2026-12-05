#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14347f1f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140005030.h"
#include "unsorted/140006000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006e3c0.h"
#include "unsorted/1400ff250.h"
#include "unsorted/140114490.h"
#include "unsorted/14013b300.h"
#include "unsorted/140164010.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14019bd30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402651e0.h"
#include "unsorted/1402769a0.h"
#include "unsorted/1402a45b0.h"
#include "unsorted/1402af490.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140421850.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1404b8f10.h"
#include "unsorted/1404ddea0.h"
#include "unsorted/140513ef0.h"
#include "unsorted/1405b6930.h"
#include "unsorted/14067fcb0.h"
#include "unsorted/1407926a0.h"
#include "unsorted/140881770.h"
#include "unsorted/140901c60.h"
#include "unsorted/1409c31d0.h"
#include "unsorted/1409d4c00.h"
#include "unsorted/140a36880.h"
#include "unsorted/140bd3520.h"
#include "unsorted/140d26e80.h"
#include "unsorted/140e18c40.h"
#include "unsorted/140eccb60.h"
#include "unsorted/140f7be80.h"
#include "unsorted/1410f0560.h"
#include "unsorted/1411c7180.h"
#include "unsorted/141259440.h"
#include "unsorted/141263ea0.h"
#include "unsorted/1413214e0.h"
#include "unsorted/1414c57d0.h"
#include "unsorted/1416ba930.h"
#include "unsorted/1417b21a0.h"
#include "unsorted/1417c4610.h"
#include "unsorted/141885e90.h"
#include "unsorted/142025c40.h"
#include "unsorted/142d619b0.h"
#include "unsorted/14354a240.h"
#include "unsorted/14354a260.h"
#include "unsorted/143bdbb40.h"
#include "unsorted/1443b8220.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e2e750.h"
#include "unsorted/144e2ed90.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eadd50.h"
#include "unsorted/144eade40.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f7ad70.h"
#include "unsorted/144fb81a0.h"
#include "unsorted/144fb8210.h"
#include "unsorted/145006cc0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1450e7a40.h"
#include "unsorted/145149940.h"
#include "unsorted/145180510.h"
#include "unsorted/145203960.h"
#include "unsorted/1452444e0.h"
#include "unsorted/14526f780.h"
#include "unsorted/1452da5b0.h"
#include "unsorted/145419180.h"
#include "unsorted/145419390.h"
#include "unsorted/145451dc0.h"
#include "unsorted/1454640f0.h"
#include "unsorted/14546c910.h"
#include "unsorted/145647140.h"

void sub_14347f1f0(struct class_14640f810 *a1)
{
    struct s_14347f1f0_32 *v1;
    uint128_t v2;
    v256_t v3, v4;
    uint16_t v5;
    void *v6, *v8;
    uint64_t v7;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    uint8_t local_4f8[25];
    uint8_t local_4d8[16];
    uint8_t local_4c8[16];
    uint8_t local_4b8[516];
    uint8_t local_2a8[340];
    uint64_t local_108;
    uint8_t local_100[20];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_14347f1f0_32 *)a1->f0x10_64;
    sub_143482220(a1);
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    if (sub_144dd79f0(v1->f0x9c_32) == 0) {
        sub_144ecf9b0();
        return;
    }
    sub_141260530(a1, local_4c8);
    ((struct class_1466e1680 *)((struct class_1466e1680 *)local_4b8))->ctor(((struct s_140007b80_0 *)(&g_1492dd1e8)), local_4c8);
    *(uint32_u *)&local_2a8[228] = 0x3dcccccd;
    *(uint32_u *)&local_2a8[336] = 0x3f000000;
    *(uint8_t *)&local_2a8[237] = 1;
    sub_14125bdf0(a1);
    ((__regs_t (*)(FD_ANYARGS))sub_140913b10)(((char *)((void *)a1)) + 672, a1->f0x10_64,   &v2);
    *(uint128_t *)local_4f8 = 0;
    *(uint64_u *)&local_4f8[16] = 0x3f00000000000000;
    *(uint8_t *)&local_4f8[24] = 2;
    sub_144e2d0f0(local_4f8, v2);
    sub_144fb8210(((struct s_140030e40_0 *)(local_4f8)), local_4d8, 1);
    sub_1404ddea0(((struct class_146400d50 *)(((char *)((void *)a1)) + 976)), ((uint64_t)(local_4d8)));
    *(uint64_u *)local_4f8 = 0;
    *(uint64_u *)&local_4f8[8] = 0x40490fdb;
    sub_14125bc70(((struct class_146400d50 *)(((char *)((void *)a1)) + 1072)), ((uint64_t)(local_4f8)));
    *(uint64_u *)local_4f8 = 0;
    *(uint64_u *)&local_4f8[8] = 0xc0490fdb;
    sub_14125bc70(((struct class_146400d50 *)(((char *)((void *)a1)) + 1096)), ((uint64_t)(local_4f8)));
    *(uint32_u *)&local_4b8[512] = a1->f0x2b0_32;
    sub_140792d60(((struct class_1464029b0 *)(local_2a8)), ((struct s_140792d60_1 *)(((char *)((void *)a1)) + 704)));
    v3 = *(v256_u *)(((char *)((void *)a1)) + 836);
    *(v256_u *)&local_2a8[112] = *(v256_u *)(((char *)((void *)a1)) + 816);
    *(v256_u *)&local_2a8[132] = v3;
    v4 = *(v256_u *)(((char *)((void *)a1)) + 896);
    *(v256_u *)&local_2a8[176] = *(v256_u *)(((char *)((void *)a1)) + 880);
    *(v256_u *)&local_2a8[192] = v4;
    sub_1414cc820(((struct class_1465f5630 *)(a1)), ((struct s_1403f7a80_1 *)(local_4b8)), 0);
    *(ptr_u *)local_4b8 = (void *)&g_1466e1680;
    v5 = *(uint16_u *)&local_100[18];
    if (v5 != 0) {
        v6 = *(ptr_u *)&local_100[8];
        v7 = 0;
        do {
            v8 = ((char *)(v6)) + v7;
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
            if (v9 != NULL) {
                sub_1450cb0e0(v9, v8);
            }
            v7 = v7 + 8;
            *(uint64_u *)v8 = 0;
        } while ((uint32_t)v5 << 3 != v7);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_100));
    if (v10 != NULL) {
        sub_1450cb0e0(v10, local_100);
    }
    *(uint64_u *)local_100 = 0;
    v11 = (struct s_1450cb0e0_0 *)local_108;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, &local_108);
    }
    sub_144ecf9b0();
    return;
}

void sub_14347f440(struct class_14640f810 *a1)
{
    struct s_14125b0c0_2 *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_14347f440_32 *v4;
    uint128_t local_48;
    uint8_t local_30[21];

    v1 = (struct s_14125b0c0_2 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140eccea0(((struct s_1401774e0_36 *)(a1)), 0) == 0) {
        return;
    }
    if ((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 3) != 0) {
        sub_140ecd880(((struct s_1401774e0_36 *)(a1)), 2); return;
    }
    sub_14125af90(a1, ((struct s_140001830_35 *)(local_30)), v1);
    v2 = *(uint8_t *)&local_30[20];
    if (v2 == 2) {
        v3 = 5;
    } else if (v2 != 1) {
        v3 = 6;
    } else {
        v4 = (struct s_14347f440_32 *)sub_140d277b0(((struct s_140aa1750_0 *)(a1)));
        if (v4 == NULL) {
            v3 = 16;
        } else {
            local_48 = *(uint128_t *)(((char *)((void *)v4)) + 64);
            if ((uint8_t)sub_14125f870(a1, v4, v4->f0x80_32, &local_48) != 0) {
                sub_1454640f0(((struct s_140aa1750_0 *)(a1)), 14, 1);
            }
            v3 = 16;
        }
    }
    sub_140ecd880(((struct s_1401774e0_36 *)(a1)), v3); return;
}

struct class_146417250 *class_146417250::vf4()
{
    struct s_14347f520_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_146417250 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_146417250 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146417250 *)(v8))->ctor(((struct class_1461bf888 *)(((char *)((void *)this)) + 312)));
            sub_1443b8220(((struct class_1465f5630 *)(this)), ((struct class_1465f5630 *)(v8)));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

float class_146417250__vf140(void)
{
    return 4.0f;
}

void sub_14347f5e0(struct s_14347f5e0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_14347f5e0_32 *v1;
    struct s_14347f5e0_33 *v2;
    struct s_14347f5e0_34 *v3;
    bool v4;
    uint8_t v5;
    struct s_14347f5e0_35 *v6;
    uint32_t v7, v8, v9;
    uint8_t local_40[16];

    if (a1 == NULL) {
        return;
    }
    if (a1->f0x2c0_8 != 1) {
        v1 = (struct s_14347f5e0_32 *)a1->f0x10_64;
        if (v1 == NULL) {
            return;
        }
        v2 = (struct s_14347f5e0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_14347f5e0_34 *)sub_1418874f0(((struct s_1401774e0_36 *)(a1)));
        v4 = v3 == NULL;
        if (v4) {
            v5 = 0;
        } else {
            v5 = v3->f0xec_8 & 1;
        }
        v6 = (struct s_14347f5e0_35 *)v2->f0x2688_64;
        if (v6 == NULL) {
            return;
        }
        v7 = v6->f0x30_32;
        v8 = (uint32_t)VCALL(v6, 7)(v6);
        if (v8 != 271 && v8 != 280 && ((v5 ^ 1) | (v8 != 272)) != 0) {
            return;
        }
        v9 = a1->f0x334_32;
        if (v9 != -1) {
            if (v9 == v8 && a1->f0x33c_32 == a3) goto L_14347f6c1;
            a1->f0x328_32 = 2;
        }
        a1->f0x338_32 = v7;
        a1->f0x334_32 = v8;
        a1->f0x33c_32 = a3;
    L_14347f6c1:
        a1->f0x2c0_8 = 1;
        if (!v4 && (int8_t)v3->f0xec_8 <= -1) {
            a1->f0x2bf_8 = 1;
            sub_141887710(((struct s_1401774e0_36 *)(a1)), ((struct s_140007b80_0 *)(local_40)));
            sub_1418875a0(((struct class_146400d50 *)(((char *)((void *)a1)) + 784)), ((struct s_1418877e0_2 *)(local_40)));
        }
    } else {
        a1->f0x2c1_16 = 257;
    }
    return;
}

void sub_14347f710(struct class_146417250 *a1)
{
    uint32_t local_c;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    local_c = 0;
    sub_143480950(a1, &local_c);
    sub_144ecf9b0(); return;
}

int32_t sub_14347f740(struct class_146417250 *a1)
{
    uint32_t v1, v4, v12, v22, v23, v24, v27, v28, v29, v31, v32, v35, v36, v37, v38, v39, v40, v41, v44,
        v68, v74, v123, v126, v127, v132;
    struct s_14347f740_32 *v2;
    struct s_14347f740_33 *v3;
    uint64_t v5, v6, v42, v47, v121, v124, v129, v134, v135;
    struct s_14347f740_34 *v7, *v10;
    struct s_14347f740_35 *v8;
    bool v9;
    uint8_t v11, v48, v117, v122, v125, v130;
    int64_t v13, v14;
    float v15, v16, v19, v21, v49, v50, v78, v91, v133;
    void *v17, *v18, *v25, *v26, *v33, *v43, *v45, *v51, *v56, *v58, *v60;
    struct s_14347f740_36 *v20;
    uint128_t v30, v34, v46, v52, v53, v54, v55, v57, v59, v61, v62, v63, v64, v65, v66, v67, v69, v70,
        v71, v72, v73, v75, v76, v77, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v119, v120, v128, v136;
    struct s_1404b8f10_0 *v115, *v116;
    struct s_14347f740_37 *v118;
    struct s_140e1b4e0_0 *v131;
    struct s_140066dc0_0 *v137;
    uint64_t local_3c0;
    uint64_t local_3b8;
    uint32_t local_3b0;
    uint32_t local_3ac;
    uint32_t local_3a8;
    uint8_t local_3a4[12];
    uint8_t local_398[40];
    uint32_t local_370;
    uint8_t local_36c[4];
    uint8_t local_368[97];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[25];
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[25];
    uint128_t local_118;
    uint8_t local_108[25];

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if ((uint8_t)sub_1434808e0(a1) == 0) {
        if (a1->f0x2b4_32 == 0) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
        v2 = (struct s_14347f740_32 *)sub_1418874f0(((struct s_1401774e0_36 *)(a1)));
        if (v2 == NULL) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
        if ((uint8_t)sub_141887660(((struct s_1401774e0_36 *)(a1))) != 0) {
            sub_143480970(a1);
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
        v3 = (struct s_14347f740_33 *)a1->f0x10_64;
        v4 = v3->f0x9c_32;
        v5 = ((uint64_t)(sub_144d9f7c0(v4)));
        v6 = sub_144e6ea40(v4);
        if (v5 == 0 || v6 == 0) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
        v7 = (struct s_14347f740_34 *)sub_144dd79f0(v4);
        local_3c0 = v5;
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_14347f740_35 *)v7->f0x13b8_64;
        }
        v9 = v7 != NULL;
        v10 = ((struct s_14347f740_34 *)(v9 ? ((char *)((void *)v7)) + 5056 : ((char *)(v7))));
        v11 = (v8 != NULL) & ((v2->f0xec_8 & 8) >> 3) & v9;
        if (v11 == 1 && (int32_t)v8->f0x4_32 < 1) {
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
        v12 = *(uint32_u *)&g_14abbef4c;
        v13 = *(uint32_u *)&g_14abbef40 - a1->f0x2b0_32;
        v14 = a1->f0x2b4_32;
        *(ptr_u *)&local_3a4[4] = v8;
        *(uint64_u *)&local_398[32] = v13;
        local_3b0 = v12;
        v15 = 1.0f / (float)v14;
        local_1a8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        v16 = f32_min_x86(1.0f, v15 * (float)v13);
        sub_144dc3790(&local_1a8, &local_2d8);
        *(uint32_u *)local_3a4 = 0;
        local_3a8 = 0;
        local_3ac = 0;
        local_2e8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        local_2f8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        if (v11 == 0) {
            v17 = NULL;
        } else {
            v18 = (void *)local_3c0;
            local_3b8 = (uint64_t)v3;
            v19 = as_f32((uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(((char *)(v18)) + 5264)), v3, local_368, 2, 0)) * 0.3f;
            v20 = ((struct s_140513ef0_32 *)(*(ptr_u *)&local_3a4[4]));
            local_118 = local_2d8;
            sub_144e2e750(v20, &local_118, local_368, &local_3ac, ((uint64_t)(local_3a4)));
            v21 = as_f32(local_3ac);
            sub_144e2ed90(v20, *(uint32_u *)local_3a4, v21, v19, ((uint64_t)(&local_2e8)), ((uint64_t)(&local_2f8)), ((uint64_t)(local_138)), ((uint64_t)(&local_3a8)));
            v22 = local_3a8;
            sub_140e1b5a0(v20, (float)(int32_t)v22 + *(float_u *)local_138, (float)(int32_t)(v20->f0x4_32 - 1) + 1.0f);
            v23 = v7->f0x13c0_32;
            if (v23 == 0) {
                v24 = v23 << 4;
                v25 = (void *)v10->f0x8_64;
                v3 = (struct s_14347f740_33 *)local_3b8;
            } else {
                v26 = (void *)v7->f0x13c8_64;
                v27 = ((v22 >> 16) ^ v22) * 0x85ebca6b;
                v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
                v29 = (v28 >> 16) ^ v28;
                v30 = (uint8_t)v29 & 0x7f;
                v31 = v29 >> 7;
                for (;;) {
                    v32 = v31 & (v23 - 1);
                    v33 = ((char *)(v26)) + (uint64_t)v32 * 5136;
                    v34 = *(uint128_t *)v33;
                    v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v35 != 0) {
                        v36 = (uint16_t)v35;
                        do {
                            v37 = ctz32(v36);
                            if (*(uint32_u *)(((char *)(v33)) + 16 + v37 * 320) != v22) goto continue_14347fb05;
                            v38 = v37 | (v32 << 4);
                            if (v38 == -1) {
                                v24 = v23 << 4;
                                v25 = (void *)v10->f0x8_64;
                                v3 = (struct s_14347f740_33 *)local_3b8;
                                goto L_b31;
                            }
                            v25 = (void *)v10->f0x8_64;
                            v3 = (struct s_14347f740_33 *)local_3b8;
                            v39 = v23 << 4;
                            if (v38 == v39) {
                                v24 = v38;
                                goto L_b31;
                            }
                            v24 = v38;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v24 >> 4) * 5136 + (v24 & 0xf)))) goto L_b31;
                                v40 = v24 + 1;
                                if (v39 == v40) {
                                    v24 = v39;
                                    goto L_b31;
                                }
                                v24 = v40;
                            }
                        continue_14347fb05:
                            v41 = (v36 - 1) & v36;
                            v36 = v41;
                        } while (v36 != 0);
                    }
                    if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                    v31 = v32 + 1;
                }
                v24 = v23 << 4;
                v25 = (void *)v10->f0x8_64;
                v3 = (struct s_14347f740_33 *)local_3b8;
            }
        L_b31:
            v42 = (v24 & 0xf) * 320 + (uint64_t)(v24 >> 4) * 5136;
            if (v42 == (uint64_t)(v23 & 0xfffffff) * 5136) {
                v17 = NULL;
            } else {
                v43 = ((char *)(v25)) + v42;
                v44 = *(uint32_u *)(((char *)(v43)) + 36);
                if (v44 == 0) {
                    v17 = NULL;
                } else {
                    v45 = ((char *)(v43)) + 48;
                    v46 = 0xbf800000;
                    v47 = v44;
                    v17 = NULL;
                    do {
                        v48 = *(uint32_u *)(((char *)(v45)) + 24);
                        if ((v48 & 0x10) != 0) {
                            v49 = *(float_u *)(((char *)(v45)) + 16);
                            v46 = v_select32x4(insert128(0xbf800000, (uint32_t)-(int32_t)!(-1.0f < v49), 0, 32), v46, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v49 <= v21), v46, (uint128_t)as_u32(v49)));
                        }
                        if ((v48 & 0xc) == 0) goto continue_b40;
                        v50 = *(float_u *)(((char *)(v45)) + 16);
                        if (v21 >= v50 && v50 > as_f32((uint32_t)v46)) {
                            v46 = (uint128_t)as_u32(v50);
                            v17 = v45;
                        }
                    continue_b40:
                        v45 = ((char *)(v45)) + 32;
                        v47 = v47 - 1;
                    } while (v47 != 0);
                }
            }
        }
        v51 = ((char *)((void *)a1)) + 624;
        v52 = *(uint128_t *)v51;
        *(uint128_t *)local_138 = 0;
        *(uint64_u *)&local_138[16] = 0x3f00000000000000;
        *(uint8_t *)&local_138[24] = 2;
        local_1b8 = v52;
        sub_1452444e0(local_138, &local_1b8);
        v53 = *(uint128_t *)(((char *)((void *)a1)) + 560);
        *(uint128_t *)local_108 = 0;
        *(uint64_u *)&local_108[16] = 0x3f00000000000000;
        *(uint8_t *)&local_108[24] = 2;
        local_1c8 = v53;
        sub_1452444e0(local_108, &local_1c8);
        sub_144fb81a0(((struct s_140030e40_0 *)(local_138)), &local_148, 1);
        sub_144fb81a0(((struct s_140030e40_0 *)(local_108)), &local_158, 0);
        v54 = local_148;
        local_1e8 = local_158;
        local_1d8 = v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0);
        local_1f8 = v54;
        sub_145180510(&local_168, &local_1d8, &local_1e8, &local_1f8);
        v55 = local_168;
        *(uint128_t *)local_398 = 0;
        *(uint64_u *)&local_398[16] = 0x3f00000000000000;
        *(uint8_t *)&local_398[24] = 2;
        local_208 = v55;
        sub_1452444e0(local_398, &local_208);
        v56 = ((char *)((void *)a1)) + 512;
        sub_140066dc0(((struct s_140066dc0_0 *)(v56)));
        v57 = *(uint128_t *)v56;
        v58 = ((char *)((void *)a1)) + 576;
        local_3b8 = (uint64_t)v58;
        sub_140066dc0(((struct s_140066dc0_0 *)(v58)));
        v59 = *(uint128_t *)v58;
        sub_141886690(&local_178, ((struct class_1462e6510 *)(v3)));
        v60 = ((char *)((void *)a1)) + 640;
        local_178 = v_shuffle32x4(v57, local_178, 4, 5, 2, 7);
        sub_140066dc0(((struct s_140066dc0_0 *)(v60)));
        v61 = *(uint128_t *)v60;
        *(uint32_u *)&local_368[16] = 0;
        *(uint128_t *)local_368 = 0;
        v62 = v_fsub32x4(v57, v61);
        v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
        v66 = rsqrtps(v65);
        local_218 = v_fmul32x4(v62, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66));
        sub_1452444e0(local_368, &local_218);
        v67 = v_fsub32x4(v59, v61);
        v68 = *(uint32_u *)&local_368[16];
        v69 = *(uint128_t *)local_368;
        *(uint32_u *)&local_368[16] = 0;
        *(uint128_t *)local_368 = 0;
        v70 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v73 = rsqrtps(v72);
        local_228 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v67);
        sub_1452444e0(local_368, &local_228);
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x80000) {
            v74 = *(uint32_u *)&local_368[16];
            local_238 = *(uint128_t *)local_368;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_238, v74, 1,   &v75);
            local_248 = v69;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_248, v68, 1,   &v76);
            v77 = sub_141886930(a1->f0x32c_32, v76, v75);
            v55 = local_2f8;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v55 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v78 = v16 * as_f32((uint32_t)v77);
                v79 = (uint128_t)as_u32(v78 * 0.63661975f);
                v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
                v81 = v_ftosi_rtz32x4(v_fadd32x4(v80, (v80 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v82 = v_sitof32x4(v81);
                v83 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v82, v_fmuladd32x4(v82, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v78), (uint128_t)as_u32(v78), 0, 0, 0, 0)));
                v84 = v_fmul32x4(v83, v83);
                v85 = v_fmuladd32x4(v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v84, v83), v83);
                v86 = v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v87 = v81 & u128(0x100000001, 0x100000001);
                v88 = v_select32x4(v_sub32x4(0, v87), v85, v86);
                v89 = v_select32x4(v_eq32x4(v87, 0), v85, v86);
                v90 = v_fmul32x4(v62, v_select32x4(v_eq32x4(v81 & u128(0x200000002, 0x200000002), 0), v89, v89 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v91 = as_f32((uint32_t)v77) * f32_min_x86(v15 * (float)(int32_t)((uint32_t)*(uint64_u *)&local_398[32] - (uint32_t)f32_to_i64_trunc(as_f32(local_3b0) * 1000.0f)), 0.99f);
                v92 = (uint128_t)as_u32(v91 * 0.63661975f);
                v93 = v_shuffle32x4(v92, v92, 0, 0, 0, 0);
                v94 = v_ftosi_rtz32x4(v_fadd32x4(v93, (v93 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v95 = v_sitof32x4(v94);
                v96 = v_fmuladd32x4(v95, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v95, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v91), (uint128_t)as_u32(v91), 0, 0, 0, 0)));
                v97 = v_fmul32x4(v96, v96);
                v98 = v_fmuladd32x4(v97, v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v99 = v_fmuladd32x4(v_fmuladd32x4(v97, v_fmuladd32x4(v97, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v97, v96), v96);
                v100 = v94 & u128(0x100000001, 0x100000001);
                v101 = v_select32x4(v_sub32x4(0, v100), v99, v98);
                v102 = v_select32x4(v_eq32x4(v100, 0), v99, v98);
                v103 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v81, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v88, v88 ^ u128(0x8000000080000000, 0x8000000080000000)), v62);
                v104 = v_fmul32x4(v62, v_select32x4(v_eq32x4(v94 & u128(0x200000002, 0x200000002), 0), v102, v102 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v105 = v_shuffle32x4(v103, v103, 1, 0, 7, 7);
                v106 = v_fadd32x4(v90, v105);
                v107 = v_fmul32x4(v62, v_select32x4(v_eq32x4(v_sub32x4(v94, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v101, v101 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v108 = v_shuffle32x4(v107, v107, 1, 0, 7, 7);
                v109 = v_fadd32x4(v104, v108);
                v110 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v105, v90), v106, 0, 4, 1, 5), v_shuffle32x4(v62, v106, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v108, v104), v109, 0, 4, 1, 5), v_shuffle32x4(v62, v109, 2, 1, 5, 7), 2, 1, 4, 6));
                v111 = v_shuffle32x4(v_fmul32x4(v110, v110), 0, 0, 1, 2, 7);
                v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                v114 = rsqrtps(v113);
                v55 = v_fmul32x4(v110, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114));
            }
        } else {
            *(uint128_t *)local_368 = 0;
            *(uint64_u *)&local_368[16] = 0x3f00000000000000;
            *(uint8_t *)&local_368[24] = 2;
            local_258 = v54;
            sub_1452444e0(local_368, &local_258);
            sub_144e2dd40(((struct s_14002fc40_0 *)(local_3c0)), ((struct s_144e2c710_1 *)(local_368)));
        }
        v115 = ((struct class_146400d50 *)(((char *)((void *)a1)) + 736));
        *(uint8_t *)local_368 = 0;
        sub_1404b8f10(v115, ((uint64_t)(local_368)));
        v116 = ((struct class_146400d50 *)(((char *)((void *)a1)) + 760));
        *(uint8_t *)local_368 = 0;
        sub_1404b8f10(v116, ((uint64_t)(local_368)));
        if (v17 != NULL) {
            v117 = *(uint32_u *)(((char *)(v17)) + 24);
            if ((v117 & 4) == 0) {
                v118 = (struct s_14347f740_37 *)local_3c0;
                if ((v117 & 8) == 0) goto L_b56;
                v119 = *(uint128_t *)v17;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v119 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto L_b56;
                *(uint128_t *)local_368 = 0;
                *(uint64_u *)&local_368[16] = 0x3f00000000000000;
                *(uint8_t *)&local_368[24] = 2;
                local_278 = v119;
                sub_1452444e0(local_368, &local_278);
                v120 = *(uint128_t *)local_368;
                v121 = *(uint64_u *)&local_368[16];
                v122 = *(uint8_t *)&local_368[24];
                *(uint8_t *)local_368 = 1;
                *(uint128_t *)local_398 = v120;
                *(uint64_u *)&local_398[16] = v121;
                *(uint8_t *)&local_398[24] = v122;
                sub_1404b8f10(v116, ((uint64_t)(local_368)));
                goto L_b56;
            }
            *(uint64_u *)&local_398[16] = 0x3f00000000000000;
            *(uint8_t *)&local_398[24] = 2;
            local_268 = v55;
            sub_1452444e0(local_398, &local_268);
            v116 = v115;
        }
        *(uint8_t *)local_368 = 1;
        sub_1404b8f10(v116, ((uint64_t)(local_368)));
        v118 = (struct s_14347f740_37 *)local_3c0;
    L_b56:
        sub_144e2c890(((struct s_140327920_32 *)(local_398)), 2, 1.0f);
        sub_144fb8210(((struct s_140030e40_0 *)(local_398)), local_368, 1);
        sub_1404ddea0(((struct class_146400d50 *)(((char *)((void *)a1)) + 712)), ((uint64_t)(local_368)));
        local_370 = 0;
        sub_144e2e330(v3->f0x9c_32, 3, local_36c, &local_370, 0);
        v123 = local_370;
        sub_140906d10(((struct s_140906d10_0 *)(local_368)));
        *(uint8_t *)&local_368[96] = *(uint8_t *)&local_368[96] | 8;
        *(uint128_t *)local_2c8 = 0;
        *(uint64_u *)&local_2c8[16] = 0x3f00000000000000;
        *(uint8_t *)&local_2c8[24] = 2;
        local_288 = v55;
        sub_1452444e0(local_2c8, &local_288);
        v124 = *(uint64_u *)&local_2c8[16];
        v125 = *(uint8_t *)&local_2c8[24];
        *(uint128_t *)&local_368[48] = *(uint128_t *)local_2c8;
        *(uint64_u *)&local_368[64] = v124;
        *(uint8_t *)&local_368[72] = v125;
        if (v118->f0x4538_8 != 0 || a1->f0x2bd_8 == 1) {
            a1->f0x2bd_8 = 1;
            v126 = *(uint32_u *)&g_14aaf3fa4;
            *(uint64_u *)local_368 = *(uint64_u *)&g_14aaf3f98;
            *(uint32_u *)&local_368[12] = v126;
            v127 = *(uint32_u *)&g_14aaf3fa0;
        } else {
            *(uint32_u *)local_368 = v123;
            *(uint32_u *)&local_368[4] = 0x3f000000;
            *(uint32_u *)&local_368[12] = 3;
            v127 = 2;
        }
        v128 = *(uint128_t *)local_398;
        v129 = *(uint64_u *)&local_398[16];
        *(uint32_u *)&local_368[8] = v127;
        v130 = *(uint8_t *)&local_398[24];
        *(uint128_t *)&local_368[16] = v128;
        *(uint64_u *)&local_368[32] = v129;
        *(uint8_t *)&local_368[40] = v130;
        sub_140906cd0(((struct class_1465f5630 *)(a1)), ((struct s_140906eb0_1 *)(local_368)));
        local_298 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_298, local_2c8);
        v131 = ((struct s_140513ef0_32 *)(*(ptr_u *)&local_3a4[4]));
        if (v131 != NULL) {
            local_188 = *(uint128_t *)local_2c8;
            if ((uint8_t)sub_140e1b4e0(v131, &local_188, 0.3f) != 0) {
                v132 = v118->f0x149c_32;
                if (v132 != 0) {
                    if (v132 != 5) goto L_b68;
                    v133 = v118->f0x1490_f32;
                    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v133) ^ u128(0x8000000080000000, 0x8000000080000000))), v133))) goto L_b68;
                }
                if ((v118->f0x16c_8 & 2) == 0) {
                    a1->f0x328_32 = 1;
                } else if (v118->f0x1210_64 == 0) {
                    a1->f0x328_32 = 1;
                }
            }
        }
    L_b68:
        if (a1->f0x328_32 == 0) {
            v134 = ((uint64_t)(sub_144eade40(((struct s_14002cd70_0 *)(v3->f0x38_64)))));
            v135 = sub_1418874c0(((struct s_1401774e0_36 *)(a1)));
            v136 = *(uint128_t *)v51;
            *(uint128_t *)local_368 = 0;
            *(uint64_u *)&local_368[16] = 0x3f00000000000000;
            *(uint8_t *)&local_368[24] = 2;
            local_2a8 = v136;
            sub_1452444e0(local_368, &local_2a8);
            v137 = (struct s_140066dc0_0 *)local_3b8;
            sub_140066dc0(v137);
            local_198 = *(uint128_t *)v137;
            sub_1410f09a0(v3, ((struct s_1400044d0_32 *)(&local_198)), ((struct s_140003340_34 *)(local_368)), 1, v135, v134);
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), 6);
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

void sub_1434805e0(struct class_146417250 *a1)
{
    struct s_1434805e0_32 *v1;
    struct s_1434805e0_33 *v2;
    uint64_t v3;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    v1 = (struct s_1434805e0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0(); return;
    }
    v2 = (struct s_1434805e0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        sub_144ecf9b0(); return;
    }
    if ((v2->f0x16c_8 & 2) == 0) {
        v3 = 0;
    } else {
        v3 = v2->f0x1210_64;
    }
    if (v3 != sub_1418874c0(((struct s_1401774e0_36 *)(a1)))) {
        sub_1417b21a0(a1);
    }
    sub_144ecf9b0(); return;
}

void sub_143480640(struct class_146417250 *a1)
{
    void *v1;
    uint32_t local_2c;
    uint128_t local_28;
    uint128_t local_18;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    local_2c = 3000;
    sub_143480950(a1, &local_2c);
    v1 = (void *)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 5296);
    local_28 = 1;
    local_18 = 0x3f00000000000000;
    sub_145419180(((struct s_140030d60_0 *)(v1)), &local_18, &local_28);
    sub_144ecf9b0(); return;
}

int32_t sub_1434806b0(struct class_146417250 *a1)
{
    struct s_1434806b0_32 *v1;
    uint32_t v2, v4, v5, v14, v16;
    struct s_1434806b0_33 *v3;
    struct s_1434806b0_34 *v6;
    struct s_144f3ea40_0 *v7;
    struct s_1434806b0_35 *v8;
    uint128_t v9, v15, v17, v20, v22;
    struct s_1434806b0_36 *v10;
    float v11, v12, v18, v19, v21;
    struct s_1434806b0_37 *v13;
    uint8_t local_a8[20];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if ((uint8_t)sub_1434808e0(a1) == 0) {
        v1 = (struct s_1434806b0_32 *)sub_1418874f0(((struct s_1401774e0_36 *)(a1)));
        if (v1 == NULL) {
            v2 = 1;
        } else {
            v3 = (struct s_1434806b0_33 *)a1->f0x10_64;
            if (v3 == NULL) {
                v4 = *(uint32_u *)156;
            } else {
                v5 = v3->f0x9c_32;
                v6 = (struct s_1434806b0_34 *)sub_144da10f0(v5);
                if (v6 == NULL) {
                    v4 = v5;
                } else {
                    v7 = (struct s_144f3ea40_0 *)v6->f0x668_64;
                    if (sub_144f3ea40(v7, 272) != 0) {
                        v4 = v5;
                    } else if (sub_144f3ea40(v7, 273) != 0) {
                        v4 = v5;
                    } else if (sub_144f3ea40(v7, 274) != 0) {
                        v4 = v5;
                    } else if (sub_144f3ea40(v7, 280) != 0) {
                        v4 = v5;
                    } else {
                        if (sub_144f3ea40(v7, 271) == 0) {
                            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 6);
                            v2 = 0;
                            sub_144ecf9b0();
                            return v2;
                        }
                        v4 = v5;
                    }
                }
            }
            v8 = (struct s_1434806b0_35 *)sub_144d9f7c0(v4);
            v9 = *(uint128_t *)(((char *)((void *)a1)) + 624);
            *(uint128_t *)local_a8 = 0;
            *(uint32_u *)&local_a8[16] = 0;
            local_68 = v9;
            sub_1452444e0(local_a8, &local_68);
            v10 = (struct s_1434806b0_36 *)v8->f0x28d8_64;
            if (v10 == NULL) {
                v11 = 0.0f;
            } else {
                v11 = v10->f0x50_f32;
            }
            v12 = f32_min_x86(v11, v1->f0xd0_f32);
            v13 = (struct s_1434806b0_37 *)sub_144ecfea0(v8);
            v14 = v13->f0x10_32;
            local_78 = *(uint128_t *)v13;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v14, 0,   &v15);
            v16 = *(uint32_u *)&local_a8[16];
            local_88 = *(uint128_t *)local_a8;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v16, 0,   &v17);
            v18 = as_f32((uint32_t)v15) - as_f32((uint32_t)v17);
            v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v20 = fmodf(v19 + v18, 6.2831855f);
            v21 = as_f32((uint32_t)v20) - v19;
            v22 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32));
            if (!(v12 >= f32_max_x86(as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v22)))) {
                v2 = 0;
            } else {
                sub_14546c910(((struct s_1401774e0_36 *)(a1)), 6);
                v2 = 0;
            }
        }
    } else {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 6);
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}

int32_t sub_1434808e0(struct class_146417250 *a1)
{
    uint64_t v1;

    v1 = sub_143480920(a1->f0x1c8_32, a1->f0x1cc_32);
    if ((uint8_t)v1 != 0) {
        sub_14546c910(((struct s_1401774e0_36 *)(a1)), 6);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int8_t sub_143480920(uint32_t a1, uint32_t a2)
{
    if (((a2 == 0) | (a1 == 0)) == 0) {
        return *(uint32_u *)&g_14abbef40 - a1 > a2;
    }
    return 0;
}

void sub_143480950(struct class_146417250 *a1, void *a2)
{
    a1->f0x1c8_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x1cc_32 = *(uint32_u *)a2;
    return;
}

__regs_t sub_143480970(struct class_146417250 *a1)
{
    uint128_t v1;
    struct s_143480970_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    struct s_143480970_33 *v6;
    uint8_t v7;
    void *v8;

    ((uint64_t (*)(FD_ANYARGS))sub_14546c910)(a1, 6,   &v1);
    v2 = (struct s_143480970_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   v1);
    }
    v3 = v2->f0x9c_32;
    v4 = ((uint64_t)(sub_144d9f7c0(v3)));
    v5 = sub_144e6ea40(v3);
    v6 = (struct s_143480970_33 *)sub_144da10f0(v3);
    v7 = (v6 == NULL) | ((v5 == 0) | (v4 == 0));
    if (v7 != 0) {
        return __regs(  ((uint64_t)v6 & 0xffffffffffffff00) | v7,   v1);
    }
    v2 = (struct s_143480970_32 *)((int32_t (*)(FD_ANYARGS))sub_140066b50)(sub_144e6e9f0(((void *)(v5))), 0xfad4de22,   &v1);
    if ((uint8_t)(uint64_t)v2 != 0 && a1->f0x334_32 == 280) {
        v2 = (struct s_143480970_32 *)sub_144f3ea40(((struct s_14019bd30_0 *)(v6->f0x668_64)), 280);
        if (v2 != NULL) {
            v8 = (void *)(v4 + 8144);
            sub_1409d4f50(((struct s_140030170_0 *)(v8)), 64);
            sub_1402651e0(((struct s_140030170_0 *)(v8)));
            return __tailcall(sub_140bd3520(((struct s_140030170_0 *)(v8))));
        }
    }
    return __regs(  (uint64_t)v2,   v1);
}

float sub_143480a40(struct class_146417250 *a1, struct s_143480a40_1 *a2)
{
    uint32_t v1, v4, v6;
    uint128_t v2, v3, v5, v7, v8, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31;
    void *v9, *v11;
    struct s_144eadd50_3 *v13;
    float v32, v33;
    uint8_t local_108[20];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if (1.1920929e-7f > a2->f0x40_f32) {
        v1 = 0x34000000;
    } else {
        v2 = *(uint128_t *)(((char *)((void *)a2)) + 176);
        *(uint128_t *)(((char *)((void *)a1)) + 624) = v2;
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 560);
        *(uint32_u *)&local_108[16] = 0;
        *(uint128_t *)local_108 = 0;
        local_b8 = v3;
        sub_1452444e0(local_108, &local_b8);
        v4 = *(uint32_u *)&local_108[16];
        local_c8 = *(uint128_t *)local_108;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v4, 1,   &v5);
        *(uint32_u *)&local_108[16] = 0;
        *(uint128_t *)local_108 = 0;
        local_d8 = v2;
        sub_1452444e0(local_108, &local_d8);
        v6 = *(uint32_u *)&local_108[16];
        local_e8 = *(uint128_t *)local_108;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v6, 1,   &v7);
        v8 = sub_141886930(a2->f0xd4_32, v5, v7);
        if (a1->f0x32c_32 <= 1) {
            a1->f0x32c_32 = (uint32_t)(as_f32((uint32_t)v8) > 0.0f) | 2;
        }
        v9 = ((char *)((void *)a1)) + 512;
        sub_140066dc0(((struct s_140066dc0_0 *)(v9)));
        v10 = *(uint128_t *)v9;
        v11 = ((char *)((void *)a1)) + 640;
        sub_140066dc0(((struct s_140066dc0_0 *)(v11)));
        v12 = *(uint128_t *)v11;
        v13 = (struct s_144eadd50_3 *)sub_144eade40(((struct s_14002cd70_0 *)(*(uint64_u *)(a1->f0x10_64 + 56))));
        v14 = v_fsub32x4(v10, v12);
        v15 = (uint32_t)v8;
        v16 = (uint128_t)as_u32(as_f32((uint32_t)v8) * 0.63661975f);
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = (v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v19 = v_ftosi_rtz32x4(v_fadd32x4(v17, v18));
        v20 = v_sitof32x4(v19);
        v21 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v15, v15, 0, 0, 0, 0)));
        v22 = v_fmul32x4(v21, v21);
        v23 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
        v24 = v19 & u128(0x100000001, 0x100000001);
        v25 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v26 = v_select32x4(v_eq32x4(v24, 0), v23, v25);
        v27 = v_select32x4(v_sub32x4(0, v24), v23, v25);
        v28 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v18, v18)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v14);
        v29 = v_fmul32x4(v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), v14);
        v30 = v_shuffle32x4(v28, v28, 1, 0, 7, 7);
        v31 = v_fadd32x4(v29, v30);
        *(uint128_t *)local_108 = v_fadd32x4(v12, v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v30, v29), v31, 0, 4, 1, 5), v_shuffle32x4(v14, v31, 2, 1, 5, 7), 2, 1, 4, 6));
        sub_144eadd50(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 576)), local_108, 0, v13);
        v32 = as_f32((uint32_t)(insert128(v8, as_u32(as_f32((uint32_t)v8) * 1000.0f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v33 = v32 / a2->f0x40_f32;
        a1->f0x2b4_32 = f32_to_i64_trunc(v33);
        v1 = as_u32(v33);
    }
    return as_f32(v1);
}

void sub_143480d80(struct class_146417250 *a1, void *a2)
{
    struct s_143480d80_32 *v1;
    struct s_140f7c270_0 *v2;
    void *v3, *v5, *v6, *v58;
    struct s_143480d80_33 *v4;
    uint128_t v7, v8, v10, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v61, v62, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v82,
        v83;
    uint32_t v9, v11, v15, v51;
    float v13, v14;
    uint64_t v52, v53, v57, v84, v86, v87, v89;
    v256_t v54, v55, v56;
    struct s_143480d80_34 *v59;
    struct s_143480d80_35 *v60;
    uint8_t v63, v64, v79;
    int32_t v80;
    int64_t v81, v85;
    struct s_145419390_0 *v88;
    uint8_t local_db8[48];
    uint8_t local_d88[28];
    uint8_t local_d68[32];
    uint128_t local_d48;
    uint128_t local_d38;
    uint128_t local_d28;
    uint128_t local_d18;
    uint128_t local_d08;
    uint128_t local_cf8;
    uint128_t local_ce8;
    uint128_t local_cd8;
    uint128_t local_cc8;
    uint128_t local_cb8;
    uint128_t local_ca8;
    uint128_t local_c98;
    uint128_t local_c88;
    uint128_t local_c78;
    uint128_t local_c68;
    uint128_t local_c58;
    uint128_t local_c48;
    uint128_t local_c38;
    uint128_t local_c28;
    uint128_t local_c18;
    uint128_t local_c08;
    uint128_t local_bf8;
    uint128_t local_be8;
    uint128_t local_bd8;
    uint128_t local_bc8;
    uint128_t local_bb8;
    uint128_t local_ba8;
    uint8_t local_b98[80];
    uint8_t local_b48[8];
    uint8_t local_b38[2628];

    v1 = (struct s_143480d80_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140f7c270_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)v2)) + 5056;
    v4 = (struct s_143480d80_33 *)sub_140f7c270(v2);
    sub_14090f910(((struct s_140907750_32 *)(v3)));
    sub_144e2cca0(v4);
    sub_140f7c370(v4);
    if (a1->f0x2bc_8 != 0) {
        return;
    }
    sub_140e1a120(((struct s_140513ef0_32 *)(local_b48)));
    sub_144e2cca0(((struct s_140513ef0_32 *)(local_b48)));
    sub_140f7c370(((struct s_140513ef0_32 *)(local_b48)));
    v5 = ((char *)((void *)a1)) + 512;
    sub_140066dc0(((struct s_140066dc0_0 *)(v5)));
    v6 = ((char *)((void *)a1)) + 576;
    *(uint128_t *)local_d68 = *(uint128_t *)v5;
    sub_140066dc0(((struct s_140066dc0_0 *)(v6)));
    v7 = *(uint128_t *)v6;
    sub_144e2cc80(((struct s_1402b1050_0 *)(local_b98)));
    *(uint8_t *)&local_b98[72] = 4;
    sub_140514800(((struct s_1402b1050_0 *)(local_b98)), local_d68);
    local_ba8 = v7;
    sub_1411c77b0(((struct s_1402b1050_0 *)(local_b98)), &local_ba8);
    v8 = *(uint128_t *)local_d68;
    v9 = *(uint32_u *)&g_14a94fcac;
    local_c38 = v7;
    local_c28 = v8;
    sub_140515520(&local_bb8, &local_c28, &local_c38, 0, 0x3f800000, v9);
    v10 = local_bb8;
    v11 = *(uint32_u *)&g_14a94fcb0;
    local_c58 = v7;
    local_c48 = v8;
    local_c68 = v10;
    sub_1405148b0(&local_bc8, &local_c48, &local_c58, &local_c68, v11);
    v12 = local_bc8;
    v13 = *(float_u *)&g_1487657b0;
    v14 = *(float_u *)&g_1487657b8;
    v15 = a1->f0x32c_32;
    *(uint128_t *)&local_d68[16] = v7;
    v16 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (v15 == 2) {
        v13 = as_f32(as_u32(v13) ^ 0x80000000);
        v14 = as_f32(as_u32(v14) ^ 0x80000000);
    }
    v17 = (uint128_t)as_u32(v13 * 0.63661975f);
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = v_ftosi_rtz32x4(v_fadd32x4(v18, (v18 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v20 = v_sitof32x4(v19);
    v21 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v20, v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0)));
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
    v24 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = v19 & u128(0x100000001, 0x100000001);
    v26 = v_select32x4(v_eq32x4(v25, 0), v23, v24);
    v27 = v_select32x4(v_sub32x4(0, v25), v23, v24);
    v28 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
    v29 = v_eq32x4(v28, v28);
    v30 = v_fmul32x4(v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v28), v12);
    v31 = (uint128_t)as_u32(v14 * 0.63661975f);
    v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
    v33 = v_ftosi_rtz32x4(v_fadd32x4((v32 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v32));
    v34 = v_sitof32x4(v33);
    v35 = v_fmuladd32x4(v34, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0)));
    v36 = v_fmul32x4(v35, v35);
    v37 = v_fmuladd32x4(v_fmul32x4(v35, v36), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
    v38 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v39 = v33 & u128(0x100000001, 0x100000001);
    v40 = v_select32x4(v_eq32x4(v39, 0), v37, v38);
    v41 = v_select32x4(v_sub32x4(0, v39), v37, v38);
    v42 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v19, v29) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v12);
    v43 = *(uint32_u *)&g_1487657bc;
    v44 = v_shuffle32x4(v42, v42, 1, 0, 7, 7);
    v45 = v_fadd32x4(v30, v44);
    v46 = v_fmul32x4(v16, v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v47 = *(uint32_u *)&g_1487657b4;
    v48 = v_fmul32x4(v16, v_select32x4(v_eq32x4(v_sub32x4(v33, v29) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v49 = v_shuffle32x4(v48, v48, 1, 0, 7, 7);
    v50 = v_fadd32x4(v46, v49);
    sub_145149940(((struct s_1402b1050_0 *)(local_b98)), local_d88, 0);
    local_bd8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v44, v30), v45, 0, 4, 1, 5), v_shuffle32x4(v12, v45, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)local_d88);
    sub_1405147d0(((struct s_1402b1050_0 *)(local_b98)), &local_bd8);
    sub_145149940(((struct s_1402b1050_0 *)(local_b98)), local_d88, 3);
    local_be8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v49, v46), v50, 0, 4, 1, 5), v_shuffle32x4(v16, v50, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v43, v43, 0, 0, 0, 0), *(uint128_u *)local_d88);
    sub_1411c7780(((struct s_1402b1050_0 *)(local_b98)), &local_be8);
    v51 = *(uint32_u *)&local_b48[4];
    *(uint32_u *)&local_b48[4] = v51 + 1;
    v52 = (uint64_t)local_db8 + (uint64_t)v51 * 80;
    v53 = v52 + 640;
    sub_144e2cc80(((struct s_1402b1050_0 *)(v53)));
    v54 = *(v256_u *)local_b98;
    v55 = *(v256_u *)&local_b98[48];
    v56 = *(v256_u *)&local_b98[32];
    local_bf8 = 0;
    *(v256_u *)(v52 + 688) = v55;
    *(v256_u *)(v52 + 672) = v56;
    *(v256_u *)v53 = v54;
    local_c78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_144e2ce30(((struct s_1402b1050_0 *)(local_b98)), local_d88, &local_bf8, &local_c78);
    if (*(float_u *)local_d88 > 0.4f) {
        v57 = ((uint64_t)(sub_1450bd950(*(uint32_u *)(a1->f0x10_64 + 156))));
        if (v57 != 0) {
            v58 = (void *)(v57 + 1840);
            v59 = (struct s_143480d80_34 *)sub_14125a630(v58);
            v60 = (struct s_143480d80_35 *)sub_14125baa0(v58);
            v61 = *(uint128_t *)(((char *)(a2)) + 192);
            v62 = *(uint128_t *)&local_d68[16];
            v63 = 1;
            local_d28 = 0;
            local_d38 = 0;
            if (v59 == NULL) {
                v64 = 1;
            } else {
                local_c08 = v61;
                sub_143bdbfc0(v59, ((struct s_14001b020_1 *)(local_d88)), &local_c08);
                sub_144f7ad70(v59->f0x8_32, v59->f0xc_8, &local_d48, ((struct s_140005a50_0 *)(((char *)((void *)v59)) + 16)));
                v65 = *(uint128_t *)local_d88;
                local_c98 = local_d48;
                local_c88 = v62;
                local_ca8 = v65;
                if ((uint8_t)sub_1434817f0(local_d68, &local_c88, &local_c98, &local_ca8, ((uint64_t)(&local_d28))) == 0) {
                    v64 = 1;
                } else {
                    v66 = v_fsub32x4(v62, *(uint128_u *)local_d68);
                    v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                    v70 = rsqrtps(v69);
                    local_d48 = *(uint128_t *)(((char *)((void *)a1)) + 624);
                    v71 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v_fmul32x4(v66, v65));
                    sub_1434818c0(a1, ((struct s_140513ef0_32 *)(local_b48)), &local_d28, ((struct s_140907750_32 *)(v3)), ((uint64_t)(&local_d48)));
                    v64 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))) > 0.0f);
                }
            }
            if (v60 != NULL) {
                local_c18 = v61;
                sub_143bdbfc0(v60, ((struct s_14001b020_1 *)(local_d88)), &local_c18);
                sub_144f7ad70(v60->f0x8_32, v60->f0xc_8, &local_d48, ((struct s_140005a50_0 *)(((char *)((void *)v60)) + 16)));
                v72 = *(uint128_t *)local_d88;
                local_cc8 = local_d48;
                local_cb8 = v62;
                local_cd8 = v72;
                if ((uint8_t)sub_1434817f0(local_d68, &local_cb8, &local_cc8, &local_cd8, ((uint64_t)(&local_d38))) != 0) {
                    v73 = v_fsub32x4(v62, *(uint128_u *)local_d68);
                    v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                    v77 = rsqrtps(v76);
                    local_d48 = *(uint128_t *)(((char *)((void *)a1)) + 624);
                    v78 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v_fmul32x4(v73, v72));
                    sub_1434818c0(a1, ((struct s_140513ef0_32 *)(local_b48)), &local_d38, ((struct s_140907750_32 *)(v3)), ((uint64_t)(&local_d48)));
                    v63 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7))) > 0.0f);
                }
            }
            v79 = v64 & v63;
            sub_14354a240(((struct s_14014ede0_33 *)(local_d88)));
            *(uint32_u *)&local_d88[16] = 0;
            *(uint32_u *)&local_d88[24] = ((uint64_t)(v79 ^ 1) << 2) + 4;
            if (v79 == 0) {
                *(uint128_t *)local_d88 = *(uint128_t *)(((char *)((void *)a1)) + 560);
            }
            sub_14354a260(((struct s_140907750_32 *)(v3)), local_d88, 0);
        }
    }
    v80 = *(uint32_u *)&local_b48[4];
    if (v80 < 1) {
        v81 = (uint32_t)v80;
    } else {
        v82 = *(uint128_t *)(((char *)((void *)a1)) + 496);
        *(ptr_u *)&local_d68[16] = v4;
        v83 = v_fsub32x4(v82, *(uint128_u *)local_d68);
        v84 = (uint64_t)local_b38;
        v85 = 0;
        do {
            sub_145149940(((struct s_1402b1050_0 *)(v84)), local_d88, 0);
            local_ce8 = v_fadd32x4(v83, *(uint128_u *)local_d88);
            sub_140514800(((struct s_1402b1050_0 *)(v84)), &local_ce8);
            sub_145149940(((struct s_1402b1050_0 *)(v84)), local_d88, 3);
            local_cf8 = v_fadd32x4(v83, *(uint128_u *)local_d88);
            sub_1411c77b0(((struct s_1402b1050_0 *)(v84)), &local_cf8);
            sub_145149940(((struct s_1402b1050_0 *)(v84)), local_d88, 1);
            local_d08 = v_fadd32x4(v83, *(uint128_u *)local_d88);
            sub_1405147d0(((struct s_1402b1050_0 *)(v84)), &local_d08);
            sub_145149940(((struct s_1402b1050_0 *)(v84)), local_d88, 2);
            local_d18 = v_fadd32x4(v83, *(uint128_u *)local_d88);
            sub_1411c7780(((struct s_1402b1050_0 *)(v84)), &local_d18);
            v81 = *(int32_u *)&local_b48[4];
            v85 = v85 + 1;
            v84 = v84 + 80;
        } while (v85 < v81);
        v4 = ((struct s_140513ef0_32 *)(*(ptr_u *)&local_d68[16]));
    }
    if ((void *)local_b48 != v4) {
        v4->f0x4_32 = 0;
        if ((uint32_t)v81 != 0) {
            v86 = (uint32_t)v81;
            if (v4->f0x0_32 < (uint32_t)v81) {
                v4->f0x0_32 = v81;
            }
            v87 = (uint64_t)local_b38;
            v88 = ((struct s_1402b1050_0 *)(((char *)((void *)v4)) + 16));
            v89 = (v86 << 4) + (v86 << 6);
            do {
                sub_145419390(v88, ((struct s_1402b1050_0 *)(v87)));
                v87 = v87 + 80;
                v88 = ((struct s_1402b1050_0 *)(((char *)((void *)v88)) + 80));
                v89 = v89 - 80;
            } while (v89 != 0);
            v4->f0x4_32 = v81;
        }
        *(uint128_t *)(((char *)((void *)v4)) + 2576) = *(uint128_t *)&local_b38[2560];
        v4->f0xa20_64 = *(uint64_u *)&local_b38[2576];
        v4->f0xa28_8 = *(uint8_t *)&local_b38[2584];
    }
    v4->f0xa50_32 = *(uint32_u *)&local_b38[2624];
    *(v256_u *)(((char *)((void *)v4)) + 2608) = *(v256_u *)&local_b38[2592];
    return;
}

int8_t sub_1434817f0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8;
    uint64_t v7;
    uint8_t v9;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a4;
    v3 = v_fsub32x4(*(uint128_t *)a2, v1);
    v4 = v_fmul32x4(v2, *(uint128_u *)a3);
    local_48 = v3;
    local_38 = v1;
    v5 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    local_58 = v_shuffle32x4(v2, v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), 0, 1, 2, 4);
    v7 = sub_1450e7a40(&local_38, &local_48, ((struct s_140004550_0 *)(&local_58)), &local_5c, 0);
    v8 = local_5c;
    v9 = (uint8_t)((uint32_t)v_fcmp_ole32x4(0, v8) & (uint32_t)v_fcmp_ole32x4(v8, 0x3f800000)) & (uint8_t)v7;
    if (v9 == 1) {
        *(uint128_t *)a5 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v3, v1);
    }
    return v9;
}

void sub_1434818c0(struct class_146417250 *a1, struct s_144e2e750_0 *a2, void *a3, struct s_14354a260_0 *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v3;
    uint8_t local_e8[4];
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[28];
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[28];

    v1 = (void *)a5;
    local_98 = *(uint128_t *)a3;
    sub_144e2e750(a2, &local_98, local_88, &local_e0, ((uint64_t)(&local_dc)));
    sub_14354a240(((struct s_14014ede0_33 *)(local_b8)));
    v2 = local_e0;
    v3 = local_dc;
    *(uint32_u *)&local_b8[16] = v2;
    *(uint32_u *)&local_b8[24] = 8;
    *(uint128_t *)local_b8 = *(uint128_t *)v1;
    sub_14354a260(a4, local_b8, v3);
    sub_14354a240(((struct s_14014ede0_33 *)(local_b8)));
    *(uint32_u *)&local_b8[16] = v2;
    *(uint32_u *)&local_b8[24] = 16;
    sub_14354a260(a4, local_b8, v3);
    local_e4 = 0;
    sub_144e2ed90(a2, v3, v2, 0.0f, ((uint64_t)(local_c8)), ((uint64_t)(local_d8)), ((uint64_t)(&local_e4)), ((uint64_t)(local_e8)));
    sub_14354a240(((struct s_14014ede0_33 *)(local_78)));
    *(uint32_u *)&local_78[16] = local_e4;
    *(uint128_t *)local_78 = *(uint128_t *)(((char *)((void *)a1)) + 624);
    *(uint32_u *)&local_78[24] = 8;
    sub_14354a260(a4, local_78, v3);
    return;
}

void sub_143481a20(struct s_143481a20_0 *a1)
{
    struct s_143481a20_32 *v1;
    struct s_143481a20_33 *v2;
    struct s_143481a20_34 *v3;
    uint32_t v4;
    uint8_t local_2870[104];
    uint8_t local_2808[10174];

    __chkstk();
    v1 = (struct s_143481a20_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143481a20_33 *)sub_14526f780(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x1a11_8 == 0) {
        sub_1405b7db0(((struct s_1405b7c30_0 *)(local_2808)));
        if (*(uint8_t *)&local_2808[10173] == 0) {
            sub_1405b8100(a1, ((struct s_1405b7c30_0 *)(local_2808)));
        }
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2->f0x1938_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        sub_140792d60(((struct class_1464029b0 *)(((char *)((void *)v2)) + 6464)), ((struct s_140792d60_1 *)(((char *)((void *)a1)) + 1472)));
        *(uint128_u *)&local_2870[80] = 0;
        *(uint64_u *)&local_2870[96] = 0;
        sub_1405b8eb0(((struct s_1405b8eb0_0 *)(((char *)((void *)v2)) + 6304)), ((struct s_1405b91b0_1 *)(local_2808)), 1, ((struct s_14006be10_32 *)(local_2870)));
        sub_1405b7c30(((struct s_1405b7c30_0 *)(local_2808)));
    }
    return;
}

void sub_143481b30(struct s_143481b30_0 *a1)
{
    struct s_143481b30_32 *v1;
    uint32_t v2;
    uint128_t v3;
    float v4;
    uint128_t local_18;

    v1 = (struct s_143481b30_32 *)a1->f0x0_64;
    v1->f0xdc_8 = v1->f0xdc_8 - 1;
    if (v1->f0x630_16 > 2047) {
        v2 = v1->f0xd8_32;
        v3 = a1->f0x20_32;
        v4 = v1->f0x55c_f32 * 1.5f;
        local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        sub_140681030(((struct s_14067fcb0_0 *)(((char *)((void *)v1)) + 1552)), ((struct s_1400016d0_33 *)(v1->f0x10_64)), &local_18, v3, 0, 7, v2, v4);
        return;
    }
    sub_142025c40(v1, ((char *)((void *)a1)) + 16, a1->f0x20_32); return;
}

int32_t sub_143481bc0(struct class_14640f810 *a1, float a2)
{
    uint64_t rsi;
    uint32_t v1, v5, v10, v14;
    bool v2;
    uint64_t v3, v4, v12, v13;
    uint8_t v6, v8, v11;
    struct s_143481bc0_33 *v7;
    struct s_143481bc0_34 *v9;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = !((a1->f0x5e4_32 >> 24) & 1);
    v3 = sub_14526f780(v1);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == 0) {
        v5 = v1;
        v6 = 1;
    } else {
        v7 = (struct s_143481bc0_33 *)sub_145451dc0(((void *)(v3)));
        v8 = v7->f0x450_8;
        if ((v8 & 0x10) != 0) {
            if ((v8 & 8) != 0) {
                v5 = v1;
                v6 = 1;
                goto L_b10;
            }
            v9 = ((struct s_143481bc0_34 *)(((char *)((void *)v7)) + 584));
        } else {
            v9 = (struct s_143481bc0_34 *)sub_140a404f0(v7->f0x344_32);
            if (v9 == NULL) {
                v5 = v1;
                v6 = 1;
                goto L_b10;
            }
        }
        v10 = v9->f0x44_32;
        if ((uint8_t)sub_140d27780(((struct s_140aa1750_0 *)(a1)), 0) != 0) {
            v11 = 0;
        } else {
            v11 = (v9->f0x3a_8 & 4) == 0;
        }
        v5 = *(uint32_u *)(a1->f0x10_64 + 156);
        v6 = (((int8_t)v10 < 0) | v11) & ((v9->f0x45_8 & 4) == 0);
    }
L_b10:
    v12 = sub_144f3aef0(v5);
    if (v12 != 0) {
        v13 = sub_1450e52e0(((void *)(v12 + 16)), 45);
        if ((uint32_t)v13 != 0) {
            v4 = (rsi & 0xffffffffffffff00) | (uint8_t)!(as_f32((uint32_t)sub_1452da5b0((uint32_t)v13, *(uint32_u *)&g_14abbef40)) > -10.0f);
        }
    }
    if (v6 == 0) {
        v14 = 0;
    } else {
        v14 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (a2 > *(float_u *)(g_146171260 + ((uint64_t)v2 << 2))));
    }
    return v14;
}

uint128_t sub_143481cf0(float a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = (uint128_t)as_u32(a1 * -0.01111111f);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (uint128_t)as_u32(a1 * -0.017453292f);
    v4 = *(uint128_t *)a3;
    v5 = (v2 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v2, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    v15 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), v4);
    v16 = v_fmul32x4(v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), v4);
    v17 = v_shuffle32x4(v15, v15, 1, 0, 7, 7);
    v18 = v_fadd32x4(v16, v17);
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v17, v16), v18, 0, 4, 1, 5), v_shuffle32x4(v4, v18, 2, 1, 5, 7), 2, 1, 4, 6);
    v19 = *(uint128_t *)a3;
    *(uint128_t *)a2 = v19;
    return v19;
}

void sub_143481e90(void)
{
    void *v1, *v5, *v7, *v8, *v9;
    uint32_t v2, v10;
    uint64_t v3, v4, v6, v11;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_148765278;
    v2 = *(uint32_u *)&g_148765270;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 656 + (uint64_t)v1;
        local_48 = v3;
        do {
            v4 = 0;
            do {
                v5 = ((char *)(v1)) + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b11;
                *(uint8_t *)v5 = 128;
                v6 = (uint64_t)v1 + 16 + v4 * 40;
                v7 = (void *)(v6 + 16);
                v8 = *(ptr_u *)v7;
                v9 = (void *)(v6 + 12);
                v10 = *(uint32_u *)v9;
                if (v10 != 0) {
                    v11 = 0;
                    do {
                        sub_140164010(((void *)(*(uint64_u *)(((char *)(v8)) + v11))));
                        v11 = v11 + 80;
                    } while (((uint64_t)v10 << 4) + ((uint64_t)v10 << 6) != v11);
                    v8 = *(ptr_u *)v7;
                }
                *(uint32_u *)v9 = 0;
                if (v8 != NULL) {
                    sub_144d9c130(((uint64_t)(v8)));
                }
                *(uint32_u *)(v6 + 8) = 0;
                *(uint64_u *)v7 = 0;
            continue_b11:
                v4 = v4 + 1;
            } while (v4 != 16);
            v1 = ((char *)(v1)) + 656;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_148765278;
    }
    *(uint32_u *)&g_148765274 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148765270 = 0;
    *(uint64_u *)&g_148765278 = 0;
    return;
}

int8_t sub_143481fa0(struct class_14640f810 *a1, struct s_143481fa0_1 *a2)
{
    uint64_t v1;
    struct s_143482040_1 *v2;
    void *v3;
    uint128_t v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = sub_140d27780(((struct s_140aa1750_0 *)(a1)), 18);
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    v2 = (struct s_143482040_1 *)a2->f0x30_64;
    if (v2 != NULL) {
        if (a2->f0x38_64 != 0) {
            v3 = ((char *)((void *)a2)) + 32;
            sub_143482040(&local_38, v2, a2, v3);
            sub_143482040(&local_48, ((struct s_14006e3c0_1 *)(a2->f0x38_64)), a2, v3);
            v4 = v_fsub32x4(local_38, local_48);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            return 0.80999994f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        }
    }
    return 0;
}

void sub_143482040(void *a1, struct s_143482040_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)a3;
    sub_143bdbfc0(a2, ((struct s_14001b020_1 *)(&local_38)), &local_48);
    sub_144f7ad70(a2->f0x8_32, a2->f0xc_8, &local_58, ((struct s_140005a50_0 *)(((char *)((void *)a2)) + 16)));
    v1 = local_58;
    v2 = *(uint128_t *)a4;
    v3 = v_fsub32x4(v1, *(uint128_u *)a3);
    local_78 = local_38;
    local_68 = v1;
    local_88 = v3;
    local_98 = v2;
    sub_1434820f0(a1, &local_68, &local_78, ((struct s_140005030_32 *)(&local_88)), ((uint64_t)(&local_98)));
    return;
}

void sub_1434820f0(void *a1, void *a2, void *a3, struct s_1434820f0_3 *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = a4->f0x4_32;
    v2 = a4->f0x0_32;
    v3 = *(uint128_t *)a3;
    v4 = *(uint128_t *)a5;
    v5 = v_shuffle32x4(v_shuffle32x4(0, v_shuffle32x4(v1, v1, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0, 4, 1, 5);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v3), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, *(uint128_u *)a2), v5), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rcpps(v8);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v11, v8, u128(0xbf800000bf800000, 0xbf800000bf800000)), v11, v_fneg32x4(v11)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v3), v4);
    return;
}

void sub_143482180(struct class_14640f810 *a1)
{
    struct s_143482180_33 *v1;
    struct s_1405b7a50_0 *v2;
    void *v3, *v4, *v6;
    struct s_143482180_34 *v5;

    v1 = (struct s_143482180_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1405b7a50_0 *)sub_145203960(((void *)(v1->f0x650_64)), ((void *)(v1->f0x660_64)), 434, 1);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)sub_1405b7a50(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)sub_145006cc0(v3);
    if (v4 != NULL) {
        v5 = (struct s_143482180_34 *)sub_144edb7b0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v5 != NULL) {
            v6 = (void *)v5->f0x1880_64;
            if (v6 != NULL) {
                sub_142d66b00(((struct s_142d66b00_0 *)(((char *)(v6)) + 0x7680)), v4); return;
            }
        }
    }
    return;
}

void sub_143482220(struct class_14640f810 *a1)
{
    struct s_143482220_32 *v1;
    uint32_t v2;

    v1 = (struct s_143482220_32 *)sub_140d273d0(((struct s_140aa1750_0 *)(a1)));
    if (v1 != NULL) {
        v2 = v1->f0xb8_32;
        if (((uint8_t)v2 & 4) != 0) {
            v1->f0xb8_32 = v2 & 0xfffffffb;
        }
    }
    return;
}
