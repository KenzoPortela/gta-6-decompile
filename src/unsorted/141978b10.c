#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141978b10.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14002c7f0.h"
#include "unsorted/1400548c0.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/1400f7490.h"
#include "unsorted/1402029f0.h"
#include "unsorted/14055fef0.h"
#include "unsorted/1406127e0.h"
#include "unsorted/14087f680.h"
#include "unsorted/140c4ff40.h"
#include "unsorted/141979370.h"
#include "unsorted/14207b790.h"
#include "unsorted/142e7e900.h"
#include "unsorted/143770460.h"
#include "unsorted/143b5d170.h"
#include "unsorted/143b6a930.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451e87f0.h"
#include "unsorted/145220e00.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145da2310.h"

int32_t sub_141978b10(struct s_141978cc0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;
    v256_t v2, v3;
    struct s_1450cb0e0_0 *v4;
    void *v5;
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[16];
    uint8_t local_154[48];
    uint8_t local_124[168];
    uint8_t local_78[56];

    *(uint8_t *)&local_1a8[9] = 0;
    *(uint32_u *)&local_1a8[12] = 0x3fffff;
    sub_1451e87f0(local_154);
    sub_14055fef0(local_124);
    *(uint64_u *)&local_124[28] = 0x1000000000;
    *(uint32_u *)&local_124[36] = 0;
    *(uint64_u *)&local_124[116] = 0;
    *(uint32_u *)&local_124[128] = 0;
    *(uint32_u *)&local_124[136] = 0x1ffff;
    *(uint64_u *)&local_124[140] = 0;
    *(uint64_u *)&local_124[156] = 0;
    *(uint32_u *)&local_124[164] = 0x1ffff;
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_78[32] = 0;
    *(uint64_u *)&local_78[44] = 0x1ffff;
    *(uint32_u *)&local_78[52] = 0x1ffff;
    sub_14087f790(local_1a8);
    *(uint64_u *)&local_248[16] = 0;
    *(uint128_t *)local_248 = 0;
    *(uint32_u *)&local_248[20] = 0xfffcffff;
    *(uint32_u *)&local_248[24] = 0;
    *(uint8_t *)&local_248[28] = 0;
    if ((uint8_t)sub_141979370(a1, local_1a8, local_248) == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = *(v256_u *)local_248;
        *(v256_u *)local_1c8 = *(v256_u *)a4;
        *(v256_u *)local_1e8 = *(v256_u *)a3;
        v3 = *(v256_u *)a2;
        *(v256_u *)local_228 = v2;
        *(v256_u *)local_208 = v3;
        v1 = sub_141978cc0(a1, local_1a8, local_228, local_208, local_1e8, local_1c8);
    }
    v4 = *(ptr_u *)local_78;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, local_78);
        v1 = (uint32_t)v1;
    }
    *(uint64_u *)local_78 = 0;
    v5 = *(ptr_u *)&local_124[140];
    if (v5 != NULL) {
        VCALL(v5, 2)(v5);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t sub_141978cc0(struct s_141978cc0_0 *a1, uint64_t a2, uint64_t a3, struct s_141978cc0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v10, v11, v13, v14, v15, v16, v19, v20, v21, v23, v24, v25, v29, v31, v32, v33, v35,
        v36, v37, v39, v42, v43, v44, v49, v50, v51;
    struct s_1450caf90_0 *v2;
    uint32_t v3, v5, v8, v18, v45, v46;
    struct s_141978cc0_32 *v4;
    uint8_t v6, v7, v26, v30;
    struct s_141978cc0_33 *v9;
    struct s_141978cc0_34 *v12;
    struct s_141978cc0_35 *v17;
    struct s_1450caf90_0 *v22;
    struct s_1450caf90_0 *v27;
    void *v28, *v40, *v47, *v48;
    struct s_140c4ff40_3 *v34;
    struct s_1452e2b10_0 *v38;
    struct s_1452e2b10_0 *v41;
    struct s_1452e2b10_0 *v52;
    uint8_t local_3d1;
    uint8_t local_3d0[8];
    uint64_t local_3c8;
    uint16_t local_3c0;
    uint8_t local_3b8[16];
    uint8_t local_399[73];
    uint8_t local_350[32];
    uint8_t local_330[32];
    uint8_t local_301[73];
    uint8_t local_2a9[73];
    uint8_t local_260[10];
    uint64_t local_250;
    uint8_t local_239[77];
    uint8_t local_1e8[32];
    uint8_t local_1c8[18];
    uint8_t local_1b0[41];
    uint8_t local_171[73];
    uint8_t local_128[88];
    uint8_t local_c0[32];
    uint32_t local_a0;
    uint8_t local_89[73];

    v1 = a1->f0x0_64;
    v2 = (struct s_1450caf90_0 *)a1->f0x30_64;
    *(uint64_u *)&local_3b8[8] = a3;
    local_3c8 = a2;
    if (v1 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = *(ptr_u *)&g_14abbe8c8;
        v5 = (uint32_t)((v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    v6 = a1->f0x28_8;
    v7 = a1->f0x29_8;
    v8 = a1->f0x8_32;
    *(ptr_u *)local_3b8 = v2;
    *(uint8_t *)local_3d0 = v6;
    local_3d1 = v7;
    if (v2 != NULL) {
        local_3c0 = (uint16_t)sub_1450caf90(v2, local_3b8);
    }
    v9 = (struct s_141978cc0_33 *)a5;
    v10 = a4->f0x0_64;
    if (v10 == 0) {
        v11 = a4->f0x8_64;
        if (v11 == 0) {
            *(uint64_u *)&local_2a9[65] = 0;
            *(uint128_u *)&local_2a9[49] = 0;
        } else {
            *(uint64_u *)((uint64_t)local_2a9 & 0xfffffffffffffff0) = v11;
            *(ptr_u *)&local_2a9[49] = (void *)sub_142e7e900;
            *(ptr_u *)&local_2a9[57] = (void *)sub_145220e00;
            *(uint64_u *)&local_2a9[65] = 0;
        }
    } else {
        ((fn_t)a4->f0x10_64)((uint64_t)local_2a9 & 0xfffffffffffffff0, v10);
        *(uint128_u *)&local_2a9[49] = *(uint128_u *)&a4->f0x8_64;
        *(uint64_u *)&local_2a9[65] = a4->f0x18_64;
    }
    v12 = (struct s_141978cc0_34 *)a6;
    v13 = v9->f0x0_64;
    if (v13 == 0) {
        v14 = v9->f0x8_64;
        if (v14 == 0) {
            *(uint64_u *)&local_399[65] = 0;
            *(uint128_u *)&local_399[49] = 0;
        } else {
            *(uint64_u *)((uint64_t)local_399 & 0xfffffffffffffff0) = v14;
            *(ptr_u *)&local_399[49] = (void *)sub_1406127e0;
            *(ptr_u *)&local_399[57] = (void *)sub_145220e00;
            *(uint64_u *)&local_399[65] = 0;
        }
    } else {
        ((fn_t)v9->f0x10_64)((uint64_t)local_399 & 0xfffffffffffffff0, v13);
        *(uint128_u *)&local_399[49] = *(uint128_u *)&v9->f0x8_64;
        *(uint64_u *)&local_399[65] = v9->f0x18_64;
    }
    v15 = v12->f0x0_64;
    if (v15 == 0) {
        v16 = v12->f0x8_64;
        if (v16 == 0) {
            *(uint64_u *)&local_301[65] = 0;
            *(uint128_u *)&local_301[49] = 0;
        } else {
            *(uint64_u *)((uint64_t)local_301 & 0xfffffffffffffff0) = v16;
            *(ptr_u *)&local_301[49] = (void *)sub_1406127e0;
            *(ptr_u *)&local_301[57] = (void *)sub_145220e00;
            *(uint64_u *)&local_301[65] = 0;
        }
    } else {
        ((fn_t)v12->f0x10_64)((uint64_t)local_301 & 0xfffffffffffffff0, v15);
        *(uint128_u *)&local_301[49] = *(uint128_u *)&v12->f0x8_64;
        *(uint64_u *)&local_301[65] = v12->f0x18_64;
    }
    v17 = (struct s_141978cc0_35 *)local_3c8;
    v18 = v17->f0xa8_32;
    v17->f0xa8_32 = v18 + 1;
    *(uint32_u *)((void *)v17 + ((uint64_t)v18 << 2) + 172) = 0x89ed2162;
    sub_14207b790(a1->f0x0_64);
    v19 = *(uint64_u *)&local_301[57];
    *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
    local_a0 = v3;
    if (v19 != 0) {
        ((fn_t)v19)((uint64_t)local_89 & 0xfffffffffffffff0, (uint64_t)local_301 & 0xfffffffffffffff0);
    }
    v20 = *(uint64_u *)&local_301[49];
    v21 = *(uint64_u *)&local_301[65];
    *(uint32_u *)local_260 = v3;
    *(ptr_u *)local_330 = &local_a0;
    *(uint64_u *)&local_89[49] = v20;
    *(uint64_u *)&local_89[57] = v19;
    *(uint64_u *)&local_89[65] = v21;
    v22 = *(ptr_u *)local_3b8;
    *(ptr_u *)&local_330[8] = (void *)sub_143b6c850;
    *(ptr_u *)&local_330[16] = (void *)sub_143b5f1b0;
    *(ptr_u *)&local_330[24] = (void *)sub_143b5f200;
    local_250 = (uint64_t)v22;
    if (v22 != NULL) {
        *(uint16_u *)&local_260[8] = (uint16_t)sub_1450caf90(v22, &local_250);
    }
    v23 = *(uint64_u *)&local_399[57];
    if (v23 != 0) {
        ((fn_t)v23)((uint64_t)local_239 & 0xfffffffffffffff0, (uint64_t)local_399 & 0xfffffffffffffff0);
    }
    v24 = *(uint64_u *)&local_399[49];
    v25 = *(uint64_u *)&local_399[65];
    *(uint32_u *)local_1c8 = v3;
    *(uint32_u *)&local_1c8[4] = v8;
    *(ptr_u *)local_350 = local_260;
    *(uint64_u *)&local_239[49] = v24;
    *(uint64_u *)&local_239[57] = v23;
    *(uint64_u *)&local_239[65] = v25;
    v26 = *(uint8_t *)local_3d0;
    *(uint32_u *)&local_239[73] = v8;
    *(ptr_u *)&local_350[8] = (void *)sub_143b6c900;
    *(ptr_u *)&local_350[16] = (void *)sub_143b6ca90;
    *(ptr_u *)&local_350[24] = (void *)sub_143b6cb00;
    *(uint8_t *)&local_1c8[8] = v26;
    v27 = *(ptr_u *)local_3b8;
    *(ptr_u *)local_1b0 = v27;
    if (v27 != NULL) {
        *(uint16_u *)&local_1c8[16] = (uint16_t)sub_1450caf90(v27, local_1b0);
    }
    v28 = *(ptr_u *)&local_3b8[8];
    v29 = *(uint64_u *)&local_2a9[57];
    *(ptr_u *)local_3d0 = a1;
    v30 = local_3d1;
    *(v256_u *)&local_1b0[8] = *(v256_u *)v28;
    *(uint8_t *)&local_1b0[40] = v30;
    if (v29 != 0) {
        ((fn_t)v29)((uint64_t)local_171 & 0xfffffffffffffff0, (uint64_t)local_2a9 & 0xfffffffffffffff0);
    }
    v31 = *(uint64_u *)&local_2a9[65];
    *(uint64_u *)&local_171[49] = *(uint64_u *)&local_2a9[49];
    *(uint64_u *)&local_171[57] = v29;
    v32 = *(uint64_u *)&local_399[57];
    *(uint64_u *)&local_171[65] = v31;
    if (v32 != 0) {
        ((fn_t)v32)(local_128, (uint64_t)local_399 & 0xfffffffffffffff0);
    }
    v33 = *(uint64_u *)&local_399[65];
    v34 = (struct s_140c4ff40_3 *)local_3c8;
    *(uint64_u *)&local_128[64] = *(uint64_u *)&local_399[49];
    *(uint64_u *)&local_128[72] = v32;
    *(uint64_u *)&local_128[80] = v33;
    *(ptr_u *)local_c0 = local_1c8;
    *(ptr_u *)&local_c0[8] = (void *)sub_143b6cb40;
    *(ptr_u *)&local_c0[16] = (void *)sub_143b6cd70;
    *(ptr_u *)&local_c0[24] = (void *)sub_143b6ce60;
    v35 = sub_140c4ff40(local_c0, local_350, local_330, v34, (uint16_t)(((uint32_t)(v2 != NULL) << 5) | 0x10), local_1e8);
    v36 = *(uint64_u *)&local_128[80];
    if (v36 != 0) {
        ((fn_t)v36)(local_128);
    }
    v37 = *(uint64_u *)&local_171[65];
    if (v37 != 0) {
        ((fn_t)v37)((uint64_t)local_171 & 0xfffffffffffffff0);
    }
    v38 = *(ptr_u *)local_1b0;
    if (v38 != NULL) {
        sub_1452e2b10(v38, *(uint16_u *)&local_1c8[16]);
    }
    v39 = *(uint64_u *)&local_239[65];
    v40 = *(ptr_u *)local_3d0;
    if (v39 != 0) {
        ((fn_t)v39)((uint64_t)local_239 & 0xfffffffffffffff0);
    }
    v41 = (struct s_1452e2b10_0 *)local_250;
    if (v41 != NULL) {
        sub_1452e2b10(v41, *(uint16_u *)&local_260[8]);
    }
    v42 = *(uint64_u *)&local_89[65];
    if (v42 != 0) {
        ((fn_t)v42)((uint64_t)local_89 & 0xfffffffffffffff0);
    }
    if ((uint32_t)v35 != -1) {
        v43 = sub_1400f7490(*(uint32_u *)(*(uint64_u *)v40 + 156));
        if (v43 != 0) {
            sub_143770460(v43 + 64, v8);
            v44 = *(uint64_u *)v40;
            sub_140004b40(&g_149271d80);
            if (*(uint32_u *)&g_149271d70 == 0) {
                v45 = *(uint32_u *)(*(uint64_u *)&g_14aad3cd0 + 24);
                if (v45 != 0) {
                    sub_145da2310(v45);
                }
            }
            v46 = *(uint32_u *)&g_149271d74;
            v47 = *(ptr_u *)&g_149271d78;
            *(uint32_u *)&g_149271d74 = v46 + 1;
            v48 = v47 + ((uint64_t)v46 << 4);
            *(uint64_u *)v48 = v44;
            *(uint32_u *)(v48 + 8) = v35;
            sub_144d9dab0(&g_149271d80);
        }
    }
    v49 = *(uint64_u *)&local_301[65];
    if (v49 != 0) {
        ((fn_t)v49)((uint64_t)local_301 & 0xfffffffffffffff0);
    }
    v50 = *(uint64_u *)&local_399[65];
    if (v50 != 0) {
        ((fn_t)v50)((uint64_t)local_399 & 0xfffffffffffffff0);
    }
    v51 = *(uint64_u *)&local_2a9[65];
    if (v51 != 0) {
        ((fn_t)v51)((uint64_t)local_2a9 & 0xfffffffffffffff0);
    }
    v52 = *(ptr_u *)local_3b8;
    if (v52 != NULL) {
        sub_1452e2b10(v52, local_3c0);
    }
    return v35;
}
