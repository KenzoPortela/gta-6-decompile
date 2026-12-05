#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14540c530.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a040.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14012c050.h"
#include "unsorted/14026db50.h"
#include "unsorted/14026e850.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1408be9b0.h"
#include "unsorted/14129a2e0.h"
#include "unsorted/14155a5c0.h"
#include "unsorted/14167aa40.h"
#include "unsorted/144db7a10.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/14540ca30.h"

int32_t sub_14540c530(struct s_14540c530_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1, v13, v14, v19, v33, v34, v43;
    struct s_14540c530_33 *v2;
    struct s_14540c530_35 *v3;
    uint16_t v4;
    uint32_t v5, v16, v23, v32;
    void *v6, *v7, *v8, *v20, *v21, *v24, *v25, *v27, *v28, *v29;
    struct s_14540c530_36 *v9;
    uint128_t v10, v11, v12, v15, v17, v18, v30, v31, v35, v36, v37, v38, v39, v40, v41;
    struct s_14026db50_1 *v22;
    struct s_14026db50_1 *v26;
    struct s_14540c530_40 *v42;
    struct s_1452e2b10_0 *v44;
    uint64_t local_3e8;
    uint64_t local_3e0;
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
    uint8_t local_320[80];
    uint8_t local_2c8[617];

    v1 = (uint32_t)(uint16_t)a3 << 4;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1);
    if ((v2->f0xfa_8 & 8) == 0) {
        return 0;
    }
    local_3e8 = a2;
    local_3e0 = (uint64_t)a4;
    if ((uint16_t)(a3 >> 32) != 0xfffe) {
        v3 = *(ptr_u *)(v2->f0x8_64 + 32);
        if (v3->f0x10_8 == 6) {
            if (v3->f0x88_64 != 0) {
                v4 = (uint16_t)sub_1403dc2f0(v2, a3 >> 32);
                if (v4 == 0xffff || (*(uint8_t *)(v3->f0x88_64 + ((uint32_t)v4 << 4) + 2) & 8) == 0) {
                    return 0;
                }
            }
        }
    }
    v5 = a6;
    v6 = (void *)a10;
    v7 = (void *)a8;
    v8 = (void *)a7;
    v9 = (struct s_14540c530_36 *)sub_144db7a10(a1->f0x9c_32);
    v10 = *(uint128_t *)v6;
    v11 = *(uint128_t *)v7;
    v12 = *(uint128_t *)v8;
    v13 = a5;
    *(uint64_u *)&local_320[8] = 0;
    *(uint32_u *)&local_320[16] = 0;
    *(uint32_u *)&local_320[24] = 0;
    local_338 = v10;
    v14 = local_3e8;
    *(uint64_u *)&local_320[32] = 0;
    *(uint64_u *)&local_320[40] = 0xffffffff00000000;
    *(uint64_u *)&local_320[48] = 0xffffffff00000000;
    local_3c8 = v11;
    *(uint128_t *)local_2c8 = v12;
    sub_14129a2e0(local_320, a3, v14, v13, v5, v5, &local_338, &local_3c8, local_2c8, a1, 0, 0, 1);
    v15 = sub_14167ac30(local_320, __noarg, __noarg);
    v16 = *(uint32_u *)(sub_1408c1540(*(uint64_u *)&local_320[72]) + 12);
    v17 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1) + 128);
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_348 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
    local_358 = *(uint128_t *)v8;
    VCALL(v9, 62)(v9, v14, &local_358, &local_348, (uint32_t)v15, v16);
    v19 = sub_1408c1130(local_320, (__clobbered_rdx & 0xffffffffffffff00) | 1, a11, 0);
    v9->f0x228_8 = v9->f0x228_8 | 0x40;
    v20 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v21 = v20 + v1;
    if (*(uint16_u *)(v21 + 8) != (uint16_t)(a3 >> 16)) {
        v22 = NULL;
    } else {
        v22 = *(ptr_u *)v21;
    }
    v23 = local_3e8;
    v24 = (void *)a9;
    v25 = v20 + ((uint32_t)(uint16_t)v23 << 4);
    if (*(uint16_u *)(v25 + 8) != (uint16_t)(v23 >> 16)) {
        v26 = NULL;
    } else {
        v26 = *(ptr_u *)v25;
    }
    v27 = (void *)a7;
    *(uint64_u *)&local_2c8[128] = 0xffffffff00000000;
    *(uint64_u *)&local_2c8[136] = 0xffffffff00000000;
    *(uint32_u *)&local_2c8[272] = 0;
    *(uint32_u *)&local_2c8[384] = 0;
    *(uint32_u *)&local_2c8[496] = 0;
    *(uint32_u *)&local_2c8[608] = 0;
    v28 = (void *)a8;
    *(uint128_t *)local_2c8 = *(uint128_t *)v27;
    *(uint128_t *)&local_2c8[16] = *(uint128_t *)v28;
    v29 = (void *)a10;
    *(uint128_t *)&local_2c8[32] = *(uint128_t *)v24;
    *(uint128_t *)&local_2c8[48] = *(uint128_t *)v29;
    v30 = *(uint128_t *)v28;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v31);
    local_368 = v30;
    v32 = (uint32_t)(uint16_t)v31 | 0x10000;
    sub_14026e850(&local_3d8, v22, a3, &local_368, v32);
    v33 = local_3e8;
    local_388 = *(uint128_t *)v27;
    sub_14026e850(&local_378, v26, v33, &local_388, v32);
    *(uint128_t *)&local_2c8[64] = v_fsub32x4(local_378, local_3d8);
    sub_14026db50(&local_3c8, v26, v32);
    sub_14026db50(&local_398, v22, v32);
    v34 = local_3e0;
    v35 = *(uint32_u *)&g_14abbef4c;
    v36 = v_fsub32x4(local_3c8, local_398);
    local_3b8 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    *(uint128_t *)&local_2c8[80] = v36;
    *(uint64_u *)&local_2c8[112] = v33;
    *(uint64_u *)&local_2c8[120] = a3;
    *(uint64_u *)&local_2c8[144] = v34;
    *(uint64_u *)&local_2c8[152] = a5;
    sub_1408c3470(local_320, &local_3a8, v22, &local_3b8);
    v37 = local_3a8;
    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rsqrtps(v40);
    *(uint128_t *)&local_2c8[96] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40);
    *(uint32_u *)&local_2c8[160] = 0;
    *(uint32_u *)&local_2c8[612] = 0x1000000;
    *(uint8_t *)&local_2c8[616] = 0;
    sub_14540ca30(local_2c8);
    v42 = (struct s_14540c530_40 *)a11;
    if (v42 != NULL) {
        v43 = v42->f0x30_64 + 140;
        *(uint16_u *)v43 = *(uint16_u *)v43 | 0x800;
    }
    v44 = *(ptr_u *)&local_320[8];
    if (v44 != NULL) {
        sub_1452e2b10(v44, *(uint16_u *)local_320);
    }
    return ((uint64_t)(uint32_t)v19 & 0xffffffffffffff00) | ((uint8_t)v19 ^ 1);
}
