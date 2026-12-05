#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438fed40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140005030.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140032130.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140048710.h"
#include "unsorted/140049600.h"
#include "unsorted/14005b720.h"
#include "unsorted/140066ad0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140092640.h"
#include "unsorted/1400b1370.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400f2140.h"
#include "unsorted/140104a00.h"
#include "unsorted/140112f90.h"
#include "unsorted/14011f640.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14017dc60.h"
#include "unsorted/140188910.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401edba0.h"
#include "unsorted/140233970.h"
#include "unsorted/140237250.h"
#include "unsorted/140238170.h"
#include "unsorted/14026e6c0.h"
#include "unsorted/1402897c0.h"
#include "unsorted/140299f30.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1402e0b20.h"
#include "unsorted/14031a940.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1404610f0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/14095e9b0.h"
#include "unsorted/140a7c5b0.h"
#include "unsorted/140db7a80.h"
#include "unsorted/1411cd990.h"
#include "unsorted/141326ec0.h"
#include "unsorted/142704250.h"
#include "unsorted/1427042f0.h"
#include "unsorted/1438efe10.h"
#include "unsorted/1443a4210.h"
#include "unsorted/1443b0230.h"
#include "unsorted/144446180.h"
#include "unsorted/144446250.h"
#include "unsorted/1444465e0.h"
#include "unsorted/1444467c0.h"
#include "unsorted/144446b90.h"
#include "unsorted/144d01970.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144dece80.h"
#include "unsorted/144efcdd0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144faf080.h"
#include "unsorted/145034e00.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/14518c6d0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1451f5410.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/145213f90.h"
#include "unsorted/145218c30.h"
#include "unsorted/14529f910.h"
#include "unsorted/1452b3070.h"
#include "unsorted/1453511f0.h"
#include "unsorted/1453b4300.h"
#include "unsorted/14542c750.h"
#include "unsorted/14544b420.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

uint64_t sub_1438fed40(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v11;
    uint64_t v2, v5, v10, v34;
    uint128_t v4, v6, v7, v8, v9, v12, v14, v15, v16, v20, v21, v22, v23, v24, v25, v26, v27, v28, v31,
        v32, v33, v35, v37, v38, v39, v43, v44, v46;
    uint32_t v13, v36;
    float v17, v29, v30, v40, v45, v49, v50, v51;
    uint8_t v18, v41, v47;
    bool v19, v42, v48;
    uint8_t local_17c[20];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];

    v1 = (void *)a5;
    v2 = a3;
    v3 = ((char *)(a1)) + 1840;
    *(ptr_u *)&local_17c[4] = a2;
    v4 = *(uint128_t *)v1;
    v5 = (uint64_t)a1 + 1792;
    *(uint64_u *)&local_17c[12] = v5;
    *(uint128_t *)a2 = v4;
    v6 = *(uint64_u *)a2;
    *(uint64_u *)a2 = v_select32x4(v_fcmp_olt32x4(v6, u128(0xbf990624bf156042, 0xbf990624bf156042)), u128(0xbf990624bf156042, 0xbf990624bf156042), v_fmin_x86_32x4(0x3f9906243f156042, v6));
    v7 = *(uint128_t *)a4;
    v8 = *(uint128_t *)a2;
    v9 = v_fsub32x4(v8, v7);
    v10 = 0;
    v11 = v3;
    v12 = 0x4479c000;
    v13 = 0xffffffff;
    do {
        if (v2 == v10) goto continue_b8;
        if (*(uint8_t *)(((char *)(v11)) + 56) == 0) goto continue_b8;
        v14 = v_shuffle32x4(v_fmul32x4(v9, v_fsub32x4(*(uint128_t *)v11, v7)), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) goto continue_b8;
        *(uint32_u *)local_17c = 0xbf800000;
        local_f8 = 0;
        v16 = *(uint128_t *)v11;
        local_118 = v9;
        local_108 = v16;
        local_128 = *(uint128_t *)a4;
        v5 = sub_1438ff260(&local_128, &local_118, &local_108, &local_f8, 0x3d116873, ((uint64_t)(local_17c)), ((uint64_t)(local_c8)), ((uint64_t)(local_d8)), ((uint64_t)(local_e8)));
        if ((uint8_t)v5 == 0) goto continue_b8;
        v17 = *(float_u *)local_17c;
        v18 = v17 >= 0.0f;
        v19 = ((uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v17), v12) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v17), 0x3f800000)) & v18) != 0;
        if (v19) {
            v12 = (uint128_t)as_u32(v17);
        }
        v13 = v19 ? (uint32_t)v10 : v13;
        v5 = (v5 & 0xffffffffffffff00) | v18;
    continue_b8:
        v10 = v10 + 1;
        v11 = ((char *)(v11)) + 128;
    } while (v10 != 16);
    if (v13 == -1) {
        return v5;
    }
    v20 = *(uint128_t *)(*(uint64_u *)&local_17c[12] + ((int64_t)(int32_t)v13 << 7) + 48);
    v5 = *(uint64_u *)&local_17c[4];
    v21 = v_fsub32x4(v20, v8);
    v22 = v_shuffle32x4(v_fsub32x4(v8, v20), 0, 0, 1, 6, 3);
    v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
    v30 = as_f32(rsqrtss(as_u32(v29)));
    v31 = (uint128_t)as_u32(0.071f - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v29) & as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29)));
    v32 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v22), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v8);
    v33 = v_fsub32x4(v32, v7);
    *(uint128_t *)v5 = v32;
    v34 = 0;
    v35 = 0x4479c000;
    v36 = 0xffffffff;
    do {
        if (v2 == v34) goto continue_b19;
        if (*(uint8_t *)(((char *)(v3)) + 56) == 0 || v13 == v34) goto continue_b19;
        v37 = v_shuffle32x4(v_fmul32x4(v33, v_fsub32x4(*(uint128_t *)v3, v7)), 0, 0, 1, 2, 7);
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))) goto continue_b19;
        *(uint32_u *)local_17c = 0xbf800000;
        local_138 = 0;
        v39 = *(uint128_t *)v3;
        local_158 = v33;
        local_148 = v39;
        local_168 = *(uint128_t *)a4;
        v5 = sub_1438ff260(&local_168, &local_158, &local_148, &local_138, 0x3d116873, ((uint64_t)(local_17c)), ((uint64_t)(local_c8)), ((uint64_t)(local_d8)), ((uint64_t)(local_e8)));
        if ((uint8_t)v5 == 0) goto continue_b19;
        v40 = *(float_u *)local_17c;
        v41 = v40 >= 0.0f;
        v42 = ((uint8_t)((uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v40), v35) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v40), 0x3f800000)) & v41) != 0;
        if (v42) {
            v35 = (uint128_t)as_u32(v40);
        }
        v36 = v42 ? (uint32_t)v34 : v36;
        v5 = (v5 & 0xffffffffffffff00) | v41;
    continue_b19:
        v34 = v34 + 1;
        v3 = ((char *)(v3)) + 128;
    } while (v34 != 16);
    v43 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v44 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (as_f32((uint32_t)v43) > 0.5835f) {
        v45 = (0.5835f - as_f32((uint32_t)v44)) / (as_f32((uint32_t)v43) - as_f32((uint32_t)v44));
        v46 = insert128(0x3f156042, as_u32(v45), 0, 32);
        v47 = v45 >= 0.0f;
        v48 = ((uint8_t)((uint32_t)v_fcmp_olt32x4(v46, v35) & (uint32_t)v_fcmp_olt32x4(v46, 0x3f800000)) & v47) != 0;
        if (!v48) {
            v46 = v35;
        }
        v35 = v46;
        v36 = v48 ? 0xfffffffe : v36;
        v5 = (v5 & 0xffffffffffffff00) | v47;
    }
    v49 = as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3));
    if (v49 > 1.1954999f) {
        v50 = as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3));
        v51 = (1.1954999f - v50) / (v49 - v50);
        if (1.0f > v51 && v51 >= 0.0f && as_f32((uint32_t)v35) > v51) {
            v5 = *(uint64_u *)&local_17c[4];
            *(uint128_t *)v5 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0), v33, v7);
            return v5;
        }
    }
    if (v36 != -1) {
        v51 = as_f32((uint32_t)v35);
        v5 = *(uint64_u *)&local_17c[4];
        *(uint128_t *)v5 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0), v33, v7);
    }
    return v5;
}

int8_t sub_1438ff260(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4;
    float v5, v7, v11, v19, v22, v23, v25;
    uint128_t v6, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v20, v21, v24, v26, v27, v28, v29, v30,
        v31, v32, v33, v34;

    v1 = (void *)a9;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = as_f32(a5);
    v6 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a3);
    v7 = v5 + v5;
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = f32_fma(-v7, v7, as_f32((uint32_t)v10));
    if (0.0f >= v11) {
        v12 = rsqrtps(v10);
        *(uint32_u *)v2 = 0;
        v13 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0);
        v14 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v6), 0x3f800000);
        *(uint128_t *)v3 = v14;
        *(uint128_t *)v4 = v_fmuladd32x4(v_fneg32x4(v13), v14, *(uint128_u *)a1);
        v15 = v_fmuladd32x4(v13, *(uint128_t *)v3, *(uint128_u *)a3);
    } else {
        v16 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a4);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        if (1e-6f >= v19) {
            return 0;
        }
        v20 = v_shuffle32x4(v_fmul32x4(v16, v6), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        if (v22 >= 0.0f) {
            return 0;
        }
        v23 = f32_fma(-v19, v11, v22 * v22);
        if (0.0f > v23) {
            return 0;
        }
        v24 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0);
        v25 = as_f32(as_u32(f32_sqrt(v23) + v22) ^ 0x80000000) / v19;
        *(float_u *)v2 = v25;
        v26 = v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0);
        v27 = v_fmuladd32x4(v26, *(uint128_t *)a2, *(uint128_u *)a1);
        v28 = v_fmuladd32x4(v26, *(uint128_t *)a4, *(uint128_u *)a3);
        v29 = v_fsub32x4(v27, v28);
        v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = rsqrtps(v32);
        v34 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v32), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29), 0x3f800000);
        *(uint128_t *)v3 = v34;
        *(uint128_t *)v4 = v_fmuladd32x4(v_fneg32x4(v24), v34, v27);
        v15 = v_fmuladd32x4(v24, *(uint128_u *)v3, v28);
    }
    *(uint128_t *)v1 = v15;
    return 1;
}

int8_t sub_1438ff450(struct s_1438ff450_0 *a1, uint32_t a2, struct s_1438ff450_2 *a3)
{
    uint32_t v1, v3;
    uint128_t v2, v4;
    float v5, v6;

    if (a2 == 0) {
        if ((uint8_t)sub_1438ff510(a3->f0x0_32, a3->f0x4_32) != 0) {
            v1 = *(uint32_u *)&g_14abbef44;
            v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)((void *)a1)) + 1840));
            v3 = a1->f0xbd0d8_32;
            a1->f0xbd0d8_32 = v1;
            v4 = v_fmul32x4(v2, v2);
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            v6 = as_f32(rsqrtss(as_u32(v5)));
            return !(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32))) >= *(float_u *)(g_1461748d0 + ((uint64_t)(v3 == v1 - 1) << 2)));
        }
    } else {
        a1->f0xbd0d8_32 = 0xffffffff;
    }
    return 0;
}

int8_t sub_1438ff510(uint128_t a1, uint128_t a2)
{
    if (!(0.683f > f32_max_x86(as_f32((uint32_t)(a1 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a1)))) {
        return 0;
    }
    return 1.293f > f32_max_x86(as_f32((uint32_t)(a2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a2));
}

void sub_1438ff550(struct s_1438ff550_0 *a1, int32_t a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint64_t v10;
    void *v11;
    v256_t v12, v13, v14;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[128];

    v1 = a1->f0xbd058_32;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 0xbd020);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 0xbd040);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 0xbd030);
    v5 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a3, 4, 5, 2, 3), *(uint128_u *)(((char *)((void *)a1)) + 0xbd050));
    v6 = v_shuffle32x4(v2, v3, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
    v8 = (uint32_t)v5;
    v9 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v2, v3, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v6, v7, 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
    local_c8 = v9;
    if ((uint8_t)sub_1438ff450(((struct s_1438ff450_0 *)(a1)), (uint32_t)a2, ((struct s_140005030_32 *)(&local_c8))) == 0) {
        v10 = a2;
    } else {
        v10 = a2;
        local_d8 = v_shuffle32x4(v9, 0x3d116873, 0, 1, 4, 3);
        local_e8 = *(uint128_t *)(((char *)((void *)a1)) + (v10 << 7) + 1840);
        sub_1438fed40(a1, local_b8, (uint32_t)a2, &local_e8, ((uint64_t)(&local_d8)));
        v9 = *(uint128_t *)local_b8;
    }
    v11 = ((char *)((void *)a1)) + (v10 << 7);
    v12 = *(v256_u *)(((char *)(v11)) + 1824);
    v13 = *(v256_u *)(((char *)(v11)) + 1856);
    v14 = *(v256_u *)(((char *)(v11)) + 1888);
    *(v256_u *)local_b8 = *(v256_u *)(((char *)(v11)) + 1792);
    *(v256_u *)&local_b8[64] = v13;
    *(v256_u *)&local_b8[32] = v12;
    *(v256_u *)&local_b8[96] = v14;
    *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_b8[48] = v9;
    sub_1438ff6d0(a1, (uint32_t)a2, ((struct s_1400b1370_33 *)(local_b8)));
    sub_1438ff840(((struct s_1438ff840_0 *)(a1)), (__clobbered_rdx & 0xffffffffffffff00) | 1, (uint32_t)a2, __noarg); return;
}

void sub_1438ff6d0(void *a1, int32_t a2, struct s_1438ff6d0_2 *a3)
{
    v256_t v1, v2, v3, v10, v11, v12, v14;
    uint64_t v4;
    void *v5, *v6, *v7, *v8, *v9;
    int32_t v13;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(v256_u *)a3;
    v2 = *(v256_u *)(((char *)((void *)a3)) + 32);
    v3 = *(v256_u *)(((char *)((void *)a3)) + 64);
    v4 = a2;
    v5 = ((char *)(a1)) + (v4 << 7);
    v6 = ((char *)(v5)) + 1792;
    v7 = ((char *)(v5)) + 1888;
    *(v256_u *)v7 = *(v256_u *)(((char *)((void *)a3)) + 96);
    v8 = ((char *)(v5)) + 1856;
    *(v256_u *)v8 = v3;
    v9 = ((char *)(v5)) + 1824;
    *(v256_u *)v9 = v2;
    *(v256_u *)v6 = v1;
    if ((uint8_t)sub_1438ff510(a3->f0x30_32, a3->f0x34_32) == 0) {
        sub_143900000(a1, (uint32_t)a2);
        v10 = *(v256_u *)v6;
        v11 = *(v256_u *)v9;
        v12 = *(v256_u *)v8;
        v13 = *(uint32_u *)(((char *)(v5)) + 1892);
        *(v256_u *)(((char *)(v5)) + 3936) = *(v256_u *)v7;
        *(v256_u *)(((char *)(v5)) + 3904) = v12;
        *(v256_u *)(((char *)(v5)) + 3872) = v11;
        *(v256_u *)(((char *)(v5)) + 3840) = v10;
        if (v13 >= 0) {
            local_38 = u128(0x3f800000, 0x0);
            local_48 = *(uint128_t *)v8;
            local_58 = *(uint128_t *)(((char *)(v5)) + 1840);
            sub_143900020(((struct s_143900020_0 *)(((char *)(a1)) + v4 * 0xbb90 + 5888)), &local_58, &local_48, &local_38, 2, a2);
        }
    } else {
        *(uint32_u *)(((char *)(v5)) + 1848) = 0x3d116873;
        *(uint8_t *)(((char *)(v5)) + 1896) = 1;
        *(uint32_u *)(((char *)(v5)) + 1892) = 0xffffffff;
        v14 = *(v256_u *)v6;
        *(v256_u *)(((char *)(v5)) + 3904) = *(v256_u *)v8;
        *(v256_u *)(((char *)(v5)) + 3840) = v14;
        *(v256_u *)(((char *)(v5)) + 3936) = *(v256_u *)v7;
        *(v256_u *)(((char *)(v5)) + 3872) = *(v256_u *)v9;
    }
    return;
}

void sub_1438ff840(struct s_1438ff840_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v5, v8, v123;
    void *v2, *v4, *v6, *v7, *v9, *v10, *v11, *v12, *v13;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v124;
    float v65;
    struct s_1402897c0_0 *v89;
    uint128_t local_108;
    uint8_t local_f8[48];

    v1 = (int32_t)a3;
    v2 = ((char *)((void *)a1)) + 1792;
    v3 = (uint64_t)a1 + (v1 << 4) + 1544;
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        *(uint8_t *)(((char *)(v2)) + (v1 << 7) + 104) = 0;
    } else {
        v5 = v1 << 7;
        v6 = ((char *)(v2)) + v5;
        v7 = ((char *)(v6)) + 48;
        local_108 = *(uint128_t *)v7;
        v8 = sub_1438fffe0(((struct s_1400044d0_32 *)(&local_108)));
        v9 = *(ptr_u *)v4;
        if ((uint8_t)v8 == 0) {
            VTCALL(v9, 40)(v4, 0, 1, 0);
            v10 = *(ptr_u *)v3;
            VCALL(v10, 60)(v10, 2, 1, 0);
        } else {
            VTCALL(v9, 41)(v4, 1, 1, 6);
            v11 = *(ptr_u *)v3;
            VCALL(v11, 60)(v11, 2, 0, 0);
            *(uint8_t *)(((char *)(v6)) + 104) = 0;
            *(v256_u *)(((char *)(v6)) + 64) = v256(0, 0, 0, 0);
        }
        if ((uint8_t)a2 == 0) {
            v12 = ((char *)((void *)a1)) + v5;
            v13 = ((char *)(v12)) + 3840;
            v14 = *(uint128_t *)v13;
            v15 = *(uint128_t *)(((char *)(v12)) + 3856);
            v16 = *(uint128_t *)(((char *)(v12)) + 3872);
            v17 = *(uint32_u *)(((char *)(v12)) + 3880);
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = *(uint32_u *)(((char *)(v6)) + 40);
            v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
            v21 = *(uint128_t *)(((char *)(v12)) + 3888);
            v22 = v_shuffle32x4(v16, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 6), v_shuffle32x4(v22, v22, 1, 2, 4, 5));
            v24 = v_fadd32x4(v23, v_shuffle32x4(v22, v22, 0, 1, 6, 4));
            v25 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v22, v23), v24, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v26 = rsqrtps(v25);
            v27 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v14, 2, 0, 5, 4);
            v28 = v_shuffle32x4(v_shuffle32x4(v14, v15, 4, 5, 2, 3), v16, 0, 5, 2, 3);
            v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 4);
            v30 = v_fadd32x4(v27, v29);
            v31 = v_fsub32x4(v27, v29);
            v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v33 = v_shuffle32x4(v30, v31, 4, 1, 2, 3);
            v34 = v_shuffle32x4(v30, v31, 0, 5, 2, 3);
            v35 = (uint32_t)v32;
            v36 = *(uint32_u *)v13;
            v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
            v38 = *(uint32_u *)(((char *)(v12)) + 3860);
            v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
            v40 = *(uint128_t *)(((char *)(v6)) + 32);
            v41 = *(uint128_t *)(((char *)(v6)) + 16);
            v42 = *(uint128_t *)v6;
            v43 = (uint32_t)v_fcmp_olt32x4(0, v24);
            v44 = v_select32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v_shuffle32x4(v31, v25, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v39, v18) & v_fcmp_olt32x4(v37, v18), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v30, v31, 1, 0, 6, 6), v25, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v37, v39), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v34, v34, 1, 2), v25, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v33, v33, 0, 2, 5, 4), v25, 4, 1, 2, 3), v_shuffle32x4(v35, v35, 0, 0, 0, 0)))));
            v45 = v_shuffle32x4(v40, v_shuffle32x4(v42, v41, 0, 5, 2, 3), 4, 5, 2, 3);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 6), v_shuffle32x4(v45, v45, 1, 2, 4, 5));
            v47 = v_fadd32x4(v46, v_shuffle32x4(v45, v45, 0, 1, 6, 4));
            v48 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v45, v46), v47, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v49 = (uint32_t)v_fcmp_olt32x4(0, v47);
            v50 = rsqrtps(v48);
            v51 = v_shuffle32x4(v_shuffle32x4(v41, v40, 4, 5, 2, 3), v42, 2, 0, 5, 4);
            v52 = v_shuffle32x4(v_shuffle32x4(v42, v41, 4, 5, 2, 3), v40, 0, 5, 2, 3);
            v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 4);
            v54 = v_fadd32x4(v51, v53);
            v55 = v_fsub32x4(v51, v53);
            v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v57 = v_shuffle32x4(v54, v55, 4, 1, 2, 3);
            v58 = v_shuffle32x4(v54, v55, 0, 5, 2, 3);
            v59 = (uint32_t)v56;
            v60 = *(uint32_u *)v6;
            v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
            v62 = *(uint32_u *)(((char *)(v6)) + 20);
            v63 = v_shuffle32x4(v62, v62, 0, 0, 0, 0);
            v64 = v_select32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v56, v56, 3, 3, 7, 7), v_shuffle32x4(v55, v48, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v61, v20) & v_fcmp_olt32x4(v63, v20), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v54, v55, 1, 0, 6, 6), v48, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v61, v63), v_fmul32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v58, v58, 1, 2), v48, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v57, v57, 0, 2, 5, 4), v48, 4, 1, 2, 3)))));
            v65 = a1->f0xbd078_f32;
            v66 = (uint128_t)as_u32((a1->f0xbd080_f32 - v65) / (a1->f0xbd07c_f32 - v65));
            v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
            v68 = v_fmul32x4(v64, v44);
            v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
            v70 = v_fmuladd32x4(v67, v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7)), 0), v64 ^ u128(0x8000000080000000, 0x8000000080000000), v64), v44), v44);
            v71 = v_fmul32x4(v70, v70);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = rsqrtps(v73);
            v75 = v_fmul32x4(v70, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74));
            v76 = v_fadd32x4(v75, v75);
            v77 = v_shuffle32x4(v75, v75, 3, 3, 7, 7);
            v78 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
            v79 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
            v80 = v_shuffle32x4(v76, v76, 1, 2, 4, 7);
            v81 = v_shuffle32x4(v76, v76, 2, 0, 5, 7);
            v82 = v_fmuladd32x4(v79, v76, v_fmul32x4(v80, v77));
            v83 = v_fmuladd32x4(v_fneg32x4(v77), v81, v_fmul32x4(v78, v76));
            v84 = v_fmuladd32x4(v_fneg32x4(v81), v79, v_fneg32x4(v_fmuladd32x4(v78, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v85 = v_shuffle32x4(v83, v_shuffle32x4(v84, v82, 0, 5, 2, 3), 4, 5, 2, 3);
            v86 = v_shuffle32x4(v82, v_shuffle32x4(v83, v84, 0, 5, 2, 3), 4, 5, 2, 3);
            v87 = v_shuffle32x4(v84, v_shuffle32x4(v82, v83, 0, 5, 2, 3), 4, 5, 2, 3);
            v88 = v_fmuladd32x4(v67, v_fsub32x4(*(uint128_t *)v7, v21), v21);
        } else {
            v85 = *(uint128_t *)v6;
            v86 = *(uint128_t *)(((char *)(v6)) + 16);
            v87 = *(uint128_t *)(((char *)(v6)) + 32);
            v88 = *(uint128_t *)v7;
        }
        v89 = (struct s_1402897c0_0 *)sub_144faf160(*(uint32_u *)(*(uint64_u *)v3 + 156));
        if (v89 == NULL) {
            *(uint8_t *)(((char *)(v6)) + 104) = 0;
        } else {
            v90 = *(uint128_t *)(((char *)((void *)a1)) + 0xbd020);
            v91 = *(uint128_t *)(((char *)((void *)a1)) + 0xbd030);
            v92 = (uint32_t)v85;
            v93 = *(uint128_t *)(((char *)((void *)a1)) + 0xbd040);
            v94 = (uint32_t)v86;
            v95 = v_fmuladd32x4(v93, v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v90, v_shuffle32x4(v92, v92, 0, 0, 0, 0))));
            v96 = (uint32_t)v87;
            v97 = v_fmuladd32x4(v93, v_shuffle32x4(v86, v86, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v86, v86, 1, 1, 5, 5), v_fmul32x4(v90, v_shuffle32x4(v94, v94, 0, 0, 0, 0))));
            v98 = (uint32_t)v88;
            v99 = v_fmuladd32x4(v93, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v90, v_shuffle32x4(v96, v96, 0, 0, 0, 0))));
            v100 = v_shuffle32x4(v99, v99, 2, 2, 6, 6);
            v101 = v_shuffle32x4(v_shuffle32x4(v95, v97, 4, 5, 2, 3), v99, 0, 5, 2, 3);
            v102 = v_shuffle32x4(v101, v101, 1, 2, 4, 4);
            v103 = v_fmuladd32x4(v93, v_shuffle32x4(v88, v88, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v88, v88, 1, 1, 5, 5), v_fmuladd32x4(v90, v_shuffle32x4(v98, v98, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 0xbd050))));
            v104 = v_shuffle32x4(v99, v_shuffle32x4(v95, v97, 0, 5, 2, 3), 4, 5, 2, 3);
            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 2, 0, 5, 6), v_shuffle32x4(v104, v104, 1, 2, 4, 5));
            v106 = v_fadd32x4(v105, v_shuffle32x4(v104, v104, 0, 1, 6, 4));
            v107 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v104, v105), v106, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v108 = rsqrtps(v107);
            v109 = v_shuffle32x4(v_shuffle32x4(v97, v99, 4, 5, 2, 3), v95, 2, 0, 5, 4);
            v110 = v_fadd32x4(v109, v102);
            v111 = v_fsub32x4(v109, v102);
            v112 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v113 = v_shuffle32x4(v110, v111, 4, 1, 2, 3);
            v114 = v_shuffle32x4(v110, v111, 0, 5, 2, 3);
            v115 = (uint32_t)v112;
            v116 = v_shuffle32x4(v97, v97, 1, 1, 5, 5);
            v117 = (uint32_t)v95;
            v118 = v_shuffle32x4(v117, v117, 0, 0, 0, 0);
            v119 = (uint32_t)v_fcmp_olt32x4(0, v106);
            *(uint128_t *)local_f8 = v_select32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v112, v112, 3, 3, 7, 7), v_shuffle32x4(v111, v107, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v118, v100) & v_fcmp_olt32x4(v116, v100), v_fmul32x4(v_shuffle32x4(v112, v112, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v110, v111, 1, 0, 6, 6), v107, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v118, v116), v_fmul32x4(v_shuffle32x4(v112, v112, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v114, v114, 1, 2), v107, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v113, v113, 0, 2, 5, 4), v107, 4, 1, 2, 3)))));
            v120 = v_fmuladd32x4(v99, v99, v_fmuladd32x4(v95, v95, v_fmul32x4(v97, v97)));
            v121 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v122 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v121), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v121, v121), v103));
            v123 = v_truncsats32to16x4(v_ftosi_rtz32x4(v122));
            v124 = rsqrtps(v120);
            *(uint128_t *)&local_f8[16] = v_shuffle32x4(v_shuffle32x4(v103, v_fmuladd32x4(v_fneg32x4(v122), u128(0x4200000042000000, 0x4200000042000000), v103), 4, 5, 2, 3), ((uint128_t)v123 << 64) | v123, 0, 1, 2, 4);
            *(uint128_t *)&local_f8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v120) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v124, v124), v120), u128(0x3f0000003f000000, 0x3f0000003f000000)), v124, v124), v120);
            sub_1402897c0(v89, 150.0f, local_f8, (uint8_t)a2, 1, 1, 0);
        }
    }
    return;
}

int8_t sub_1438fffe0(struct s_1438fffe0_0 *a1)
{
    return -0.148f > a1->f0x8_f32;
}

void sub_143900000(void *a1, int32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + ((int64_t)a2 << 7);
    *(uint32_u *)(((char *)(v1)) + 1848) = 0xbe3be76d;
    *(uint8_t *)(((char *)(v1)) + 1896) = 0;
    return;
}

void sub_143900020(struct s_143900020_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    int32_t v1;
    uint32_t v2, v3;
    uint64_t v4, v7, v8;
    void *v5, *v6, *v9;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = a1->f0xbb80_32;
    if (v1 < 1) {
        return;
    }
    v2 = a6;
    v3 = a5;
    v4 = (uint64_t)(uint32_t)(v1 - 1) * 144;
    if (v3 == 0) {
        v5 = ((char *)((void *)a1)) + v4;
        if (*(uint32_u *)(((char *)(v5)) + 4928) == 0 || *(uint32_u *)(((char *)(v5)) + 4932) == 0 || *(uint32_u *)(((char *)(v5)) + 4936) == 0 || *(uint32_u *)(((char *)(v5)) + 4940) == 0) {
            return;
        }
    } else if (v3 == 1) {
        v6 = ((char *)((void *)a1)) + v4;
        if (*(uint32_u *)(((char *)(v6)) + 4876) == v2 || *(uint32_u *)(((char *)(v6)) + 4892) == v2 || *(uint32_u *)(((char *)(v6)) + 4908) == v2) {
            return;
        }
        if (*(uint32_u *)(((char *)(v6)) + 4924) == v2) {
            return;
        }
    }
    v7 = (uint64_t)a1 + 4800 + v4;
    if (*(uint32_u *)(v7 + 128) == -1) {
        v8 = 0;
    } else if (*(uint32_u *)(v7 + 132) == -1) {
        v8 = 1;
    } else if (*(uint32_u *)(v7 + 136) == -1) {
        v8 = 2;
    } else {
        if (*(uint32_u *)(v7 + 140) != -1) {
            return;
        }
        v8 = 3;
    }
    v9 = (void *)(v7 + ((uint32_t)v8 << 4));
    *(uint128_t *)v9 = *(uint128_t *)a2;
    local_48 = *(uint128_t *)a4;
    sub_1443a4240(&local_4c, ((struct s_14007c4d0_32 *)(&local_48)));
    *(uint32_u *)(((char *)(v9)) + 12) = local_4c;
    *(uint128_t *)(((char *)(v9)) + 64) = *(uint128_t *)a3;
    *(uint32_u *)(((char *)(v9)) + 76) = v2;
    *(uint32_u *)(v7 + (v8 << 2) + 128) = v3;
    return;
}

void sub_143900180(void *a1)
{
    uint128_t v1, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22;
    uint64_t v2, v23;
    void *v3, *v5;
    v256_t v21;
    uint8_t local_a8[64];

    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = 0;
    do {
        v3 = *(ptr_u *)(((char *)(a1)) + v2 + 1544);
        if (v3 != NULL) {
            v4 = *(uint128_t *)(((char *)(a1)) + 0xbd020);
            v5 = ((char *)(a1)) + (v2 << 3);
            v6 = *(uint32_u *)(((char *)(v5)) + 1792);
            v7 = *(uint128_t *)(((char *)(a1)) + 0xbd030);
            v8 = *(uint32_u *)(((char *)(v5)) + 1796);
            v9 = *(uint128_t *)(((char *)(a1)) + 0xbd040);
            v10 = *(uint32_u *)(((char *)(v5)) + 1800);
            v11 = *(uint32_u *)(((char *)(v5)) + 1832);
            v12 = *(uint32_u *)(((char *)(v5)) + 1848);
            v13 = *(uint32_u *)(((char *)(v5)) + 1808);
            v14 = *(uint32_u *)(((char *)(v5)) + 1812);
            v15 = *(uint32_u *)(((char *)(v5)) + 1816);
            v16 = *(uint32_u *)(((char *)(v5)) + 1824);
            v17 = *(uint32_u *)(((char *)(v5)) + 1828);
            v18 = *(uint32_u *)(((char *)(v5)) + 1840);
            v19 = *(uint32_u *)(((char *)(v5)) + 1844);
            v20 = v_fmuladd32x4(v9, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v4, v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 0xbd050))));
            v21 = *(v256_u *)(((char *)(v3)) + 64);
            *(v256_u *)&local_a8[32] = *(v256_u *)(((char *)(v3)) + 96);
            *(v256_u *)local_a8 = v21;
            *(uint128_t *)local_a8 = v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
            v22 = v_fround_rtz32x4(v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1)));
            v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
            *(uint128_t *)&local_a8[48] = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), ((uint128_t)v23 << 64) | v23, 0, 1, 2, 4);
            *(uint128_t *)&local_a8[16] = v_shuffle32x4(v_fmuladd32x4(v9, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v13, v13, 0, 0, 0, 0)))), *(uint128_u *)&local_a8[16], 0, 1, 2, 7);
            *(uint128_t *)&local_a8[32] = v_shuffle32x4(v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v4, v_shuffle32x4(v16, v16, 0, 0, 0, 0)))), *(uint128_u *)&local_a8[32], 0, 1, 2, 7);
            VCALL(v3, 46)(v3, local_a8, 1, 1, 1);
        }
        v2 = v2 + 16;
    } while (v2 != 256);
    return;
}

void sub_143900390(struct s_143900390_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t rbp;
    void *v1, *v7, *v10, *v13, *v16;
    int64_t v2;
    uint32_t v3;
    uint8_t v4, v14;
    uint64_t v5, v8, v11;
    int32_t v6, v9, v12, v15, v17;

    if ((int32_t)a1->f0xbb80_32 < 1) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 4940;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(((char *)(v1)) - 12);
        v4 = v3 != -1;
        v5 = (rbp & 0xffffffffffffff00) | v4;
        if (v3 != -1) {
            v6 = *(uint32_u *)a3;
            if (v6 >= 2) {
                v7 = ((char *)(a2)) + ((int64_t)v6 << 2);
                if ((uint8_t)sub_143900500(a1, (uint32_t)v2, *(uint32_u *)(((char *)(v7)) - 4), *(uint32_u *)(((char *)(v7)) - 8), ((uint64_t)(a4))) != 0) {
                    rbp = v5;
                    goto continue_b19;
                }
            }
        }
        if (*(uint32_u *)(((char *)(v1)) - 8) == -1) {
            v8 = v3;
        } else {
            v9 = *(uint32_u *)a3;
            if (v9 < 2) {
                v8 = v3;
                v5 = (rbp & 0xffffffffffffff00) | 1;
            } else {
                v10 = ((char *)(a2)) + ((int64_t)v9 << 2);
                v11 = sub_143900500(a1, (uint32_t)v2, *(uint32_u *)(((char *)(v10)) - 4), *(uint32_u *)(((char *)(v10)) - 8), ((uint64_t)(a4)));
                v8 = ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | (((uint8_t)v11 ^ 1) | v4);
                if ((uint8_t)v11 != 0) {
                    v5 = v8;
                    goto L_b17;
                }
                v5 = v8;
            }
        }
        if (*(uint32_u *)(((char *)(v1)) - 4) == -1) {
            v8 = (uint32_t)v5;
        } else {
            v12 = *(uint32_u *)a3;
            if (v12 < 2) {
                v8 = (v8 & 0xffffffffffffff00) | 1;
            } else {
                v13 = ((char *)(a2)) + ((int64_t)v12 << 2);
                v14 = (uint8_t)sub_143900500(a1, (uint32_t)v2, *(uint32_u *)(((char *)(v13)) - 4), *(uint32_u *)(((char *)(v13)) - 8), ((uint64_t)(a4)));
                v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (v14 ^ 1));
                v8 = (uint32_t)v5;
                if (v14 != 0) goto L_b17;
            }
        }
        if (*(uint32_u *)v1 != -1) {
            v15 = *(uint32_u *)a3;
            if (v15 < 2) {
                v8 = 1;
            } else {
                v16 = ((char *)(a2)) + ((int64_t)v15 << 2);
                if (((uint8_t)v8 | ((uint8_t)sub_143900500(a1, (uint32_t)v2, *(uint32_u *)(((char *)(v16)) - 4), *(uint32_u *)(((char *)(v16)) - 8), ((uint64_t)(a4))) ^ 1)) == 0) {
                    rbp = v5;
                    goto continue_b19;
                }
                v8 = 1;
            }
        }
    L_b17:
        if ((uint8_t)v8 == 0) {
            rbp = v5;
        } else {
            v17 = *(uint32_u *)a3;
            *(uint32_u *)a3 = v17 + 1;
            *(uint32_u *)(((char *)(a2)) + ((int64_t)v17 << 2)) = v2;
            rbp = v5;
        }
    continue_b19:
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 144;
    } while (v2 < (int32_t)a1->f0xbb80_32);
    return;
}

int8_t sub_143900500(void *a1, int32_t a2, int32_t a3, int32_t a4, uint64_t a5)
{
    void *v1, *v2, *v7, *v10, *v16;
    uint64_t v3, v4, v13, v14, v15, v56;
    uint32_t v5, v6, v8, v9, v11, v12, v44, v46, v47, v48, v49, v50, v51, v52, v57;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v53, v54, v55;
    uint8_t v45;
    int32_t v58, v60, v62, v64;
    float v59, v61, v63, v65;

    v1 = (void *)a5;
    v2 = ((char *)(a1)) + 4800;
    v3 = a2;
    if (a2 - a3 != 1) {
        v4 = a3;
        v5 = *(uint32_u *)(((char *)(v2)) + v4 * 144 + 128);
        v6 = *(uint32_u *)(((char *)(v2)) + v3 * 144 + 128);
    } else {
        v7 = ((char *)(v2)) + v3 * 144;
        v8 = *(uint32_u *)(((char *)(v7)) + 128);
        if (v8 == 0) {
            v9 = 0;
        } else if (*(uint32_u *)(((char *)(v7)) + 132) == 0) {
            v9 = 1;
        } else if (*(uint32_u *)(((char *)(v7)) + 136) == 0) {
            v9 = 2;
        } else {
            v9 = 4 - (uint32_t)(*(uint32_u *)(((char *)(v7)) + 140) == 0);
        }
        v4 = a3;
        v10 = ((char *)(v2)) + v4 * 144;
        v11 = *(uint32_u *)(((char *)(v10)) + 128);
        if (v11 == 0) {
            v12 = 0;
        } else if (*(uint32_u *)(((char *)(v10)) + 132) == 0) {
            v12 = 1;
        } else if (*(uint32_u *)(((char *)(v10)) + 136) == 0) {
            v12 = 2;
        } else {
            v12 = 4 - (uint32_t)(*(uint32_u *)(((char *)(v10)) + 140) == 0);
        }
        if ((v12 | v9) < 4) {
            return 1;
        }
        v5 = v11;
        v6 = v8;
    }
    if (v5 != v6) {
        return 0;
    }
    v13 = (int64_t)a4 * 144;
    v14 = v4 * 144 + (uint64_t)v2;
    v15 = v3 * 144 + (uint64_t)v2;
    v16 = ((char *)(v2)) + v13;
    v17 = *(uint32_u *)v16;
    v18 = *(uint32_u *)(((char *)(v16)) + 4);
    v19 = *(uint32_u *)(((char *)(v16)) + 8);
    v20 = *(uint32_u *)(v14 + 8);
    v21 = *(uint32_u *)(v15 + 8);
    v22 = *(uint128_t *)v1;
    v23 = *(uint128_t *)(((char *)(v1)) + 48);
    v24 = *(uint128_t *)(((char *)(v1)) + 16);
    v25 = *(uint128_t *)(((char *)(v1)) + 32);
    v26 = *(uint32_u *)v14;
    v27 = *(uint32_u *)(v14 + 4);
    v28 = *(uint32_u *)v15;
    v29 = v_fmuladd32x4(v25, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v23)));
    v30 = *(uint32_u *)(v15 + 4);
    v31 = v_fsub32x4(v_fmuladd32x4(v25, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v23))), v29);
    v32 = v_fsub32x4(v_fmuladd32x4(v25, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v23))), v29);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_fmul32x4(v32, v31);
    v38 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rsqrtps(v40);
    v42 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41)), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    if (-0.999f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)))) {
        v44 = *(uint32_u *)(v14 + 76);
        v45 = 1;
        v46 = *(uint32_u *)(((char *)(v16)) + 76);
        if (v46 == v44) {
            return v45;
        }
        v47 = *(uint32_u *)(v14 + 92);
        if (v46 == v47) {
            return v45;
        }
        v48 = *(uint32_u *)(v14 + 108);
        if (v46 == v48) {
            return v45;
        }
        v49 = *(uint32_u *)(v14 + 124);
        if (v46 == v49) {
            return v45;
        }
        v50 = *(uint32_u *)(((char *)(v16)) + 92);
        if (v50 == v44 || v50 == v47 || v50 == v48 || v50 == v49) {
            return v45;
        }
        v51 = *(uint32_u *)(((char *)(v16)) + 108);
        if (v51 == v44 || v51 == v47 || v51 == v48 || v51 == v49) {
            return v45;
        }
        v52 = *(uint32_u *)(((char *)(v16)) + 124);
        if (v52 == v44 || v52 == v47 || v52 == v48 || v52 == v49) {
            return v45;
        }
    }
    if (a2 < 1) {
        return 0;
    }
    v53 = v_shuffle32x4(v37, 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = 0;
    for (;;) {
        v57 = *(uint32_u *)(v15 + v56 + 76);
        if (v57 == -1) goto continue_b52;
        if (v57 == *(uint32_u *)(v14 + 76)) {
            if (*(int32_u *)&g_1490905a8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1490905a8);
                if (*(uint32_u *)&g_1490905a8 == -1) {
                    *(uint32_u *)&g_1490905a4 = 0x3aa52efa;
                    sub_1455db934(&g_1490905a8);
                }
            }
            v58 = *(uint32_u *)&g_1490905b0;
            if (v58 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1490905b0);
                if (*(uint32_u *)&g_1490905b0 != -1) {
                } else {
                    v59 = *(float_u *)&g_1490905a4;
                    *(float_u *)&g_1490905ac = v59 * v59;
                    sub_1455db934(&g_1490905b0);
                }
            }
            if (*(float_u *)&g_1490905ac > as_f32((uint32_t)v55)) break;
        }
        if (v57 == *(uint32_u *)(v14 + 92)) {
            if (*(int32_u *)&g_1490905a8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1490905a8);
                if (*(uint32_u *)&g_1490905a8 == -1) {
                    *(uint32_u *)&g_1490905a4 = 0x3aa52efa;
                    sub_1455db934(&g_1490905a8);
                }
            }
            v60 = *(uint32_u *)&g_1490905b0;
            if (v60 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1490905b0);
                if (*(uint32_u *)&g_1490905b0 != -1) {
                } else {
                    v61 = *(float_u *)&g_1490905a4;
                    *(float_u *)&g_1490905ac = v61 * v61;
                    sub_1455db934(&g_1490905b0);
                }
            }
            if (*(float_u *)&g_1490905ac > as_f32((uint32_t)v55)) break;
        }
        if (v57 == *(uint32_u *)(v14 + 108)) {
            if (*(int32_u *)&g_1490905a8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1490905a8);
                if (*(uint32_u *)&g_1490905a8 == -1) {
                    *(uint32_u *)&g_1490905a4 = 0x3aa52efa;
                    sub_1455db934(&g_1490905a8);
                }
            }
            v62 = *(uint32_u *)&g_1490905b0;
            if (v62 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_1490905b0);
                if (*(uint32_u *)&g_1490905b0 != -1) {
                } else {
                    v63 = *(float_u *)&g_1490905a4;
                    *(float_u *)&g_1490905ac = v63 * v63;
                    sub_1455db934(&g_1490905b0);
                }
            }
            if (*(float_u *)&g_1490905ac > as_f32((uint32_t)v55)) break;
        }
        if (v57 != *(uint32_u *)(v14 + 124)) goto continue_b52;
        if (*(int32_u *)&g_1490905a8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1490905a8);
            if (*(uint32_u *)&g_1490905a8 == -1) {
                *(uint32_u *)&g_1490905a4 = 0x3aa52efa;
                sub_1455db934(&g_1490905a8);
            }
        }
        v64 = *(uint32_u *)&g_1490905b0;
        if (v64 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1490905b0);
            if (*(uint32_u *)&g_1490905b0 != -1) {
            } else {
                v65 = *(float_u *)&g_1490905a4;
                *(float_u *)&g_1490905ac = v65 * v65;
                sub_1455db934(&g_1490905b0);
            }
        }
        if (*(float_u *)&g_1490905ac > as_f32((uint32_t)v55)) break;
    continue_b52:
        if (v56 == 48) {
            return 0;
        }
        v56 = v56 + 16;
    }
    return 1;
}

int32_t sub_143900b60(void *a1, int32_t a2, struct s_143900b60_2 *a3)
{
    void *v1, *v4;
    int32_t v2;
    uint64_t v3, v5;
    uint32_t v6;
    uint8_t local_4f8[44];
    uint32_t local_4cc;
    uint8_t local_4c8[1200];

    v1 = ((char *)(a1)) + (int64_t)a2 * 48016;
    if (*(uint32_u *)(((char *)(v1)) + 0xd280) == 0) {
        return 0;
    }
    local_4cc = 0;
    sub_143900390(((struct s_143900020_0 *)(((char *)(v1)) + 5888)), local_4c8, &local_4cc, ((char *)(a1)) + 0xbd020);
    v2 = local_4cc;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = (void *)a3->f0x8_64;
        v5 = (uint64_t)v1 + 0x29c0 + (int64_t)*(int32_u *)(local_4f8 + (v3 << 2) + 48) * 144;
        if (*(uint32_u *)(v5 + 128) != 1) {
            v6 = 0;
        } else {
            *(uint32_u *)v4 = *(uint32_u *)(v5 + 76);
            v6 = 1;
        }
        if (*(uint32_u *)(v5 + 132) == 1) {
            *(uint32_u *)(((char *)(v4)) + ((uint64_t)v6 << 2)) = *(uint32_u *)(v5 + 92);
            v6 = v6 + 1;
        }
        if (*(uint32_u *)(v5 + 136) == 1) {
            *(uint32_u *)(((char *)(v4)) + ((uint64_t)v6 << 2)) = *(uint32_u *)(v5 + 108);
            v6 = v6 + 1;
        }
        if (*(uint32_u *)(v5 + 140) == 1) {
            *(uint32_u *)(((char *)(v4)) + ((uint64_t)v6 << 2)) = *(uint32_u *)(v5 + 124);
            return v6 + 1;
        }
        if (v6 != 0) {
            return v6;
        }
        v3 = v3 + 1;
    } while ((uint64_t)v2 != v3);
    return 0;
}

int32_t sub_143900c60(struct s_143900390_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_4f8[44];
    uint32_t local_4cc;
    uint8_t local_4c8[1208];

    local_4cc = 0;
    sub_143900390(a1, local_4c8, &local_4cc, a2);
    v1 = local_4cc;
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = movemask32x4(v_eq32x4(*(uint128_u *)(((char *)((void *)a1)) + 4800 + (int64_t)*(int32_u *)(local_4f8 + (v2 << 2) + 48) * 144 + 128), u128(0x100000001, 0x100000001)));
        if (v3 != 0) break;
        v2 = v2 + 1;
        if ((uint64_t)v1 == v2) {
            return 0;
        }
    }
    return popcnt32((uint32_t)(uint8_t)v3);
}

int32_t sub_143900ce0(void *a1, int32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) + (int64_t)a2 * 48016;
    if (*(uint32_u *)(((char *)(v1)) + 0xd280) == 0) {
        return 0;
    }
    return sub_143900c60(((struct s_143900020_0 *)(((char *)(v1)) + 5888)), ((char *)(a1)) + 0xbd020);
}

int32_t sub_143900d20(void *a1, int32_t a2)
{
    void *v1;
    int32_t v2;
    uint64_t v3, v5;
    uint32_t v4, v6;
    uint8_t local_4f8[44];
    uint32_t local_4cc;
    uint8_t local_4c8[1208];

    v1 = ((char *)(a1)) + (int64_t)a2 * 48016;
    if (*(uint32_u *)(((char *)(v1)) + 0xd280) == 0) {
        return 0;
    }
    local_4cc = 0;
    sub_143900390(((struct s_143900020_0 *)(((char *)(v1)) + 5888)), local_4c8, &local_4cc, ((char *)(a1)) + 0xbd020);
    v2 = local_4cc;
    if (v2 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = v3 + 1;
            v6 = v4 + popcnt32(movemask32x4(v_eq32x4(*(uint128_u *)(((char *)(v1)) + 0x29c0 + (int64_t)*(int32_u *)(local_4f8 + (v3 << 2) + 48) * 144 + 128), 0)));
            v3 = v5;
            v4 = v6;
        } while ((uint64_t)v2 != v3);
        return v6;
    }
    return 0;
}

int32_t sub_143900dc0(void *a1, int32_t a2, uint32_t a3)
{
    void *v1;
    int32_t v2;
    uint64_t v3;
    uint32_t v4, v5;
    uint8_t local_4f8[44];
    uint32_t local_4cc;
    uint8_t local_4c8[1200];

    v1 = ((char *)(a1)) + (int64_t)a2 * 48016;
    if (*(uint32_u *)(((char *)(v1)) + 0xd280) == 0) {
        return 0;
    }
    local_4cc = 0;
    sub_143900390(((struct s_143900020_0 *)(((char *)(v1)) + 5888)), local_4c8, &local_4cc, ((char *)(a1)) + 0xbd020);
    v2 = local_4cc;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(local_4f8 + (v3 << 2) + 48);
        if (v5 >= a3) {
            return v4;
        }
        v3 = v3 + 1;
        v4 = v4 + popcnt32(movemask32x4(v_eq32x4(*(uint128_u *)(((char *)(v1)) + 0x29c0 + (int64_t)(int32_t)v5 * 144 + 128), 0)));
    } while ((uint64_t)v2 != v3);
    return v4;
}

int8_t sub_143900e70(void *a1, int32_t a2)
{
    return *(int32_u *)(((char *)(a1)) + ((int64_t)a2 << 7) + 1892) > -1;
}

struct class_14667b510 *sub_143900e90(void *a1)
{
    struct class_14667b510 *v1;
    uint128_t v2, v3, v5, v7, v9, v11, v13, v15, v17, v18, v20, v21, v23, v24, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48;
    void *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v19, *v22, *v25, *v49;
    struct s_143900e90_32 *v26;
    uint64_t v50, v55;
    uint32_t v51;
    uint16_t v52, v53, v54;
    uint8_t local_40[16];

    v1 = (struct class_14667b510 *)sub_144f97130(304);
    ((struct class_14667b510 * (*)(FD_ANYARGS))class_14667b510__ctor)(v1,   &v2);
    v1->f0x2c_32 = *(uint32_u *)(g_1461748f0 + ((uint64_t)(v_eq32x4(v2, v2) != 0) << 2));
    sub_145034e00(v1, 8, 0, 1, 12, 0);
    *(uint64_u *)v1->f0xf0_64 = 0;
    v3 = *(uint128_t *)a1;
    v4 = ((char *)(a1)) + 16;
    v5 = *(uint128_t *)v4;
    v6 = ((char *)(a1)) + 32;
    v7 = *(uint128_t *)v6;
    v8 = ((char *)(a1)) + 48;
    v9 = *(uint128_t *)v8;
    v10 = ((char *)(a1)) + 64;
    v11 = *(uint128_t *)v10;
    v12 = ((char *)(a1)) + 80;
    v13 = *(uint128_t *)v12;
    v14 = ((char *)(a1)) + 96;
    v15 = *(uint128_t *)v14;
    v16 = ((char *)(a1)) + 112;
    v17 = *(uint128_t *)v16;
    v18 = v_fadd32x4(v_fmin_x86_32x4(v17, v_fmin_x86_32x4(v15, v_fmin_x86_32x4(v13, v_fmin_x86_32x4(v11, v_fmin_x86_32x4(v9, v_fmin_x86_32x4(v7, v_fmin_x86_32x4(v5, v_fmin_x86_32x4(v3, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))))))))), u128(0xba83126fba83126f, 0xba83126fba83126f));
    v1->f0x30_64 = v18;
    v1->f0x38_32 = (uint32_t)(v18 >> 64);
    v19 = ((char *)((void *)v1)) + 32;
    v20 = v_shuffle32x4(v_fadd32x4(v_fmax_x86_32x4(v17, v_fmax_x86_32x4(v15, v_fmax_x86_32x4(v13, v_fmax_x86_32x4(v11, v_fmax_x86_32x4(v9, v_fmax_x86_32x4(v7, v_fmax_x86_32x4(v5, v_fmax_x86_32x4(v3, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff))))))))), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), *(uint128_u *)v19, 0, 1, 2, 7);
    *(uint128_t *)v19 = v20;
    v21 = v_fmul32x4(v_fadd32x4(v20, *(uint128_u *)&v1->f0x30_64), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v22 = ((char *)((void *)v1)) + 160;
    *(uint128_t *)v22 = v21;
    v23 = v_fmul32x4(v_fsub32x4(v20, v21), u128(0x3800010038000100, 0x3800010038000100));
    v24 = rcpps(v23);
    v25 = ((char *)((void *)v1)) + 144;
    *(uint128_t *)v25 = v23;
    v26 = (struct s_143900e90_32 *)v1->f0xb0_64;
    v27 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v24, v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24)), v_fsub32x4(v21, v3), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v26->f0x0_32 = v_shuffle16x8(v27, v27, 0, 2, 2, 3, 4, 5, 6, 7);
    v26->f0x4_16 = (uint16_t)(v27 >> 64);
    v28 = *(uint128_t *)v25;
    v29 = rcpps(v28);
    v30 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000)), v29, v_fneg32x4(v29)), v_fsub32x4(*(uint128_t *)v22, *(uint128_u *)v4), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v26->f0x6_32 = v_shuffle16x8(v30, v30, 0, 2, 2, 3, 4, 5, 6, 7);
    v26->f0xa_16 = (uint16_t)(v30 >> 64);
    v31 = *(uint128_t *)v25;
    v32 = rcpps(v31);
    v33 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v32, v31, u128(0xbf800000bf800000, 0xbf800000bf800000)), v32, v_fneg32x4(v32)), v_fsub32x4(*(uint128_t *)v22, *(uint128_u *)v6), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v26->f0xc_32 = v_shuffle16x8(v33, v33, 0, 2, 2, 3, 4, 5, 6, 7);
    v26->f0x10_16 = (uint16_t)(v33 >> 64);
    v34 = *(uint128_t *)v25;
    v35 = rcpps(v34);
    v36 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v35, v34, u128(0xbf800000bf800000, 0xbf800000bf800000)), v35, v_fneg32x4(v35)), v_fsub32x4(*(uint128_t *)v22, *(uint128_u *)v8), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v26->f0x12_32 = v_shuffle16x8(v36, v36, 0, 2, 2, 3, 4, 5, 6, 7);
    v26->f0x16_16 = (uint16_t)(v36 >> 64);
    v37 = *(uint128_t *)v25;
    v38 = rcpps(v37);
    v39 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v38, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v38, v_fneg32x4(v38)), v_fsub32x4(*(uint128_t *)v22, *(uint128_u *)v10), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v26->f0x18_32 = v_shuffle16x8(v39, v39, 0, 2, 2, 3, 4, 5, 6, 7);
    v26->f0x1c_16 = (uint16_t)(v39 >> 64);
    v40 = *(uint128_t *)v25;
    v41 = rcpps(v40);
    v42 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v41, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v41, v_fneg32x4(v41)), v_fsub32x4(*(uint128_t *)v22, *(uint128_u *)v12), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v26->f0x1e_32 = v_shuffle16x8(v42, v42, 0, 2, 2, 3, 4, 5, 6, 7);
    v26->f0x22_16 = (uint16_t)(v42 >> 64);
    v43 = *(uint128_t *)v25;
    v44 = rcpps(v43);
    v45 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v44, v43, u128(0xbf800000bf800000, 0xbf800000bf800000)), v44, v_fneg32x4(v44)), v_fsub32x4(*(uint128_t *)v22, *(uint128_u *)v14), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v26->f0x24_32 = v_shuffle16x8(v45, v45, 0, 2, 2, 3, 4, 5, 6, 7);
    v26->f0x28_16 = (uint16_t)(v45 >> 64);
    v46 = *(uint128_t *)v25;
    v47 = rcpps(v46);
    v48 = v_ftosi_rtz32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v47, v46, u128(0xbf800000bf800000, 0xbf800000bf800000)), v47, v_fneg32x4(v47)), v_fsub32x4(*(uint128_t *)v22, *(uint128_u *)v16), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v26->f0x2a_32 = v_shuffle16x8(v48, v48, 0, 2, 2, 3, 4, 5, 6, 7);
    v26->f0x2e_16 = (uint16_t)(v48 >> 64);
    v49 = (void *)&g_14651c904;
    v50 = 0;
    v51 = 0;
    do {
        v52 = *(uint16_u *)v49;
        v53 = *(uint16_u *)(((char *)(v49)) - 4);
        v54 = *(uint16_u *)(((char *)(v49)) - 2);
        *(uint16_u *)&local_40[8] = 0;
        *(uint64_u *)local_40 = 0;
        *(uint16_u *)&local_40[14] = 0xffff;
        *(uint32_u *)&local_40[10] = 0xffffffff;
        sub_1401132d0(((struct s_1401132d0_0 *)(local_40)), v53, v54, v52);
        v55 = v1->f0x88_64;
        *(uint8_t *)&local_40[3] = *(uint8_t *)&local_40[3] & 0xf8;
        sub_1400f2140(((void *)(v55 + v50)), local_40);
        v1->vt->vf30(v1, v51, 0);
        v49 = ((char *)(v49)) + 6;
        v50 = v50 + 16;
        v51 = v51 + 1;
    } while (v50 != 192);
    v1->vt->vf3(v1);
    return v1;
}

void sub_143901270(void *a1, int32_t a2)
{
    struct s_143901270_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(a1)) + ((int64_t)a2 << 4) + 1544)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144efcdd0(v2) == 0) {
        v3 = ((uint64_t)(sub_144faf160(v2)));
        if (v3 == 0) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, v1->f0xc0_16, 37, 1, 1, 1, 0, 5);
            v3 = ((uint64_t)(sub_144faf160(v1->f0x9c_32)));
        }
        *(uint8_t *)(v3 + 187) = 1;
        *(uint8_t *)(v3 + 178) = 1;
        *(uint8_t *)(v3 + 190) = 0;
        *(uint8_t *)(v3 + 194) = 1;
        *(uint8_t *)(v3 + 206) = 1;
        v4 = ((uint64_t)(((char *)(sub_144dd11e0(v1->f0x9c_32))) + 772));
        *(uint8_t *)v4 = *(uint8_t *)v4 | 0x80;
        sub_145218c30(v1);
        sub_1401de7d0(v1); return;
    }
    return;
}

void sub_143901340(void *a1)
{
    sub_143901270(a1, 0);
    sub_143901270(a1, 1);
    sub_143901270(a1, 2);
    sub_143901270(a1, 3);
    sub_143901270(a1, 4);
    sub_143901270(a1, 5);
    sub_143901270(a1, 6);
    sub_143901270(a1, 7);
    sub_143901270(a1, 8);
    sub_143901270(a1, 9);
    sub_143901270(a1, 10);
    sub_143901270(a1, 11);
    sub_143901270(a1, 12);
    sub_143901270(a1, 13);
    sub_143901270(a1, 14);
    sub_143901270(a1, 15); return;
}

uint128_t sub_143901420(void *a1)
{
    *(uint64_u *)a1 = 0x3fa168733f251eb8;
    *(uint64_u *)(((char *)(a1)) + 8) = 0x3d8d4fdf3a83126f;
    *(uint64_u *)(((char *)(a1)) + 16) = 0x3fa16873bf251eb8;
    *(uint64_u *)(((char *)(a1)) + 24) = 0x3d8d4fdf3a83126f;
    *(uint64_u *)(((char *)(a1)) + 32) = 0xbfa168733f251eb8;
    *(uint64_u *)(((char *)(a1)) + 40) = 0x3d8d4fdf3a83126f;
    *(uint64_u *)(((char *)(a1)) + 48) = 0xbfa16873bf251eb8;
    *(uint64_u *)(((char *)(a1)) + 56) = 0x3d8d4fdf3a83126f;
    *(uint64_u *)(((char *)(a1)) + 64) = 0x3f31eb85;
    *(uint64_u *)(((char *)(a1)) + 72) = 0x3d8d4fdf3a83126f;
    *(uint64_u *)(((char *)(a1)) + 80) = 0xbf31eb85;
    *(uint64_u *)(((char *)(a1)) + 88) = 0x3d8d4fdf3a83126f;
    return u128(0x3d8d4fdf3a83126f, 0x3fa168733f251eb8);
}

void sub_143901470(struct s_143901470_0 *a1, uint8_t a2)
{
    struct class_14667b510 *v1;
    uint64_t v2, v88, v133, v139, v176, v180;
    void *v3, *v4, *v5, *v6, *v11, *v89, *v90, *v101, *v108, *v109, *v110, *v111, *v112, *v113, *v114,
        *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128,
        *v130, *v140, *v141, *v142, *v146, *v148, *v150, *v178;
    uint128_t v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102, v103, v104, v105, v106,
        v107, v129, v131, v132, v135, v136, v137, v143, v144, v145, v147, v149, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v175;
    struct class_14667b090 *v23;
    struct s_143901470_32 *v134;
    v256_t v138, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195,
        v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211,
        v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227,
        v228;
    uint32_t v177;
    uint8_t v179;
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
    uint8_t local_1c8[128];
    uint8_t local_148[128];

    sub_143901340(a1);
    *(uint64_u *)local_148 = 0x3d71a9fc3f1d70a4;
    *(uint64_u *)&local_148[8] = 0x3f1d70a43d83126f;
    *(uint64_u *)&local_148[16] = 0x3d71a9fcbf1d70a4;
    *(uint64_u *)&local_148[24] = 0xbf1d70a43d83126f;
    *(uint64_u *)&local_148[32] = 0xbd71a9fcbf03d70a;
    *(uint64_u *)&local_148[40] = 0xbf03d70a3d83126f;
    *(uint64_u *)&local_148[48] = 0xbd71a9fc3f03d70a;
    *(uint64_u *)&local_148[56] = 0x3f03d70a3d83126f;
    *(uint64_u *)&local_148[64] = 0x3d71a9fc3f1d70a4;
    *(uint64_u *)&local_148[72] = 0x3f1d70a400000000;
    *(uint64_u *)&local_148[80] = 0x3d71a9fcbf1d70a4;
    *(uint64_u *)&local_148[88] = 0xbf1d70a400000000;
    *(uint64_u *)&local_148[96] = 0xbd71a9fcbf03d70a;
    *(uint64_u *)&local_148[104] = 0xbf03d70a00000000;
    *(uint64_u *)&local_148[112] = 0xbd71a9fc3f03d70a;
    *(uint64_u *)&local_148[120] = 0x3f03d70a00000000;
    *(uint64_u *)local_1c8 = 0x3f1333333d83126f;
    *(uint64_u *)&local_1c8[8] = 0x3d83126f3d83126f;
    *(uint64_u *)&local_1c8[16] = 0x3efd70a4bd83126f;
    *(uint64_u *)&local_1c8[24] = 0xbd83126f3d83126f;
    *(uint64_u *)&local_1c8[32] = 0xbf0b851fbd83126f;
    *(uint64_u *)&local_1c8[40] = 0xbd83126f3d83126f;
    *(uint64_u *)&local_1c8[48] = 0xbf15c28f3d83126f;
    *(uint64_u *)&local_1c8[56] = 0x3d83126f3d83126f;
    *(uint64_u *)&local_1c8[64] = 0x3f15c28f3d83126f;
    *(uint64_u *)&local_1c8[72] = 0x3d83126f00000000;
    *(uint64_u *)&local_1c8[80] = 0x3efdf3b6bd83126f;
    *(uint64_u *)&local_1c8[88] = 0xbd83126f00000000;
    *(uint64_u *)&local_1c8[96] = 0xbf0b851fbd83126f;
    *(uint64_u *)&local_1c8[104] = 0xbd83126f00000000;
    *(uint64_u *)&local_1c8[112] = 0xbf15c28f3d83126f;
    *(uint64_u *)&local_1c8[120] = 0x3d83126f00000000;
    a1->f0x80_64 = ((uint64_t)(sub_143900e90(local_148)));
    v1 = (struct class_14667b510 *)sub_143900e90(local_1c8);
    a1->f0x88_64 = (uint64_t)v1;
    v2 = a1->f0x80_64;
    a1->f0x100_64 = v2;
    local_258 = u128(0x100000001, 0x100000001);
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 192) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 200) = 0x3f800000;
    local_1f8 = u128(0x200000002, 0x200000002);
    local_248 = u128(0x8000000080000000, 0x8000000080000000);
    local_288 = u128(0x3f800000, 0x0);
    *(uint64_u *)(((char *)((void *)a1)) + 208) = 0x3fa5810600000000;
    *(uint64_u *)(((char *)((void *)a1)) + 216) = 0;
    a1->f0x170_64 = v2;
    *(uint64_u *)(((char *)((void *)a1)) + 272) = 0xb3bbbd2ebf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 280) = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 288) = 0xbf80000033bbbd2e;
    *(uint64_u *)(((char *)((void *)a1)) + 296) = 0xb3bbbd2e00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 304) = 0x8000000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 312) = 0x800000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 320) = 0xbfa5810600000000;
    *(uint64_u *)(((char *)((void *)a1)) + 328) = 0;
    a1->f0x1e0_64 = (uint64_t)v1;
    *(uint64_u *)(((char *)((void *)a1)) + 384) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 392) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 400) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 408) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 416) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 424) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 432) = 0x3f2581063f2ed917;
    *(uint64_u *)(((char *)((void *)a1)) + 440) = 0x3f2ed91700000000;
    a1->f0x250_64 = (uint64_t)v1;
    v3 = ((char *)((void *)a1)) + 496;
    *(uint64_u *)v3 = 0xbf800000;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x33bbbd2e;
    *(uint64_u *)(((char *)((void *)a1)) + 512) = 0x3f80000080000000;
    *(uint64_u *)(((char *)((void *)a1)) + 520) = 0x33bbbd2e00000000;
    v4 = ((char *)((void *)a1)) + 528;
    *(uint64_u *)v4 = 0xb3bbbd2e;
    *(uint64_u *)(((char *)(v4)) + 8) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 544) = 0x3f258106bf2ed917;
    *(uint64_u *)(((char *)((void *)a1)) + 552) = 0xbf2ed9173d83126f;
    a1->f0x2c0_64 = (uint64_t)v1;
    *(uint64_u *)(((char *)((void *)a1)) + 608) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 616) = 0x8000000080000000;
    *(uint64_u *)(((char *)((void *)a1)) + 624) = 0xbf80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 632) = 0xb3bbbd2eb3bbbd2e;
    *(uint64_u *)(((char *)((void *)a1)) + 640) = 0x33bbbd2e00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 648) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 656) = 0xbf2581063f2ed917;
    *(uint64_u *)(((char *)((void *)a1)) + 664) = 0x3f2ed9173d83126f;
    a1->f0x330_64 = (uint64_t)v1;
    v5 = ((char *)((void *)a1)) + 720;
    *(v256_u *)v5 = *(v256_u *)v3;
    v6 = ((char *)((void *)a1)) + 752;
    *(v256_u *)v6 = *(v256_u *)v4;
    v7 = *(uint128_t *)v5;
    v8 = v_fmul32x4(v7, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v9 = v_fmul32x4(v7, u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e));
    v10 = v_shuffle32x4(v8, v8, 3, 2, 5, 7);
    v11 = ((char *)((void *)a1)) + 736;
    v12 = *(uint128_t *)v11;
    v13 = v_shuffle32x4(insert128(v7, (uint64_t)v_fadd32x4(v10, v9), 64, 64), v_fsub32x4(v10, v9), 0, 1, 6, 3);
    *(uint128_t *)v5 = v_shuffle32x4(v13, v13, 0, 2, 7, 7);
    v14 = v_fmul32x4(v12, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v15 = v_fmul32x4(v12, u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e));
    v16 = v_shuffle32x4(v14, v14, 3, 2, 5, 7);
    v17 = v_shuffle32x4(insert128(v12, (uint64_t)v_fadd32x4(v16, v15), 64, 64), v_fsub32x4(v16, v15), 0, 1, 6, 3);
    *(uint128_t *)v11 = v_shuffle32x4(v17, v17, 0, 2, 7, 7);
    v18 = *(uint128_t *)v6;
    v19 = v_fmul32x4(v18, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v20 = v_fmul32x4(v18, u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e));
    v21 = v_shuffle32x4(v19, v19, 3, 2, 5, 7);
    v22 = v_shuffle32x4(insert128(v18, (uint64_t)v_fadd32x4(v21, v20), 64, 64), v_fsub32x4(v21, v20), 0, 1, 6, 3);
    *(uint128_t *)v6 = v_shuffle32x4(v22, v22, 0, 2, 7, 7);
    *(uint64_u *)(((char *)((void *)a1)) + 768) = 0xbf258106bf2ed917;
    *(uint64_u *)(((char *)((void *)a1)) + 776) = 0xbf2ed91700000000;
    v23 = (struct class_14667b090 *)sub_144f97130(112);
    if (v23 != NULL) {
        local_1d8 = u128(0x3cac08313d83126f, 0x3da7ef9e3cac0831);
        local_1e8 = u128(0xbcac083100000000, 0xbda7ef9ebcac0831);
        ((struct class_14667b090 *)(v23))->ctor_2(&local_1e8, &local_1d8);
    }
    v24 = local_258;
    v25 = local_1f8;
    v26 = local_248;
    v27 = v26 ^ u128(0xbe31d0d4be31d0d4, 0xbe31d0d4be31d0d4);
    local_208 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), u128(0xbe31d0d4be31d0d4, 0xbe31d0d4be31d0d4), v27);
    v28 = v26 ^ u128(0x3f7c1c5d3f7c1c5d, 0x3f7c1c5d3f7c1c5d);
    local_218 = v_select32x4(v_eq32x4(v25 & v_sub32x4(0, v_eq32x4(v27, v27)), 0), u128(0x3f7c1c5d3f7c1c5d, 0x3f7c1c5d3f7c1c5d), v28);
    v29 = v24 & u128(0x100000001, 0x100000001);
    v30 = v_select32x4(v_eq32x4(v29, 0), u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
    v31 = v_select32x4(v_sub32x4(0, v29), u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
    v32 = v_eq32x4(v25 & u128(0x100000001, 0x100000001), 0);
    local_268 = v_select32x4(v32, v30, v30 ^ v26);
    local_278 = v_select32x4(v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0), v31, v26 ^ v31);
    local_228 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), u128(0x3e31d0d43e31d0d4, 0x3e31d0d43e31d0d4), v26 ^ u128(0x3e31d0d43e31d0d4, 0x3e31d0d43e31d0d4));
    a1->f0x90_64 = (uint64_t)v23;
    a1->f0x3a0_64 = (uint64_t)v23;
    local_238 = v_select32x4(v32, u128(0x3f7c1c5d3f7c1c5d, 0x3f7c1c5d3f7c1c5d), v28);
    v33 = local_218;
    v34 = local_208;
    v35 = v_fmuladd32x4(v_fneg32x4(v34), u128(0x3f800000, 0x0), v_fmul32x4(v33, 0x3f800000));
    v36 = v_fmuladd32x4(0x3f800000, v34, v_fmul32x4(u128(0x3f800000, 0x0), v33));
    v37 = local_268;
    v38 = local_278;
    v39 = v_fmul32x4(v37, v35);
    v40 = v_fmul32x4(v38, v35);
    v41 = v_shuffle32x4(v40, v40, 1, 0, 7, 7);
    v42 = v_fadd32x4(v39, v41);
    *(uint128_t *)(((char *)((void *)a1)) + 832) = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v41, v39), v42, 0, 4, 1, 5), v_shuffle32x4(v35, v42, 2, 1, 5, 7), 2, 1, 4, 6);
    v43 = v_fmul32x4(0x3f800000, v_shuffle32x4(v38, v38, 1, 0, 7, 7));
    v44 = v_fmul32x4(v37, 0x3f80000000000000);
    v45 = v_fadd32x4(v44, v43);
    v46 = v_shuffle32x4(v_shuffle32x4(v45, v45, 0, 0, 6, 5), v_fsub32x4(v43, v44), 5, 1, -1, 3);
    *(uint128_t *)(((char *)((void *)a1)) + 848) = v46;
    v47 = v_fmul32x4(v37, v36);
    v48 = local_228;
    v49 = v_fmul32x4(v38, v36);
    v50 = local_238;
    v51 = v_shuffle32x4(v49, v49, 1, 0, 7, 7);
    v52 = v_fadd32x4(v47, v51);
    *(uint128_t *)(((char *)((void *)a1)) + 864) = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v51, v47), v52, 0, 4, 1, 5), v_shuffle32x4(v36, v52, 2, 1, 5, 7), 2, 1, 4, 6);
    v53 = v_fmuladd32x4(0x3f800000, v48, v_fmul32x4(u128(0x3f800000, 0x0), v50));
    *(uint64_u *)(((char *)((void *)a1)) + 880) = 0x3fa872b03f34fdf4;
    *(uint64_u *)(((char *)((void *)a1)) + 888) = 0x3f34fdf400000000;
    a1->f0x410_64 = (uint64_t)v23;
    v54 = v_fmuladd32x4(v_fneg32x4(v48), u128(0x3f800000, 0x0), v_fmul32x4(0x3f800000, v50));
    v55 = v26 ^ u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3);
    v56 = v_select32x4(v_eq32x4(v25, 0), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v55);
    v57 = v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v55);
    v58 = v_fmul32x4(v56, v54);
    v59 = v_fmul32x4(v57, v54);
    v60 = v_shuffle32x4(v59, v59, 1, 0, 7, 7);
    v61 = v_fadd32x4(v58, v60);
    *(uint128_t *)(((char *)((void *)a1)) + 944) = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v60, v58), v61, 0, 4, 1, 5), v_shuffle32x4(v54, v61, 2, 1, 5, 7), 2, 1, 4, 6);
    v62 = v_fmul32x4(v56, 0x3f80000000000000);
    v63 = v_fmul32x4(v_shuffle32x4(v57, v57, 1, 0, 7, 7), 0x3f800000);
    v64 = v_fadd32x4(v63, v62);
    v65 = v_fmul32x4(v53, v57);
    v66 = v_shuffle32x4(v65, v65, 1, 0, 7, 7);
    v67 = v_shuffle32x4(v_shuffle32x4(v64, v64, 0, 0, 6, 5), v_fsub32x4(v63, v62), 5, 1, -1, 3);
    v68 = v_fmul32x4(v53, v56);
    *(uint128_t *)(((char *)((void *)a1)) + 960) = v67;
    v69 = v_fadd32x4(v68, v66);
    v70 = v_fmul32x4(v56, v35);
    v71 = v_fmul32x4(v56, v36);
    *(uint128_t *)(((char *)((void *)a1)) + 976) = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v66, v68), v69, 0, 4, 1, 5), v_shuffle32x4(v53, v69, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint64_u *)(((char *)((void *)a1)) + 992) = 0x3fa872b0bf34fdf4;
    *(uint64_u *)(((char *)((void *)a1)) + 1000) = 0xbf34fdf400000000;
    v72 = v_fmul32x4(v57, v35);
    a1->f0x480_64 = (uint64_t)v23;
    v73 = v_shuffle32x4(v72, v72, 1, 0, 7, 7);
    v74 = v_fadd32x4(v70, v73);
    v75 = local_278;
    *(uint128_t *)(((char *)((void *)a1)) + 1056) = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v73, v70), v74, 0, 4, 1, 5), v_shuffle32x4(v35, v74, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)(((char *)((void *)a1)) + 1072) = v67;
    v76 = v_fmul32x4(v57, v36);
    v77 = local_268;
    v78 = v_shuffle32x4(v76, v76, 1, 0, 7, 7);
    v79 = v_fadd32x4(v71, v78);
    v80 = v_fmul32x4(v77, v54);
    *(uint128_t *)(((char *)((void *)a1)) + 1088) = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v78, v71), v79, 0, 4, 1, 5), v_shuffle32x4(v36, v79, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint64_u *)(((char *)((void *)a1)) + 1104) = 0xbfa872b03f34fdf4;
    *(uint64_u *)(((char *)((void *)a1)) + 1112) = 0x3f34fdf400000000;
    v81 = v_fmul32x4(v54, v75);
    a1->f0x4f0_64 = (uint64_t)v23;
    v82 = v_shuffle32x4(v81, v81, 1, 0, 7, 7);
    v83 = v_fadd32x4(v82, v80);
    *(uint128_t *)(((char *)((void *)a1)) + 1168) = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v82, v80), v83, 0, 4, 1, 5), v_shuffle32x4(v54, v83, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint128_t *)(((char *)((void *)a1)) + 1184) = v46;
    v84 = v_fmul32x4(v53, v75);
    v85 = v_fmul32x4(v53, v77);
    v86 = v_shuffle32x4(v84, v84, 1, 0, 7, 7);
    v87 = v_fadd32x4(v86, v85);
    *(uint128_t *)(((char *)((void *)a1)) + 1200) = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v86, v85), v87, 0, 4, 1, 5), v_shuffle32x4(v53, v87, 2, 1, 5, 7), 2, 1, 4, 6);
    *(uint64_u *)(((char *)((void *)a1)) + 1216) = 0xbfa872b0bf34fdf4;
    *(uint64_u *)(((char *)((void *)a1)) + 1224) = 0xbf34fdf400000000;
    a1->f0x560_64 = (uint64_t)v23;
    *(uint64_u *)(((char *)((void *)a1)) + 1296) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1304) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1280) = v35;
    *(uint128_t *)(((char *)((void *)a1)) + 1312) = v36;
    *(uint64_u *)(((char *)((void *)a1)) + 1328) = 0x3f428f5d;
    *(uint64_u *)(((char *)((void *)a1)) + 1336) = 0x3f428f5d00000000;
    a1->f0x5d0_64 = (uint64_t)v23;
    *(uint64_u *)(((char *)((void *)a1)) + 1408) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1416) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1392) = v54;
    *(uint128_t *)(((char *)((void *)a1)) + 1424) = v53;
    *(uint64_u *)(((char *)((void *)a1)) + 1440) = 0xbf428f5d;
    *(uint64_u *)(((char *)((void *)a1)) + 1448) = 0xbf428f5d00000000;
    a1->f0x3a8_32 = 0;
    a1->f0x418_32 = 1;
    a1->f0x488_32 = 2;
    a1->f0x4f8_32 = 3;
    a1->f0x568_32 = 4;
    a1->f0x5d8_32 = 5;
    v88 = 256;
    do {
        v89 = ((char *)((void *)a1)) + v88;
        v90 = *(ptr_u *)v89;
        v91 = *(uint128_t *)(((char *)(v89)) - 80);
        v92 = *(uint128_t *)(((char *)(v89)) - 96);
        v93 = *(uint128_t *)(((char *)(v89)) - 64);
        v94 = *(uint128_t *)(((char *)(v90)) + 32);
        v95 = v_fmul32x4(v_fadd32x4(v94, *(uint128_u *)(((char *)(v90)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v96 = v_fsub32x4(v94, v95);
        v97 = (uint32_t)v96;
        v98 = v_fmuladd32x4(v93 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v92 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v96, v96, 1, 1, 5, 5), v91 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        v99 = (uint32_t)v95;
        v100 = v_fmuladd32x4(v93, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v91, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmuladd32x4(v92, v_shuffle32x4(v99, v99, 0, 0, 0, 0), *(uint128_u *)(((char *)(v89)) - 48))));
        *(uint128_t *)(((char *)(v89)) - 32) = v_fsub32x4(v100, v98);
        *(uint128_t *)(((char *)(v89)) - 16) = v_fadd32x4(v100, v98);
        v88 = v88 + 112;
    } while (v88 != 1600);
    sub_143901420(((char *)((void *)a1)) + 32);
    v101 = (void *)a1->f0x5e8_64;
    if (v101 == NULL) {
        v102 = 0x3f800000;
        v103 = 0x3f80000000000000;
        v104 = u128(0x3f400000, 0x0);
    } else {
        v102 = *(uint128_t *)(((char *)(v101)) + 64);
        v103 = *(uint128_t *)(((char *)(v101)) + 80);
        local_288 = *(uint128_t *)(((char *)(v101)) + 96);
        v105 = *(uint128_t *)(((char *)(v101)) + 112);
        v106 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v105, v105, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v104 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v106, v106, 1, 3), 0x4200000042000000, v105), u128(0x3f400000, 0x0));
    }
    v107 = local_288;
    v108 = ((char *)((void *)a1)) + 0xbd020;
    *(uint128_t *)v108 = v102;
    v109 = ((char *)((void *)a1)) + 0xbd030;
    *(uint128_t *)v109 = v103;
    v110 = ((char *)((void *)a1)) + 1792;
    v111 = ((char *)((void *)a1)) + 0xbd040;
    *(uint128_t *)v111 = v107;
    v112 = ((char *)((void *)a1)) + 0xbd050;
    *(uint128_t *)v112 = v104;
    a1->f0x774_32 = 0;
    a1->f0x76c_64 = 0;
    a1->f0x769_8 = 0;
    v113 = ((char *)((void *)a1)) + 1856;
    *(v256_u *)v113 = v256(0, 0, 0, 0);
    a1->f0x764_32 = 0xffffffff;
    a1->f0xd280_32 = 0;
    a1->f0x7f4_32 = 0;
    a1->f0x7ec_64 = 0;
    a1->f0x7e9_8 = 0;
    v114 = ((char *)((void *)a1)) + 1984;
    *(v256_u *)v114 = v256(0, 0, 0, 0);
    a1->f0x7e4_32 = 0xffffffff;
    a1->f0x18e10_32 = 0;
    a1->f0x874_32 = 0;
    a1->f0x86c_64 = 0;
    a1->f0x869_8 = 0;
    v115 = ((char *)((void *)a1)) + 2112;
    *(v256_u *)v115 = v256(0, 0, 0, 0);
    a1->f0x864_32 = 0xffffffff;
    a1->f0x249a0_32 = 0;
    a1->f0x8ec_64 = 0;
    a1->f0x8f4_32 = 0;
    a1->f0x8e9_8 = 0;
    v116 = ((char *)((void *)a1)) + 2240;
    *(v256_u *)v116 = v256(0, 0, 0, 0);
    a1->f0x8e4_32 = 0xffffffff;
    a1->f0x30530_32 = 0;
    a1->f0x96c_64 = 0;
    a1->f0x974_32 = 0;
    a1->f0x969_8 = 0;
    v117 = ((char *)((void *)a1)) + 2368;
    *(v256_u *)v117 = v256(0, 0, 0, 0);
    a1->f0x964_32 = 0xffffffff;
    a1->f0x3c0c0_32 = 0;
    a1->f0x9ec_64 = 0;
    a1->f0x9f4_32 = 0;
    a1->f0x9e9_8 = 0;
    v118 = ((char *)((void *)a1)) + 2496;
    *(v256_u *)v118 = v256(0, 0, 0, 0);
    a1->f0x9e4_32 = 0xffffffff;
    a1->f0x47c50_32 = 0;
    a1->f0xa6c_64 = 0;
    a1->f0xa74_32 = 0;
    a1->f0xa69_8 = 0;
    v119 = ((char *)((void *)a1)) + 2624;
    *(v256_u *)v119 = v256(0, 0, 0, 0);
    a1->f0xa64_32 = 0xffffffff;
    a1->f0x537e0_32 = 0;
    a1->f0xaec_64 = 0;
    a1->f0xaf4_32 = 0;
    a1->f0xae9_8 = 0;
    v120 = ((char *)((void *)a1)) + 2752;
    *(v256_u *)v120 = v256(0, 0, 0, 0);
    a1->f0xae4_32 = 0xffffffff;
    a1->f0x5f370_32 = 0;
    a1->f0xb74_32 = 0;
    a1->f0xb6c_64 = 0;
    a1->f0xb69_8 = 0;
    v121 = ((char *)((void *)a1)) + 2880;
    *(v256_u *)v121 = v256(0, 0, 0, 0);
    a1->f0xb64_32 = 0xffffffff;
    a1->f0x6af00_32 = 0;
    a1->f0xbf4_32 = 0;
    a1->f0xbec_64 = 0;
    a1->f0xbe9_8 = 0;
    v122 = ((char *)((void *)a1)) + 3008;
    *(v256_u *)v122 = v256(0, 0, 0, 0);
    a1->f0xbe4_32 = 0xffffffff;
    a1->f0x76a90_32 = 0;
    a1->f0xc74_32 = 0;
    a1->f0xc6c_64 = 0;
    a1->f0xc69_8 = 0;
    v123 = ((char *)((void *)a1)) + 3136;
    *(v256_u *)v123 = v256(0, 0, 0, 0);
    a1->f0xc64_32 = 0xffffffff;
    a1->f0x82620_32 = 0;
    a1->f0xcf4_32 = 0;
    a1->f0xcec_64 = 0;
    a1->f0xce9_8 = 0;
    v124 = ((char *)((void *)a1)) + 3264;
    *(v256_u *)v124 = v256(0, 0, 0, 0);
    a1->f0xce4_32 = 0xffffffff;
    a1->f0x8e1b0_32 = 0;
    a1->f0xd74_32 = 0;
    a1->f0xd6c_64 = 0;
    a1->f0xd69_8 = 0;
    v125 = ((char *)((void *)a1)) + 3392;
    *(v256_u *)v125 = v256(0, 0, 0, 0);
    a1->f0xd64_32 = 0xffffffff;
    a1->f0x99d40_32 = 0;
    a1->f0xdf4_32 = 0;
    a1->f0xdec_64 = 0;
    a1->f0xde9_8 = 0;
    v126 = ((char *)((void *)a1)) + 3520;
    *(v256_u *)v126 = v256(0, 0, 0, 0);
    a1->f0xde4_32 = 0xffffffff;
    a1->f0xa58d0_32 = 0;
    a1->f0xe74_32 = 0;
    a1->f0xe6c_64 = 0;
    a1->f0xe69_8 = 0;
    v127 = ((char *)((void *)a1)) + 3648;
    *(v256_u *)v127 = v256(0, 0, 0, 0);
    a1->f0xe64_32 = 0xffffffff;
    a1->f0xb1460_32 = 0;
    a1->f0xef4_32 = 0;
    a1->f0xeec_64 = 0;
    a1->f0xee9_8 = 0;
    v128 = ((char *)((void *)a1)) + 3776;
    *(v256_u *)v128 = v256(0, 0, 0, 0);
    a1->f0xee4_32 = 0xffffffff;
    a1->f0xbcff0_32 = 0;
    a1->f0xbd0d0_32 = 0xffffffff;
    a1->f0xbd070_64 = (uint64_t)v110;
    if (a2 == 0) {
        *(uint64_u *)(((char *)((void *)a1)) + 1840) = 0x3f25810600000000;
        *(uint64_u *)(((char *)((void *)a1)) + 1848) = 0x3d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 1968) = 0xbf25810600000000;
        *(uint64_u *)(((char *)((void *)a1)) + 1976) = 0x3d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 2096) = 0xbf353eb0bd116873;
        *(uint64_u *)(((char *)((void *)a1)) + 2104) = 0xbd1168733d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 2224) = 0xbf44fc5abd916873;
        *(uint64_u *)(((char *)((void *)a1)) + 2232) = 0xbd9168733d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 2352) = 0xbf54ba04bdda1cac;
        *(uint64_u *)(((char *)((void *)a1)) + 2360) = 0xbdda1cac3d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 3376) = 0xbf6477aebe116873;
        *(uint64_u *)(((char *)((void *)a1)) + 3384) = 0xbe1168733d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 2992) = 0xbf353eb03d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 3000) = 0xbd1168733d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 2864) = 0xbf44fc5a00000000;
        *(uint64_u *)(((char *)((void *)a1)) + 2872) = 0xbd9168733d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 3120) = 0xbf44fc5a3d916873;
        *(uint64_u *)(((char *)((void *)a1)) + 3128) = 0xbd9168733d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 3632) = 0xbf54ba04bd116872;
        *(uint64_u *)(((char *)((void *)a1)) + 3640) = 0xbdda1cac3d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 2736) = 0xbf54ba043d116874;
        *(uint64_u *)(((char *)((void *)a1)) + 2744) = 0xbdda1cac3d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 3248) = 0xbf54ba043dda1cac;
        *(uint64_u *)(((char *)((void *)a1)) + 3256) = 0xbdda1cac3d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 2608) = 0xbf6477aebd916873;
        *(uint64_u *)(((char *)((void *)a1)) + 2616) = 0xbe1168733d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 3760) = 0xbf6477ae00000000;
        *(uint64_u *)(((char *)((void *)a1)) + 3768) = 0xbe1168733d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 3504) = 0xbf6477ae3d916872;
        *(uint64_u *)(((char *)((void *)a1)) + 3512) = 0xbe1168733d116873;
        *(uint64_u *)(((char *)((void *)a1)) + 2480) = 0xbf6477ae3e116873;
        *(uint64_u *)(((char *)((void *)a1)) + 2488) = 0xbe1168733d116873;
        sub_143900180(a1);
    } else {
        v129 = *(uint128_t *)v111;
        v130 = ((char *)((void *)a1)) + 1840;
        local_268 = *(uint128_t *)v112;
        v131 = v_shuffle32x4(v129, v129, 2, 0, 1, 3);
        local_258 = v129;
        v132 = v_shuffle32x4(v129, v129, 1, 2, 0, 3);
        local_278 = v132;
        local_288 = v132 ^ local_248;
        v133 = 0;
        do {
            v134 = ((struct s_140150c90_32 *)(*(ptr_u *)(((char *)(v130)) + v133 - 296)));
            if (v134 != NULL) {
                v135 = *(uint128_t *)(((char *)((void *)v134)) + 112);
                v136 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v135, v135, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v137 = v_fmuladd32x4(v_shuffle64x2(v136, v136, 1, 3), 0x4200000042000000, v135);
                v138 = *(v256_u *)(((char *)((void *)v134)) + 64);
                v139 = v133 << 3;
                v140 = ((char *)(v130)) + v139;
                *(uint64_u *)(((char *)(v140)) - 16) = v134->f0x60_64;
                *(uint64_u *)(((char *)(v140)) - 8) = v134->f0x68_64;
                *(v256_u *)(((char *)(v140)) - 48) = v138;
                v141 = ((char *)((void *)a1)) + v139;
                v142 = ((char *)(v141)) + 1840;
                *(uint128_t *)v142 = v137;
                v143 = *(uint128_t *)(((char *)((void *)v134)) + 80);
                v144 = v_fadd32x4(v_shuffle32x4(v143, v_shuffle32x4(v143, *(uint128_u *)&v134->f0x60_64, 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v145 = (uint32_t)v144;
                v146 = ((char *)(v141)) + 1824;
                v147 = v_fmul32x4(v_shuffle32x4(v144, v144, 2, 2, 6, 6), *(uint128_u *)v146);
                v148 = ((char *)(v141)) + 1792;
                v149 = v_fmul32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), *(uint128_u *)v148);
                v150 = ((char *)(v141)) + 1808;
                v151 = v_fmul32x4(v_shuffle32x4(v144, v144, 1, 1, 5, 5), *(uint128_u *)v150);
                v152 = v_fsub32x4(v137, local_268);
                *(uint128_t *)v146 = v147;
                v153 = *(uint128_t *)v108;
                v154 = *(uint128_t *)v109;
                v155 = v_shuffle32x4(v153, v153, 1, 2, 4, 7);
                v156 = v_shuffle32x4(v154, v154, 2, 0, 5, 7);
                v157 = v_shuffle32x4(v153, v153, 2, 0, 5, 7);
                v158 = v_shuffle32x4(v154, v154, 1, 2, 4, 7);
                v159 = v_fmuladd32x4(v_fneg32x4(v158), v157, v_fmul32x4(v156, v155));
                v160 = v_fmuladd32x4(v156, local_288, v_fmul32x4(v158, v131));
                v161 = v_shuffle32x4(v_fmul32x4(v159, local_258), 0, 0, 1, 2, 7);
                v162 = v_fmuladd32x4(v_fneg32x4(v131), v155, v_fmul32x4(v157, local_278));
                v163 = v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7));
                v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 2, 4, 6), v_shuffle32x4(v163, v163, 1, 3, 5, 7));
                v165 = rcpps(v164);
                v166 = v_shuffle32x4(v162, 0, 0, 4, 1, 5);
                v167 = v_fcmp_une32x4(v164 ^ local_248, v164) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v164, v165, u128(0xbf800000bf800000, 0xbf800000bf800000))), v165, v165);
                v168 = v_shuffle32x4(v160, v159, 0, 4, 1, 5);
                v169 = (uint32_t)v149;
                v170 = v_fmul32x4(v167, v_shuffle32x4(v168, v166, 0, 4, 1, 5));
                v171 = v_fmul32x4(v167, v_shuffle32x4(v168, v166, 2, 6, 3, 7));
                v172 = (uint32_t)v151;
                v173 = (uint32_t)v147;
                v174 = (uint32_t)v152;
                v175 = v_fmul32x4(v167, v_shuffle32x4(v_shuffle32x4(v160, v159, 2, 6, 3, 7), v_shuffle32x4(v162, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                *(uint128_t *)v148 = v_fmuladd32x4(v175, v_shuffle32x4(v149, v149, 2, 2, 6, 6), v_fmuladd32x4(v171, v_shuffle32x4(v149, v149, 1, 1, 5, 5), v_fmul32x4(v170, v_shuffle32x4(v169, v169, 0, 0, 0, 0))));
                *(uint128_t *)v150 = v_fmuladd32x4(v175, v_shuffle32x4(v151, v151, 2, 2, 6, 6), v_fmuladd32x4(v171, v_shuffle32x4(v151, v151, 1, 1, 5, 5), v_fmul32x4(v170, v_shuffle32x4(v172, v172, 0, 0, 0, 0))));
                *(uint128_t *)v146 = v_fmuladd32x4(v175, v_shuffle32x4(v147, v147, 2, 2, 6, 6), v_fmuladd32x4(v171, v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_fmul32x4(v170, v_shuffle32x4(v173, v173, 0, 0, 0, 0))));
                *(uint128_t *)v142 = v_fmuladd32x4(v175, v_shuffle32x4(v152, v152, 2, 2, 6, 6), v_fmuladd32x4(v171, v_shuffle32x4(v152, v152, 1, 1, 5, 5), v_fmul32x4(v170, v_shuffle32x4(v174, v174, 0, 0, 0, 0))));
            }
            v133 = v133 + 16;
        } while (v133 != 256);
    }
    v176 = 0xffffffffffffff00;
    v177 = 0;
    do {
        if (*(uint64_u *)(((char *)((void *)a1)) + v176 + 1800) == 0) goto continue_b20;
        v178 = ((char *)((void *)a1)) + (v176 << 3);
        if ((uint8_t)sub_1438ff510(*(uint32_u *)(((char *)(v178)) + 3888), *(uint32_u *)(((char *)(v178)) + 3892)) == 0) {
            v179 = 0;
        } else {
            v180 = sub_143900e70(a1, v177);
            v179 = (uint8_t)v180 ^ 1;
        }
        *(uint8_t *)(((char *)(v178)) + 3944) = v179;
    continue_b20:
        v176 = v176 + 16;
        v177 = v177 + 1;
    } while (v176 != 0);
    *(uint128_t *)(((char *)((void *)a1)) + 0xbd060) = *(uint128_t *)(a1->f0xbd070_64 + 48);
    v181 = *(v256_u *)v110;
    v182 = *(v256_u *)(((char *)((void *)a1)) + 1824);
    v183 = *(v256_u *)v113;
    *(v256_u *)(((char *)((void *)a1)) + 3936) = *(v256_u *)(((char *)((void *)a1)) + 1888);
    *(v256_u *)(((char *)((void *)a1)) + 3904) = v183;
    *(v256_u *)(((char *)((void *)a1)) + 3872) = v182;
    *(v256_u *)(((char *)((void *)a1)) + 3840) = v181;
    v184 = *(v256_u *)(((char *)((void *)a1)) + 1920);
    v185 = *(v256_u *)(((char *)((void *)a1)) + 1952);
    v186 = *(v256_u *)v114;
    *(v256_u *)(((char *)((void *)a1)) + 4064) = *(v256_u *)(((char *)((void *)a1)) + 2016);
    *(v256_u *)(((char *)((void *)a1)) + 4032) = v186;
    *(v256_u *)(((char *)((void *)a1)) + 4000) = v185;
    *(v256_u *)(((char *)((void *)a1)) + 3968) = v184;
    v187 = *(v256_u *)(((char *)((void *)a1)) + 2048);
    v188 = *(v256_u *)(((char *)((void *)a1)) + 2080);
    v189 = *(v256_u *)v115;
    *(v256_u *)(((char *)((void *)a1)) + 4192) = *(v256_u *)(((char *)((void *)a1)) + 2144);
    *(v256_u *)(((char *)((void *)a1)) + 4160) = v189;
    *(v256_u *)(((char *)((void *)a1)) + 4128) = v188;
    *(v256_u *)(((char *)((void *)a1)) + 4096) = v187;
    v190 = *(v256_u *)(((char *)((void *)a1)) + 2176);
    v191 = *(v256_u *)(((char *)((void *)a1)) + 2208);
    v192 = *(v256_u *)v116;
    *(v256_u *)(((char *)((void *)a1)) + 4320) = *(v256_u *)(((char *)((void *)a1)) + 2272);
    *(v256_u *)(((char *)((void *)a1)) + 4288) = v192;
    *(v256_u *)(((char *)((void *)a1)) + 4256) = v191;
    *(v256_u *)(((char *)((void *)a1)) + 4224) = v190;
    v193 = *(v256_u *)(((char *)((void *)a1)) + 2304);
    v194 = *(v256_u *)(((char *)((void *)a1)) + 2336);
    v195 = *(v256_u *)v117;
    *(v256_u *)(((char *)((void *)a1)) + 4448) = *(v256_u *)(((char *)((void *)a1)) + 2400);
    *(v256_u *)(((char *)((void *)a1)) + 4416) = v195;
    *(v256_u *)(((char *)((void *)a1)) + 4384) = v194;
    *(v256_u *)(((char *)((void *)a1)) + 4352) = v193;
    v196 = *(v256_u *)(((char *)((void *)a1)) + 2432);
    v197 = *(v256_u *)(((char *)((void *)a1)) + 2464);
    v198 = *(v256_u *)v118;
    *(v256_u *)(((char *)((void *)a1)) + 4576) = *(v256_u *)(((char *)((void *)a1)) + 2528);
    *(v256_u *)(((char *)((void *)a1)) + 4544) = v198;
    *(v256_u *)(((char *)((void *)a1)) + 4512) = v197;
    *(v256_u *)(((char *)((void *)a1)) + 4480) = v196;
    v199 = *(v256_u *)(((char *)((void *)a1)) + 2560);
    v200 = *(v256_u *)(((char *)((void *)a1)) + 2592);
    v201 = *(v256_u *)v119;
    *(v256_u *)(((char *)((void *)a1)) + 4704) = *(v256_u *)(((char *)((void *)a1)) + 2656);
    *(v256_u *)(((char *)((void *)a1)) + 4672) = v201;
    *(v256_u *)(((char *)((void *)a1)) + 4640) = v200;
    *(v256_u *)(((char *)((void *)a1)) + 4608) = v199;
    v202 = *(v256_u *)(((char *)((void *)a1)) + 2688);
    v203 = *(v256_u *)(((char *)((void *)a1)) + 2720);
    v204 = *(v256_u *)v120;
    *(v256_u *)(((char *)((void *)a1)) + 4832) = *(v256_u *)(((char *)((void *)a1)) + 2784);
    *(v256_u *)(((char *)((void *)a1)) + 4800) = v204;
    *(v256_u *)(((char *)((void *)a1)) + 4768) = v203;
    *(v256_u *)(((char *)((void *)a1)) + 4736) = v202;
    v205 = *(v256_u *)(((char *)((void *)a1)) + 2816);
    v206 = *(v256_u *)(((char *)((void *)a1)) + 2848);
    v207 = *(v256_u *)v121;
    *(v256_u *)(((char *)((void *)a1)) + 4960) = *(v256_u *)(((char *)((void *)a1)) + 2912);
    *(v256_u *)(((char *)((void *)a1)) + 4928) = v207;
    *(v256_u *)(((char *)((void *)a1)) + 4896) = v206;
    *(v256_u *)(((char *)((void *)a1)) + 4864) = v205;
    v208 = *(v256_u *)(((char *)((void *)a1)) + 2944);
    v209 = *(v256_u *)(((char *)((void *)a1)) + 2976);
    v210 = *(v256_u *)v122;
    *(v256_u *)(((char *)((void *)a1)) + 5088) = *(v256_u *)(((char *)((void *)a1)) + 3040);
    *(v256_u *)(((char *)((void *)a1)) + 5056) = v210;
    *(v256_u *)(((char *)((void *)a1)) + 5024) = v209;
    *(v256_u *)(((char *)((void *)a1)) + 4992) = v208;
    v211 = *(v256_u *)(((char *)((void *)a1)) + 3072);
    v212 = *(v256_u *)(((char *)((void *)a1)) + 3104);
    v213 = *(v256_u *)v123;
    *(v256_u *)(((char *)((void *)a1)) + 5216) = *(v256_u *)(((char *)((void *)a1)) + 3168);
    *(v256_u *)(((char *)((void *)a1)) + 5184) = v213;
    *(v256_u *)(((char *)((void *)a1)) + 5152) = v212;
    *(v256_u *)(((char *)((void *)a1)) + 5120) = v211;
    v214 = *(v256_u *)(((char *)((void *)a1)) + 3200);
    v215 = *(v256_u *)(((char *)((void *)a1)) + 3232);
    v216 = *(v256_u *)v124;
    *(v256_u *)(((char *)((void *)a1)) + 5344) = *(v256_u *)(((char *)((void *)a1)) + 3296);
    *(v256_u *)(((char *)((void *)a1)) + 5312) = v216;
    *(v256_u *)(((char *)((void *)a1)) + 5280) = v215;
    *(v256_u *)(((char *)((void *)a1)) + 5248) = v214;
    v217 = *(v256_u *)(((char *)((void *)a1)) + 3328);
    v218 = *(v256_u *)(((char *)((void *)a1)) + 3360);
    v219 = *(v256_u *)v125;
    *(v256_u *)(((char *)((void *)a1)) + 5472) = *(v256_u *)(((char *)((void *)a1)) + 3424);
    *(v256_u *)(((char *)((void *)a1)) + 5440) = v219;
    *(v256_u *)(((char *)((void *)a1)) + 5408) = v218;
    *(v256_u *)(((char *)((void *)a1)) + 5376) = v217;
    v220 = *(v256_u *)(((char *)((void *)a1)) + 3456);
    v221 = *(v256_u *)(((char *)((void *)a1)) + 3488);
    v222 = *(v256_u *)v126;
    *(v256_u *)(((char *)((void *)a1)) + 5600) = *(v256_u *)(((char *)((void *)a1)) + 3552);
    *(v256_u *)(((char *)((void *)a1)) + 5568) = v222;
    *(v256_u *)(((char *)((void *)a1)) + 5536) = v221;
    *(v256_u *)(((char *)((void *)a1)) + 5504) = v220;
    v223 = *(v256_u *)(((char *)((void *)a1)) + 3584);
    v224 = *(v256_u *)(((char *)((void *)a1)) + 3616);
    v225 = *(v256_u *)v127;
    *(v256_u *)(((char *)((void *)a1)) + 5728) = *(v256_u *)(((char *)((void *)a1)) + 3680);
    *(v256_u *)(((char *)((void *)a1)) + 5696) = v225;
    *(v256_u *)(((char *)((void *)a1)) + 5664) = v224;
    *(v256_u *)(((char *)((void *)a1)) + 5632) = v223;
    v226 = *(v256_u *)(((char *)((void *)a1)) + 3712);
    v227 = *(v256_u *)(((char *)((void *)a1)) + 3744);
    v228 = *(v256_u *)v128;
    *(v256_u *)(((char *)((void *)a1)) + 5856) = *(v256_u *)(((char *)((void *)a1)) + 3808);
    *(v256_u *)(((char *)((void *)a1)) + 5824) = v228;
    *(v256_u *)(((char *)((void *)a1)) + 5792) = v227;
    *(v256_u *)(((char *)((void *)a1)) + 5760) = v226;
    a1->f0xbd0dd_8 = 0;
    a1->f0xbd0cc_32 = 0xffffffff;
    sub_143902cf0(((struct s_143902cf0_0 *)(a1))); return;
}

void sub_143902cf0(struct s_143902cf0_0 *a1)
{
    uint64_t local_18;

    if (a1->f0xbd018_64 == 0) {
        if ((uint8_t)sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 0xbd000)), 0x90137789) != 0) {
            sub_145213f90(((struct s_140196350_32 *)(&local_18)), ((struct s_1407e85d0_32 *)(a1->f0xbd000_64)), a1->f0xbd00c_32, 0);
            a1->f0xbd018_64 = sub_1443b1e70(((struct s_140c66920_0 *)(&g_14ab73a30)), local_18, 0xe7a8cdf1);
        }
    }
    return;
}

void sub_143902d60(void *a1, struct s_143902d60_1 *a2, void *a3, struct class_14667b950 *a4, uint64_t a5)
{
    struct class_146622850 *v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v11, *v14, *v23, *v28;
    uint64_t v8, v13, v15, v20, v26;
    uint128_t v9, v12, v16, v17, v18, v19, v24, v27;
    uint32_t v10, v22;
    struct s_143902d60_32 *v21;
    v256_t v25;
    uint64_t local_400;
    uint8_t local_3f8[16];
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c0[56];
    uint8_t local_388[64];

    v1 = (struct class_146622850 *)a5;
    sub_14542c750(((struct s_140007c20_0 *)(v1)), ((struct s_14002eb40_35 *)(a4)));
    v1->vt->vf13(v1, 0.162f);
    v2 = ((char *)((void *)v1)) + 112;
    *(uint128_t *)v2 = v_shuffle32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)v2, 0, 1, 2, 7);
    v3 = ((char *)((void *)v1)) + 128;
    *(uint128_t *)v3 = v_shuffle32x4(0, *(uint128_u *)v3, 0, 1, 2, 7);
    v4 = ((char *)((void *)v1)) + 144;
    *(uint128_t *)v4 = v_shuffle32x4(0, *(uint128_u *)v4, 0, 1, 2, 7);
    v5 = ((char *)((void *)v1)) + 160;
    *(uint128_t *)v5 = v_shuffle32x4(u128(0x40c0000040c00000, 0x40c0000040c00000), *(uint128_u *)v5, 0, 1, 2, 7);
    v6 = ((char *)((void *)v1)) + 176;
    *(uint128_t *)v6 = v_shuffle32x4(0, *(uint128_u *)v6, 0, 1, 2, 7);
    v7 = ((char *)((void *)v1)) + 192;
    *(uint128_t *)v7 = v_shuffle32x4(0, *(uint128_u *)v7, 0, 1, 2, 7);
    v1->vt->vf19(v1, 1000.0f);
    v1->vt->vf18(v1, 15.0f);
    v8 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    sub_1451f3770(a2, v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 352)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 704)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 1056)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 1408)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 1760)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 2112)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 2464)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 2816)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 3168)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 3520)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 3872)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 4224)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 4576)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 4928)), v1, v8);
    sub_1451f3770(((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 5280)), v1, v8);
    v9 = *(uint128_t *)&g_149fee650;
    v10 = *(uint32_u *)&g_149fee660;
    v11 = ((char *)(a3)) + 16;
    local_400 = (uint64_t)a3;
    *(uint32_u *)&local_3c0[24] = v10;
    *(uint128_u *)&local_3c0[8] = v9;
    *(ptr_u *)&local_3c0[48] = local_3f8;
    *(uint64_u *)&local_3c0[40] = 1;
    *(uint64_u *)local_3c0 = 0x200000002;
    *(uint64_u *)&local_3c0[28] = 0x3a83126f3f000000;
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = 0;
    v14 = v11;
    do {
        v15 = (uint64_t)a1 + 1792 + v13;
        *(uint128_t *)local_388 = *(uint128_t *)v15;
        v16 = *(uint128_t *)(v15 + 48);
        v17 = v_shuffle32x4(0, *(uint128_u *)(v15 + 16), 4, 5, 6, 3);
        v18 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v16));
        v19 = v_shuffle32x4(0, *(uint128_u *)(v15 + 32), 4, 5, 6, 3);
        v20 = v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
        *(uint128_t *)&local_388[48] = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v18, u128(0xc2000000c2000000, 0xc2000000c2000000), v16), 4, 5, 2, 3), ((uint128_t)v20 << 64) | v20, 0, 1, 2, 4);
        *(uint128_t *)&local_388[16] = v17;
        *(uint128_t *)&local_388[32] = v19;
        sub_140db8cc0(a2, local_388);
        ((struct class_146622660 *)((struct class_146622660 *)local_388))->ctor(a2, ((struct s_140003730_35 *)(local_3c0)));
        v21 = (struct s_143902d60_32 *)local_400;
        *(ptr_u *)local_388 = (void *)&g_14651cb70;
        v22 = v21->f0x4_32;
        v21->f0x4_32 = v22 + 1;
        v23 = ((char *)(v11)) + (uint64_t)v22 * 768;
        memcpy(((char *)(v23)) + 8, &local_388[8], 760);
        *(ptr_u *)v23 = (void *)&g_14651cb70;
        ((struct class_146622660 *)((struct class_146622660 *)local_388))->dtor();
        if (*(uint8_t *)(v15 + 104) == 1) {
            local_3d8 = *(uint128_t *)(v15 + 64);
            VCALL(v14, 7)(v14, &local_3d8);
            local_3e8 = *(uint128_t *)(v15 + 80);
            VCALL(v14, 8)(v14, &local_3e8);
            v24 = *(uint128_t *)(((char *)((void *)a2)) + 128);
            v25 = *(v256_u *)(((char *)((void *)a2)) + 80);
            *(uint64_u *)(((char *)(v14)) + 512) = a2->f0x70_64;
            v26 = a2->f0x78_64;
            *(v256_u *)(((char *)(v14)) + 480) = v25;
            *(uint64_u *)(((char *)(v14)) + 520) = v26;
            v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(((char *)(v14)) + 528) = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v24);
            v28 = ((char *)(v14)) + 8;
            sub_1453b4650(((struct s_14002cd70_0 *)(*(uint64_u *)v28)));
            sub_144446ba0(a2);
            a2->f0x20_64 = (uint64_t)v14;
            a2->f0x156_8 = 1;
            *(ptr_u *)v28 = a2;
        }
        v13 = v13 + 128;
        a2 = ((struct s_14002cd70_0 *)(((char *)((void *)a2)) + 352));
        v14 = ((char *)(v14)) + 768;
    } while (v13 != 2048);
    return;
}

uint64_t sub_143903200(struct s_143903200_0 *a1, void *a2)
{
    void *v1, *v2, *v6;
    uint64_t v3, v5, v11;
    int32_t v4;
    uint128_t v7, v8, v12, v14, v15;
    float v9, v13;
    uint32_t v10;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = ((char *)((void *)a1)) + 0xd280;
    v2 = ((char *)((void *)a1)) + 1840;
    v3 = 0;
    do {
        v4 = a1->f0xbd0cc_32;
        if (v4 < 0) {
            v5 = v4;
        } else {
            v5 = (int64_t)v4 << 4;
            *(uint32_u *)v1 = v4 + 1;
            *(uint128_t *)(((char *)(v1)) + v5 - 0xbb80) = *(uint128_t *)v2;
        }
        if (*(uint8_t *)(((char *)(v2)) + 56) == 1) {
            v6 = ((char *)(a2)) + 16 + v3;
            local_98 = *(uint128_t *)&g_146dd5290;
            VCALL(v6, 11)(v6, &local_98);
            v7 = *(uint32_u *)&g_1490905a0;
            local_a8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            VCALL(v6, 12)(v6, &local_a8, 0, 0);
            VCALL(v6, 5)(v6, 1);
            v8 = *(uint32_u *)&g_1490905a0;
            local_b8 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            sub_14026e6c0(((struct class_14667ad00 *)(v6)), &local_b8, 0, (__clobbered_r9 & 0xffffffffffff0000) | 256);
            v9 = *(float_u *)(((char *)(v6)) + 232);
            v10 = *(uint32_u *)(((char *)(v6)) + 236);
            v11 = *(uint64_u *)(((char *)(v6)) + 224);
            v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < 0.0f), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(v9 == 0.0f) & 0x3f800000);
            v13 = f32_fma(as_f32((uint32_t)v12), -22.0f * *(float_u *)&g_1490905a0, v9);
            v14 = insert128(0xc1b00000, as_u32(v13), 0, 32);
            v15 = v_select32x4(insert128(0xc1b00000, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32), 0xbf800000, ~insert128(0xc1b00000, (uint32_t)-(int32_t)(v13 == 0.0f), 0, 32) & 0x3f800000);
            *(uint32_u *)&local_c8[8] = ~insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) != as_f32((uint32_t)v12)), 0, 32) & v14;
            *(uint32_u *)&local_c8[12] = v10;
            v5 = VCALL(v6, 8)(v6, local_c8, v12, v14, v11);
        }
        v1 = ((char *)(v1)) + 0xbb90;
        v2 = ((char *)(v2)) + 128;
        v3 = v3 + 768;
    } while (v3 != 0x3000);
    return v5;
}

void sub_1439033e0(void *a1, uint16_t a2, void *a3)
{
    void *v1, *v2, *v4, *v5, *v60, *v79, *v99;
    uint32_t v3;
    float v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v100, v101, v102, v103,
        v104, v105, v106, v107;
    uint8_t local_1a8[48];
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if (a2 == 0) {
        return;
    }
    v1 = ((char *)(a3)) + 16;
    *(uint64_u *)&local_178[48] = 0x8000000080000000;
    *(uint64_u *)&local_178[56] = 0x8000000080000000;
    v2 = ((char *)(a1)) + 324;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(v2)) - 320);
        v4 = ((char *)(v1)) + (uint64_t)*(uint32_u *)(((char *)(v2)) - 324) * 768;
        if (v3 != 255) {
            v5 = ((char *)(v1)) + (uint64_t)v3 * 768;
            v6 = *(float_u *)(((char *)(v5)) + 44) + *(float_u *)(((char *)(v4)) + 44);
            sub_1451987d0(v4, local_178);
            sub_1451987d0(v5, local_1a8);
            v7 = *(uint128_t *)(((char *)(v4)) + 192);
            v8 = *(uint128_t *)(((char *)(v5)) + 192);
            v9 = *(uint32_u *)&local_178[8];
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v11 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v10, v10, 1, 3), v_fneg32x4(v7)), *(uint128_u *)(((char *)(v2)) - 308));
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v13 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v12, v12, 1, 3), v_fneg32x4(v8)), *(uint128_u *)(((char *)(v2)) - 292));
            v14 = *(uint128_t *)&local_178[48];
            v15 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
            v16 = v14 ^ v11;
            v17 = v_shuffle32x4(v_shuffle32x4(v11, 0, 2, 6, 3, 7), v16, 0, 1, 4, 3);
            v18 = v14 ^ v13;
            v19 = v_shuffle32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v11, 0, 4, -1, -1);
            v20 = v_shuffle32x4(v_shuffle32x4(v13, v16, -1, 6, -1, -1), v11, 0, 1, 5, 3);
            v21 = v_shuffle32x4(v_shuffle32x4(v13, v18, -1, 6, -1, -1), v13, 0, 1, 5, 3);
            v22 = v_shuffle32x4(v_shuffle32x4(v13, 0, 2, 6, 3, 7), v18, 0, 1, 4, 3);
            v23 = *(uint32_u *)local_178;
            v24 = v_shuffle32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v13, 0, 4, -1, -1);
            v25 = *(uint32_u *)&local_178[4];
            v26 = *(uint32_u *)&local_178[16];
            v27 = v_fmuladd32x4(v19, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
            v28 = *(uint32_u *)&local_178[20];
            v29 = *(uint32_u *)&local_178[24];
            v30 = v_fmuladd32x4(v19, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
            v31 = *(uint32_u *)&local_178[32];
            v32 = *(uint32_u *)&local_178[36];
            v33 = *(uint32_u *)&local_178[40];
            v34 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
            v35 = v_fmuladd32x4(v19, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v20, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
            v36 = v_shuffle32x4(v11, v11, 1, 1, 5, 5);
            v37 = *(uint128_t *)(((char *)(v4)) + 224);
            v38 = (uint32_t)v11;
            v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
            v40 = *(uint32_u *)local_1a8;
            v41 = *(uint32_u *)&local_1a8[8];
            v42 = *(uint32_u *)&local_1a8[4];
            v43 = *(uint32_u *)&local_1a8[16];
            v44 = *(uint32_u *)&local_1a8[20];
            v45 = v_fmuladd32x4(v24, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v21, v_shuffle32x4(v40, v40, 0, 0, 0, 0))));
            v46 = *(uint32_u *)&local_1a8[24];
            v47 = *(uint32_u *)&local_1a8[36];
            v48 = v_fmuladd32x4(v24, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v21, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
            v49 = *(uint32_u *)&local_1a8[32];
            v50 = *(uint128_t *)(((char *)(v4)) + 384);
            v51 = *(uint32_u *)&local_1a8[40];
            v52 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
            v53 = v_fmuladd32x4(v24, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v21, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
            v54 = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
            v55 = (uint32_t)v13;
            v56 = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
            v57 = *(uint32_u *)(((char *)(v2)) - 236);
            v58 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v36), v35, v_fmuladd32x4(v34, v30, v_fneg32x4(v_fmul32x4(v27, 0)))), v_fadd32x4(v_shuffle32x4(0, v15, 4, 1, 2, 3), v_fmuladd32x4(v_fneg32x4(v54), v53, v_fmuladd32x4(v52, v48, v_fneg32x4(v_fmul32x4(v45, 0))))));
            v59 = *(uint128_t *)(((char *)(v5)) + 224);
            v60 = ((char *)(v2)) - 244;
            v61 = *(uint32_u *)v60;
            v62 = *(uint32_u *)(((char *)(v2)) - 240);
            v63 = v_fadd32x4(v_fmuladd32x4(v39, v35, v_fneg32x4(v_fmuladd32x4(v30, 0, v_fmul32x4(v27, v34)))), v_fadd32x4(v_shuffle32x4(v15, 0, 4, 1, 6, 7), v_fmuladd32x4(v56, v53, v_fneg32x4(v_fmuladd32x4(v48, 0, v_fmul32x4(v45, v52))))));
            v64 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v35, v_fmuladd32x4(v_fneg32x4(v39), v30, v_fmul32x4(v27, v36))), v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v53, v_fmuladd32x4(v_fneg32x4(v56), v48, v_fmul32x4(v45, v54))), v_shuffle32x4(v15, 0, 4, 5, 2, 7)));
            v65 = *(uint128_t *)v60;
            v66 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v64, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v58, v_shuffle32x4(v61, v61, 0, 0, 0, 0)))), v65), 0, 0, 1, 2, 7);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
            v69 = rcpps(v68);
            v70 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
            v71 = v_fneg32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7));
            v72 = *(uint128_t *)(((char *)(v5)) + 384);
            v73 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
            v74 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
            v75 = v_fadd32x4(v_fmuladd32x4(v71, v_shuffle32x4(v37, v37, 2, 0, 5, 7), v_fmul32x4(v70, v_shuffle32x4(v37, v37, 1, 2, 4, 7))), *(uint128_u *)(((char *)(v4)) + 208));
            v76 = v_fsub32x4(v_fmuladd32x4(v74, v_shuffle32x4(v59, v59, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v73, v_shuffle32x4(v59, v59, 1, 2, 4, 7)))), *(uint128_u *)(((char *)(v5)) + 208));
            v77 = v_fadd32x4(v_fmuladd32x4(v71, v_shuffle32x4(v50, v50, 2, 0, 5, 7), v_fmul32x4(v70, v_shuffle32x4(v50, v50, 1, 2, 4, 7))), *(uint128_u *)(((char *)(v4)) + 368));
            v78 = v_fsub32x4(v_fmuladd32x4(v74, v_shuffle32x4(v72, v72, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v73, v_shuffle32x4(v72, v72, 1, 2, 4, 7)))), *(uint128_u *)(((char *)(v5)) + 368));
            *(uint32_u *)(((char *)(v2)) - 4) = (uint32_t)~(int32_t)-(int32_t)(0.0f == as_f32((uint32_t)v68)) & as_u32(f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v68, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v69), as_f32((uint32_t)v69)));
            *(uint32_u *)(((char *)(v2)) - 28) = 0;
            v79 = ((char *)(v2)) - 20;
            v80 = *(uint128_t *)v79;
            v81 = v_fadd32x4(v_fsub32x4(v76, v80), v75);
            v82 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
            v83 = v_fneg32x4(v_shuffle32x4(v65, v65, 2, 0, 5, 7));
            v84 = v_fmuladd32x4(v83, v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7), v82));
            v85 = v_fmuladd32x4(v83, v_shuffle32x4(v84, v84, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7), v82));
            v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = rsqrtps(v88);
            v90 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v88) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v85);
            v91 = (uint32_t)v90;
            *(uint128_t *)(((char *)(v2)) - 52) = v90;
            v92 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v64, v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v63, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v58))), v90), 0, 0, 1, 2, 7);
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
            v95 = rcpps(v94);
            *(uint32_u *)v2 = (uint32_t)~(int32_t)-(int32_t)(0.0f == as_f32((uint32_t)v94)) & as_u32(f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v94, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v95), as_f32((uint32_t)v95)));
            v96 = *(uint32_u *)(((char *)(v2)) - 248);
            v97 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v78, v80), v77), v65), 0, 0, 1, 2, 7);
            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            *(uint128_t *)v79 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0)), v_fmul32x4(v_fmin_x86_32x4(v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)), 0), v65), v80), v80, 0, 1, 2, 7);
        } else {
            v99 = ((char *)(v4)) + 44;
            v100 = *(uint32_u *)v99;
            v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
            v102 = *(uint32_u *)v99;
            sub_1451987d0(v4, local_178);
            *(uint128_t *)local_1a8 = v102;
            *(uint128_t *)&local_1a8[16] = v_shuffle32x4(v101, 0, 4, 1, 6, 7);
            *(uint128_t *)&local_1a8[32] = v_shuffle32x4(v101, 0, 4, 5, 2, 7);
            v103 = *(uint128_t *)(((char *)(v4)) + 192);
            v104 = *(uint128_t *)(((char *)(v4)) + 208);
            v105 = *(uint128_t *)(((char *)(v4)) + 224);
            v106 = *(uint128_t *)(((char *)(v4)) + 368);
            local_f8 = *(uint128_t *)(((char *)(v4)) + 384);
            local_108 = v106;
            local_118 = v105;
            local_128 = v104;
            v107 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v103, v103, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_138 = v_fmuladd32x4(v_shuffle64x2(v107, v107, 1, 3), 0x4200000042000000, v103);
            sub_144446250(((struct s_144446250_0 *)(((char *)(v2)) - 308)), local_1a8, ((struct s_140103c40_33 *)(local_178)), &local_128, ((uint64_t)(&local_118)), ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), ((uint64_t)(&local_138)), 1);
        }
        if ((uint64_t)v2 + 12 != (uint64_t)a2 * 336 + (uint64_t)a1) {
            v2 = ((char *)(v2)) + 336;
        } else {
            break;
        }
    }
    return;
}

void sub_143903b20(uint64_t a1, void *a2)
{
    float v1, v23, v35, v53, v55, v56, v57;
    void *v2, *v6, *v10, *v12, *v14, *v15, *v16, *v17, *v48, *v49;
    uint32_t v3, v9, v68;
    struct s_143903b20_32 *v4;
    uint16_t v5;
    uint64_t v7;
    struct s_1444465e0_0 *v8;
    uint128_t v11, v13, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v50, v51, v52, v54, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67;
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[16];
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    v1 = *(float_u *)&g_1490905a0;
    *(uint64_u *)&local_1e8[16] = a1;
    v2 = ((char *)(a2)) + 16;
    *(float_u *)&local_208[24] = f32_fma(v1, -5.0f, 1.0f);
    v3 = 0;
    do {
        v4 = ((struct s_140032130_34 *)(*(ptr_u *)&local_1e8[16]));
        *(uint32_u *)&local_208[28] = v3;
        v5 = v4->f0x8_16;
        if (v5 == 0) goto continue_b18;
        v6 = *(ptr_u *)*(uint64_u *)&local_1e8[16];
        v7 = (uint64_t)v5 * 336 + (uint64_t)v6;
        *(uint64_u *)&local_1e8[24] = v7;
        v8 = ((struct s_1444465e0_0 *)(((char *)(v6)) + 16));
        for (;;) {
            v9 = *(uint32_u *)(((char *)((void *)v8)) - 12);
            v10 = ((char *)(v2)) + (uint64_t)*(uint32_u *)(((char *)((void *)v8)) - 16) * 768;
            if (v9 != 255) {
                v11 = *(uint32_u *)(((char *)(v10)) + 44);
                v12 = ((char *)(v2)) + (uint64_t)v9 * 768;
                v13 = *(uint32_u *)(((char *)(v12)) + 44);
                sub_1451987d0(v10, local_118);
                sub_1451987d0(v12, local_1c8);
                v14 = ((char *)(v10)) + 208;
                *(uint128_t *)local_208 = *(uint128_t *)v14;
                v15 = ((char *)(v12)) + 208;
                *(uint128_t *)local_1e8 = *(uint128_t *)v15;
                v16 = ((char *)(v10)) + 224;
                local_188 = *(uint128_t *)v16;
                v17 = ((char *)(v12)) + 224;
                v18 = *(uint128_t *)v17;
                local_138 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                local_198 = v18;
                v19 = *(uint128_t *)(((char *)(v12)) + 192);
                local_148 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                v20 = *(uint128_t *)(((char *)(v10)) + 192);
                v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_158 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v22, v22, 1, 3), v20);
                local_168 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v19);
                sub_1444467c0(v8, local_208, &local_188, &local_158, ((uint64_t)(&local_148)), ((uint64_t)(local_118)), ((uint64_t)(local_1e8)), ((uint64_t)(&local_198)), ((uint64_t)(&local_168)), ((uint64_t)(&local_138)), ((uint64_t)(local_1c8)));
                v23 = *(float_u *)&local_208[8];
                if (v23 > 0.0f) {
                    v24 = *(uint128_t *)local_208;
                    *(float_u *)&local_208[8] = 0.7f * v23;
                    v25 = *(uint128_t *)local_208;
                    v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = rsqrtps(v28);
                    v30 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
                    v31 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = rsqrtps(v33);
                    *(uint128_t *)local_208 = v_fmul32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v25), v_shuffle32x4(v30, v30, 0, 0, 0, 0));
                }
                v35 = *(float_u *)&local_1e8[8];
                v36 = *(uint128_t *)local_1e8;
                if (v35 > 0.0f) {
                    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                    *(float_u *)&local_1e8[8] = 0.7f * v35;
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    v39 = *(uint128_t *)local_1e8;
                    v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                    v41 = rsqrtps(v40);
                    v42 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40);
                    v43 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = rsqrtps(v45);
                    v36 = v_fmul32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v39), v_shuffle32x4(v42, v42, 0, 0, 0, 0));
                }
                *(uint128_t *)v14 = *(uint128_t *)local_208;
                *(uint128_t *)v16 = local_188;
                *(uint128_t *)v15 = v36;
                *(uint128_t *)v17 = local_198;
                v7 = *(uint64_u *)&local_1e8[24];
            } else {
                v47 = *(uint32_u *)(((char *)(v10)) + 44);
                sub_1451987d0(v10, local_118);
                v48 = ((char *)(v10)) + 208;
                *(uint128_t *)local_1c8 = *(uint128_t *)v48;
                v49 = ((char *)(v10)) + 224;
                *(uint128_t *)local_208 = *(uint128_t *)v49;
                v50 = *(uint128_t *)(((char *)(v10)) + 192);
                local_128 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_178 = v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v50);
                sub_1444465e0(v8, local_1c8, local_208, &local_178, ((uint64_t)(&local_128)), ((uint64_t)(local_118)));
                v52 = *(uint128_t *)local_1c8;
                v53 = *(float_u *)&local_1c8[8];
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & 7) == 0) {
                    v54 = *(uint128_u *)local_208 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v54, u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd))) & 7) == 0) {
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v54, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & 7) == 0) {
                            v55 = 0.0f;
                            v56 = 0.0f;
                        } else {
                            v57 = *(float_u *)&local_208[24];
                            v55 = v57 * as_f32((uint32_t)v52);
                            v56 = v57 * *(float_u *)&local_1c8[4];
                        }
                        *(float_u *)local_1c8 = v55;
                        *(float_u *)&local_1c8[4] = v56;
                        v52 = *(uint128_t *)local_1c8;
                    }
                }
                if (v53 > 0.0f) {
                    v58 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
                    *(float_u *)&local_1c8[8] = 0.7f * v53;
                    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                    v60 = *(uint128_t *)local_1c8;
                    v61 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    v62 = rsqrtps(v61);
                    v63 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v61) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v61);
                    v64 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                    v67 = rsqrtps(v66);
                    v52 = v_fmul32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v66) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v60), v_shuffle32x4(v63, v63, 0, 0, 0, 0));
                }
                *(uint128_t *)v48 = v52;
                *(uint128_t *)v49 = *(uint128_t *)local_208;
            }
            if ((uint64_t)v8 + 320 != v7) {
                v8 = ((struct s_1444465e0_0 *)(((char *)((void *)v8)) + 336));
            } else {
                break;
            }
        }
    continue_b18:
        v68 = *(uint32_u *)&local_208[28];
        v3 = v68 + 1;
    } while (v68 != 4);
    return;
}

void sub_1439041d0(void *a1, struct class_14651ccc0 *a2, void *a3, void *a4)
{
    void *v1, *v7, *v8, *v10, *v12;
    struct s_140237250_0 *v2;
    uint64_t v3;
    uint128_t v4, v5, v9, v11, v13, v14, v15, v16, v17, v18;
    v256_t v6;
    uint128_t local_58;

    v1 = ((char *)(a1)) + 1896;
    v2 = ((struct class_14667ad00 *)(((char *)(a3)) + 16));
    v3 = 80;
    do {
        if (*(uint8_t *)v1 == 1) {
            v4 = *(uint128_t *)(((char *)((void *)a2)) + 128);
            v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v6 = *(v256_u *)(((char *)((void *)a2)) + 80);
            v7 = ((char *)(a4)) + v3;
            *(uint64_u *)(((char *)(v7)) - 48) = a2->f0x70_64;
            *(uint64_u *)(((char *)(v7)) - 40) = a2->f0x78_64;
            *(v256_u *)(((char *)(v7)) - 80) = v6;
            *(uint128_t *)(((char *)(v7)) - 32) = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
            v8 = ((char *)((void *)a2)) + 144;
            v9 = *(uint128_t *)v8;
            v10 = ((char *)((void *)a2)) + 160;
            v11 = *(uint128_t *)v10;
            v12 = ((char *)(v7)) - 16;
            *(uint128_t *)v12 = v_fsub32x4(v9, v11);
            *(uint128_t *)v7 = v_fadd32x4(v11, v9);
            v13 = *(uint32_u *)&g_1490905a0;
            local_58 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            sub_140237250(v2, &local_58, ((uint64_t)a3 & 0xffffffffffff0000) | 256);
            sub_144446ba0(((struct s_14002cd70_0 *)(a2)));
            v14 = *(uint128_t *)v8;
            v15 = *(uint128_t *)v10;
            v16 = v_fadd32x4(v15, v14);
            v17 = v_fsub32x4(v14, v15);
            v18 = v_fmax_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)v7, v17), v16);
            *(uint128_t *)v12 = v_fmin_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)v12, v17), v16);
            *(uint128_t *)v7 = v18;
            a3 = (void *)__clobbered_r8;
        }
        v1 = ((char *)(v1)) + 128;
        a2 = ((struct class_14651ccc0 *)(((char *)((void *)a2)) + 352));
        v2 = ((struct class_14667ad00 *)(((char *)((void *)v2)) + 768));
        v3 = v3 + 96;
    } while (v3 != 1616);
    return;
}

int32_t sub_143904330(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v22, v23, v24, v29, v30, v31, v35, v36, v37, v38;
    float v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v25, v26, v27, v28, v32, v33, v34, v39;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a1, v1);
    v3 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 16), v1);
    v4 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 32), v1);
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * v11, 0.5f), v12, v12) * v11) & (uint32_t)-(int32_t)(1.1754944e-38f <= v11));
    v16 = as_f32(as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * v13, 0.5f), v14, v14) * v13) & (uint32_t)-(int32_t)(1.1754944e-38f <= v13));
    v17 = f32_min_x86(v16, v15);
    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v19 = as_f32(rsqrtss(as_u32(v18)));
    v20 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * v18, 0.5f), v19, v19) * v18));
    v21 = f32_min_x86(v20, v17);
    v22 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 48), v1);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    v26 = as_f32(rsqrtss(as_u32(v25)));
    v27 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(-0.5f, v26 * v26 * v25, 0.5f), v26, v26) * v25));
    v28 = f32_min_x86(v27, v21);
    v29 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 64), v1);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
    v33 = as_f32(rsqrtss(as_u32(v32)));
    v34 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v32) & as_u32(f32_fma(f32_fma(-0.5f, v33 * v33 * v32, 0.5f), v33, v33) * v32));
    v35 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 80), v1);
    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = as_f32(rsqrtss((uint32_t)v38));
    return !(f32_min_x86(v34, v28) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v38)), 0, 32) & insert128(v38, as_u32(f32_fma(f32_fma(-0.5f, v39 * v39 * as_f32((uint32_t)v38), 0.5f), v39, v39) * as_f32((uint32_t)v38)), 0, 32)))) ? (!(v28 > v34) ? (!(v21 > v27) ? (!(v17 > v20) ? (uint32_t)(v15 > v16) : 2) : 3) : 4) : 5;
}

void sub_143904550(void *a1, uint64_t a2, struct class_14651ccc0 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    void *v1, *v3, *v4, *v5, *v8, *v10, *v11, *v12, *v15, *v18, *v21, *v24, *v46, *v47, *v52, *v54, *v81,
        *v82, *v83, *v84, *v87, *v88, *v127, *v128, *v129, *v130, *v133, *v134, *v138, *v151;
    uint64_t v2, v7, v17, v45, v59, v80, v126, v142;
    uint32_t v6, v77, v124;
    uint128_t v9, v13, v14, v19, v20, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v49, v50, v51, v55, v56, v57, v58, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v91, v93, v94, v95, v96,
        v99, v100, v101, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v119, v120, v121, v122, v123, v140, v141, v143, v144, v145, v146, v147, v148, v150,
        v152, v154, v155, v156, v157, v158;
    struct s_143904550_32 *v16;
    v256_t v48, v53, v85, v86, v89, v131, v132, v135;
    struct s_143904550_34 *v78;
    uint16_t v79, v125;
    int32_t v90;
    struct s_143900020_0 *v92;
    float v97, v98, v102, v149, v153;
    struct s_143904550_36 *v118;
    struct s_143904550_35 *v136;
    struct class_1462b03e0 *v137;
    struct s_143900020_0 *v139;
    uint64_t local_698;
    uint64_t local_690;
    uint64_t local_688;
    uint64_t local_680;
    uint64_t local_678;
    uint64_t local_670;
    uint64_t local_668;
    uint64_t local_660;
    uint64_t local_658;
    uint64_t local_650;
    uint64_t local_648;
    uint64_t local_640;
    uint64_t local_638;
    uint64_t local_630;
    uint8_t local_628[8];
    uint8_t local_618[160];
    uint8_t local_578[16];
    uint8_t local_568[48];
    uint8_t local_538[32];
    uint8_t local_518[64];
    uint8_t local_4d8[32];
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint8_t local_428[109];
    uint8_t local_3b8[137];
    uint8_t local_328[128];
    uint8_t local_2a8[128];
    uint8_t local_228[128];
    uint8_t local_1a8[72];
    uint8_t local_148[72];

    v1 = ((char *)(a1)) + 1792;
    local_640 = (uint64_t)a3;
    local_668 = a2;
    local_698 = (uint64_t)a1 + 32;
    local_690 = a4 + 16;
    local_648 = (uint64_t)v1;
    local_670 = (uint64_t)local_578;
    local_678 = (uint64_t)local_568;
    local_688 = (uint64_t)local_518;
    local_680 = (uint64_t)local_538;
    local_650 = (uint64_t)a1 + 5888;
    v2 = 0;
    do {
        v3 = ((char *)(v1)) + (v2 << 7);
        if (*(uint8_t *)(((char *)(v3)) + 104) != 1) goto continue_b26;
        v4 = (void *)local_640;
        v5 = (void *)a5;
        local_638 = (uint64_t)v3;
        v6 = *(uint32_u *)(((char *)(v3)) + 100);
        v7 = v2 * 768;
        local_630 = v7;
        v8 = ((char *)(v5)) + v2 * 96;
        v9 = *(uint128_t *)(((char *)(v8)) + 48);
        v10 = ((char *)(v4)) + v2 * 352;
        v11 = ((char *)(v10)) + 80;
        v12 = ((char *)(v10)) + 128;
        v13 = *(uint128_t *)v12;
        v14 = *(uint128_t *)v11;
        v15 = ((char *)(v10)) + 8;
        v16 = ((struct s_140026960_0 *)(*(ptr_u *)v15));
        local_660 = local_690 + v7 + 208;
        v17 = v2 * 0xbb90 + local_650;
        v18 = (void *)v16->f0x20_64;
        *(uint128_t *)&local_4d8[16] = v9;
        v19 = v_fmul32x4(0, v14);
        local_658 = v17;
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = ((char *)(v10)) + 96;
        v22 = *(uint128_t *)v21;
        v23 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v13);
        v24 = ((char *)(v10)) + 112;
        v25 = *(uint128_t *)v24;
        v26 = v_fmuladd32x4(v22, 0, v19);
        *(uint128_t *)&local_228[80] = v_fsub32x4(v23, v9);
        v27 = v_fmuladd32x4(v25, 0, v_fadd32x4(v19, v22));
        v28 = v_fmuladd32x4(v25, 0, v_fmuladd32x4(v22, 0, v14));
        *(uint64_u *)&local_228[96] = 0x8000000080000000;
        *(uint64_u *)&local_228[104] = 0x3f80000080000000;
        *(uint128_t *)&local_228[112] = 0;
        *(uint32_u *)&local_228[12] = 1;
        v29 = *(uint128_t *)(((char *)(v18)) + 32);
        v30 = *(uint128_t *)(((char *)(v18)) + 48);
        v31 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v29, v30));
        v32 = (uint32_t)v31;
        v33 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v29, v30));
        v34 = v_shuffle32x4(v22, 0, 0, 4, 1, 5);
        *(uint64_u *)&local_228[32] = 0x3f800000;
        *(uint64_u *)&local_228[40] = 0;
        *(uint64_u *)&local_228[48] = 0x3f80000000000000;
        *(uint64_u *)&local_228[56] = 0;
        v35 = v_shuffle32x4(v14, v25, 0, 4, 1, 5);
        v36 = v_fsub32x4(v_fmuladd32x4(v_fadd32x4(v26, v25), v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v28), v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fsub32x4(v_fmuladd32x4(0, v26, v_fneg32x4(v_fmuladd32x4(0, v_fsub32x4(v22, v27), v_fmul32x4(v_fsub32x4(v14, v28), 0)))), v9))))), v23);
        v37 = (uint32_t)v36;
        *(uint64_u *)&local_228[64] = 0;
        *(uint64_u *)&local_228[72] = 0x3f800000;
        v38 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v14, v25, 2, 6, 3, 7), v_shuffle32x4(v22, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v35, v34, 2, 6, 3, 7), v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v35, v34, 0, 4, 1, 5))));
        v39 = (uint32_t)v33;
        v40 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(0x3f800000, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), 0x3f80000000000000)));
        v41 = v_fmin_x86_32x4(v_fsub32x4(v31, v33), v_fsub32x4(v38, v40));
        v42 = v_fmax_x86_32x4(v_fadd32x4(v31, v33), v_fadd32x4(v40, v38));
        v43 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v41, v42));
        v44 = (uint32_t)v43;
        *(uint128_t *)local_228 = v_shuffle32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v42, v41)), *(uint128_u *)local_228, 0, 1, 2, 7);
        *(uint128_t *)&local_228[16] = v_fmuladd32x4(v25, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v22, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v23)));
        v45 = 264;
        do {
            if (v6 != -1) goto continue_b4;
            v46 = ((char *)(a1)) + v45;
            if (*(float_u *)(((char *)(v8)) + 64) > *(float_u *)(((char *)(v46)) - 24)) {
                v6 = 0xffffffff;
                goto continue_b4;
            }
            if ((uint8_t)movemask32x4(v_fcmp_uge32x4(((uint128_t)*(uint64_u *)(((char *)(v8)) + 80) << 64) | *(uint64_u *)(((char *)(v46)) - 20), ((uint128_t)*(uint64_u *)(((char *)(v46)) - 40) << 64) | *(uint64_u *)(((char *)(v8)) + 68))) != 15 || *(float_u *)(((char *)(v46)) - 32) > *(float_u *)(((char *)(v8)) + 88)) {
                v6 = 0xffffffff;
                goto continue_b4;
            }
            *(uint32_u *)&local_3b8[80] = 0xffffffff;
            *(uint8_t *)&local_3b8[136] = *(uint8_t *)&local_3b8[136] & 0x90;
            v47 = ((char *)(v46)) - 104;
            *(uint64_u *)&local_3b8[128] = 0;
            *(v256_u *)&local_3b8[96] = v256(0, 0, 0, 0);
            v48 = *(v256_u *)v11;
            *(v256_u *)&local_328[16] = *(v256_u *)v21;
            *(v256_u *)local_328 = v48;
            v49 = *(uint128_t *)v12;
            v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v51 = v_fmuladd32x4(v_shuffle64x2(v50, v50, 1, 3), 0x4200000042000000, v49);
            *(uint128_t *)&local_328[48] = v51;
            v52 = ((char *)(v46)) - 72;
            v53 = *(v256_u *)v52;
            *(v256_u *)&local_328[64] = *(v256_u *)v47;
            *(v256_u *)&local_328[96] = v53;
            v54 = *(ptr_u *)(((char *)(v46)) - 8);
            *(uint128_t *)&local_2a8[80] = 0;
            *(uint64_u *)&local_2a8[96] = 0x8000000080000000;
            *(uint64_u *)&local_2a8[104] = 0x3f80000080000000;
            *(uint128_t *)&local_2a8[112] = 0;
            *(uint32_u *)&local_2a8[12] = 0;
            v55 = *(uint128_t *)(((char *)(v54)) + 32);
            v56 = *(uint128_t *)(((char *)(v54)) + 48);
            *(uint64_u *)&local_2a8[32] = 0x3f800000;
            *(uint64_u *)&local_2a8[40] = 0;
            *(uint64_u *)&local_2a8[48] = 0x3f80000000000000;
            *(uint64_u *)&local_2a8[56] = 0;
            *(uint64_u *)&local_2a8[64] = 0;
            *(uint64_u *)&local_2a8[72] = 0x3f800000;
            v57 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v55, v56));
            v58 = (uint32_t)v57;
            *(uint128_t *)local_2a8 = v_shuffle32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v55, v56)), *(uint128_u *)local_2a8, 0, 1, 2, 7);
            *(uint128_t *)&local_2a8[16] = v_fmuladd32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), *(uint128_u *)v52, v_fmuladd32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), *(uint128_u *)(((char *)(v46)) - 88), v_fmuladd32x4(*(uint128_t *)v47, v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)(((char *)(v46)) - 56))));
            v59 = *(uint64_u *)(*(uint64_u *)v15 + 32);
            *(uint64_u *)&local_428[64] = 0;
            *(v256_u *)&local_428[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_428 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_428[72] = 1;
            *(uint32_u *)&local_428[96] = 0xffffffff;
            *(uint16_u *)&local_428[100] = 0;
            *(uint32_u *)&local_428[102] = 0x1010100;
            *(uint16_u *)&local_428[106] = 0;
            *(uint8_t *)&local_428[108] = 1;
            *(uint64_u *)&local_428[80] = 0x3ba71de73ba71de7;
            *(uint64_u *)&local_428[88] = 0x3ba71de73ba71de7;
            *(ptr_u *)local_4d8 = local_228;
            *(uint64_u *)&local_1a8[64] = v59;
            *(ptr_u *)&local_148[64] = v54;
            *(ptr_u *)&local_4d8[8] = local_2a8;
            sub_144d01970(local_428, ((struct s_14029c7e0_54 *)(local_1a8)), ((struct s_14029c7e0_54 *)(local_148)), local_328, ((uint64_t)(local_4d8)), ((uint64_t)(local_3b8)));
            if ((*(uint8_t *)&local_3b8[136] & 1) == 0) {
                v6 = 0xffffffff;
                goto continue_b4;
            }
            v60 = *(uint32_u *)&local_3b8[16];
            v61 = *(uint32_u *)&local_3b8[20];
            v62 = *(uint32_u *)&local_3b8[24];
            v63 = *(uint32_u *)&local_3b8[40];
            v64 = *(uint128_t *)local_3b8;
            v65 = *(uint128_t *)&local_3b8[16];
            v66 = *(uint128_t *)&local_3b8[32];
            v67 = v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), *(uint128_u *)&local_328[32], v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)&local_328[16], v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)local_328, v51)));
            v68 = *(uint32_u *)&local_3b8[32];
            v69 = *(uint32_u *)&local_3b8[36];
            v70 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)&local_328[96], v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), *(uint128_u *)&local_328[80], v_fmuladd32x4(*(uint128_t *)&local_328[64], v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_u *)&local_328[112])));
            v71 = v_shuffle32x4(v_fmul32x4(v64, v_fsub32x4(v70, v67)), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            sub_144446180(((struct s_1404610f0_1 *)(local_618)));
            *(uint32_u *)local_628 = v2;
            *(uint32_u *)&local_628[4] = 255;
            v73 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = rsqrtps(v75);
            *(uint128_t *)&local_618[64] = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v75), v_fmul32x4(v64, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76)), u128(0x3f800000, 0x0)), *(uint128_u *)&local_618[64], 0, 1, 2, 7);
            *(uint128_t *)&local_618[32] = v_shuffle32x4(v65, *(uint128_u *)&local_618[32], 0, 1, 2, 7);
            *(uint128_t *)&local_618[48] = v_shuffle32x4(v66, *(uint128_u *)&local_618[48], 0, 1, 2, 7);
            *(uint128_t *)&local_618[16] = v_shuffle32x4(v70, *(uint128_u *)&local_618[16], 0, 1, 2, 7);
            *(uint128_t *)local_618 = v_shuffle32x4(v67, v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)), 0, 1, 2, 7);
            *(uint8_t *)&local_618[143] = *(uint8_t *)&local_618[143] | 1;
            *(uint32_u *)&local_618[44] = 0x3e99999a;
            if (*(int32_u *)v46 > -1) {
                v77 = 0x3d4ccccd;
            } else {
                v77 = a7;
            }
            *(uint32_u *)&local_618[60] = v77;
            v78 = (struct s_143904550_34 *)local_668;
            v79 = v78->f0x8_16;
            if (v79 != v78->f0xa_16) {
                v80 = v79;
            } else {
                sub_1439057a0(v78, (uint64_t)v79 + 16, v79);
                v80 = v78->f0x8_16;
            }
            v81 = (void *)v78->f0x0_64;
            v82 = (void *)local_670;
            v83 = (void *)local_688;
            v78->f0x8_16 = v80 + 1;
            v84 = ((char *)(v81)) + (uint64_t)(uint16_t)v80 * 336;
            *(uint64_u *)v84 = *(uint64_u *)local_628;
            *(uint128_t *)(((char *)(v84)) + 16) = *(uint128_t *)local_618;
            *(uint128_t *)(((char *)(v84)) + 32) = *(uint128_t *)&local_618[16];
            *(uint128_t *)(((char *)(v84)) + 48) = *(uint128_t *)&local_618[32];
            *(uint128_t *)(((char *)(v84)) + 64) = *(uint128_t *)&local_618[48];
            v85 = *(v256_u *)&local_618[64];
            v86 = *(v256_u *)&local_618[96];
            *(v256_u *)(((char *)(v84)) + 128) = *(v256_u *)&local_618[112];
            *(v256_u *)(((char *)(v84)) + 80) = v85;
            *(v256_u *)(((char *)(v84)) + 112) = v86;
            *(uint64_u *)(((char *)(v84)) + 160) = *(uint64_u *)&local_618[144];
            *(uint64_u *)(((char *)(v84)) + 168) = *(uint64_u *)&local_618[152];
            v87 = (void *)local_678;
            *(uint128_t *)(((char *)(v84)) + 176) = *(uint128_t *)v82;
            *(uint128_t *)(((char *)(v84)) + 192) = *(uint128_t *)v87;
            *(uint64_u *)(((char *)(v84)) + 208) = *(uint64_u *)&local_568[16];
            *(uint64_u *)(((char *)(v84)) + 216) = *(uint64_u *)&local_568[24];
            v88 = (void *)local_680;
            *(uint32_u *)(((char *)(v84)) + 224) = *(uint32_u *)&local_568[32];
            *(uint32_u *)(((char *)(v84)) + 228) = *(uint32_u *)&local_568[36];
            *(uint32_u *)(((char *)(v84)) + 232) = *(uint32_u *)&local_568[40];
            *(uint32_u *)(((char *)(v84)) + 236) = *(uint32_u *)&local_568[44];
            *(uint128_t *)(((char *)(v84)) + 240) = *(uint128_t *)v88;
            *(uint16_u *)(((char *)(v84)) + 256) = *(uint16_u *)&local_538[16];
            *(uint16_u *)(((char *)(v84)) + 258) = *(uint16_u *)&local_538[18];
            *(uint16_u *)(((char *)(v84)) + 260) = *(uint16_u *)&local_538[20];
            *(uint16_u *)(((char *)(v84)) + 262) = *(uint16_u *)&local_538[22];
            *(uint16_u *)(((char *)(v84)) + 264) = *(uint16_u *)&local_538[24];
            *(uint16_u *)(((char *)(v84)) + 266) = *(uint16_u *)&local_538[26];
            *(uint8_t *)(((char *)(v84)) + 268) = *(uint8_t *)&local_538[28];
            *(uint8_t *)(((char *)(v84)) + 269) = *(uint8_t *)&local_538[29];
            *(uint8_t *)(((char *)(v84)) + 270) = *(uint8_t *)&local_538[30];
            *(uint8_t *)(((char *)(v84)) + 271) = *(uint8_t *)&local_538[31];
            v89 = *(v256_u *)(((char *)(v83)) + 32);
            *(v256_u *)(((char *)(v84)) + 272) = *(v256_u *)v83;
            *(v256_u *)(((char *)(v84)) + 304) = v89;
            v90 = *(uint32_u *)v46;
            v91 = *(uint128_t *)local_660;
            v92 = (struct s_143900020_0 *)local_658;
            local_438 = v64;
            local_458 = v67;
            local_448 = v91;
            sub_143900020(v92, &local_458, &local_448, &local_438, 0, (uint32_t)v2);
            sub_1451f5440(((struct s_1404610f0_1 *)(local_618)));
            v6 = v90 < 0 ? -1 : v90;
        continue_b4:
            v45 = v45 + 112;
        } while (v45 != 1608);
        v93 = v_shuffle64x2(v23, v23, 1, 2);
        v94 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (0.03905f >= as_f32((uint32_t)v93)) {
            v95 = v_fadd32x4(v94, u128(0xbf251eb880000000, 0xbfa16873bf251eb8));
            v96 = v_fmul32x4(v95, v95);
            v97 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)));
            v98 = as_f32(rsqrtss(as_u32(v97)));
            if (!(0.069f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v97) & as_u32(f32_fma(f32_fma(v98 * v98 * v97, -0.5f, 0.5f), v98, v98) * v97)))) {
                v99 = v_fadd32x4(v94, u128(0xbf31eb8580000000, 0x80000000bf31eb85));
                v100 = v_fmul32x4(v99, v99);
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v102 = as_f32(rsqrtss((uint32_t)v101));
                if (!(0.069f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v101)), 0, 32) & insert128(v101, as_u32(f32_fma(f32_fma(v102 * v102 * as_f32((uint32_t)v101), -0.5f, 0.5f), v102, v102) * as_f32((uint32_t)v101)), 0, 32))))) goto L_b15;
            }
            local_4b8 = v23;
            v6 = (uint32_t)sub_143904330(((void *)(local_698)), &local_4b8);
            goto L_b21;
        }
    L_b15:
        if (v6 == -1) {
            v103 = v_fcmp_olt32x4(v94, u128(0x3f2ed91700000000, 0x3fa581063f2ed917));
            v104 = v_fcmp_olt32x4(*(uint128_u *)&local_4d8[16] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f2ed91700000000, 0x3fa581063f2ed917));
            v105 = (uint32_t)v104;
            v106 = (uint32_t)v103;
            if (((v_shuffle32x4(v106, v106, 0, 0, 0, 0) & v_shuffle32x4(v103, v103, 1, 1, 5, 5)) | (v_shuffle32x4(v105, v105, 0, 0, 0, 0) & v_shuffle32x4(v104, v104, 1, 1, 5, 5))) == 0) {
                v1 = (void *)local_648;
                goto continue_b26;
            }
            v107 = v_fmin_x86_32x4(u128(0x3f2ed91700000000, 0x3fa581063f2ed917), v94);
            v108 = v_select32x4(v_fcmp_olt32x4(0, v23), v107, v107 ^ u128(0x8000000080000000, 0x8000000080000000));
            v109 = v_shuffle32x4(v23, insert128(v93, as_u32(as_f32((uint32_t)v93) + -0.0355f), 0, 32), 0, 1, 4, 3);
            v110 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v108, v109), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v112) >= 0.0f)) {
                v1 = (void *)local_648;
                goto continue_b26;
            }
            sub_144446180(((struct s_1404610f0_1 *)(local_618)));
            *(uint32_u *)local_628 = v2;
            *(uint32_u *)&local_628[4] = 255;
            v113 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint128_t *)&local_618[64] = v_shuffle32x4(v_select32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), u128(0x3f800000, 0x0)), u128(0x3f800000, 0x0)), *(uint128_u *)&local_618[64], 0, 1, 2, 7);
            v114 = *(uint128_t *)v11;
            v115 = *(uint128_t *)v12;
            v116 = *(uint128_t *)v21;
            v117 = *(uint128_t *)v24;
            v118 = (struct s_143904550_36 *)local_668;
            v119 = v_shuffle32x4(v116, 0, 0, 4, 1, 5);
            v120 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v115, v115, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v121 = v_fadd32x4(v109, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v120, v120, 1, 3)), 0x4200000042000000, v_fneg32x4(v115)));
            v122 = v_shuffle32x4(v114, v117, 0, 4, 1, 5);
            v123 = (uint32_t)v121;
            v124 = a6;
            *(uint128_t *)&local_618[32] = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v114, v117, 2, 6, 3, 7), v_shuffle32x4(v116, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v121, v121, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v122, v119, 2, 6, 3, 7), v_shuffle32x4(v121, v121, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_shuffle32x4(v122, v119, 0, 4, 1, 5)))), *(uint128_u *)&local_618[32], 0, 1, 2, 7);
            *(uint128_t *)&local_618[48] = v_shuffle32x4(v108, *(uint128_u *)&local_618[48], 0, 1, 2, 7);
            *(uint128_t *)&local_618[16] = v_shuffle32x4(v108, *(uint128_u *)&local_618[16], 0, 1, 2, 7);
            *(uint128_t *)local_618 = v_shuffle32x4(v109, v112, 0, 1, 2, 7);
            *(uint8_t *)&local_618[143] = *(uint8_t *)&local_618[143] | 1;
            *(uint32_u *)&local_618[44] = v124;
            *(uint32_u *)&local_618[60] = 0x3e4ccccd;
            v125 = v118->f0x8_16;
            if (v125 != v118->f0xa_16) {
                v126 = v125;
            } else {
                sub_1439057a0(v118, (uint64_t)v125 + 16, v125);
                v126 = v118->f0x8_16;
            }
            v127 = (void *)v118->f0x0_64;
            v128 = (void *)local_670;
            v129 = (void *)local_688;
            v118->f0x8_16 = v126 + 1;
            v130 = ((char *)(v127)) + (uint64_t)(uint16_t)v126 * 336;
            *(uint64_u *)v130 = *(uint64_u *)local_628;
            *(uint128_t *)(((char *)(v130)) + 16) = *(uint128_t *)local_618;
            *(uint128_t *)(((char *)(v130)) + 32) = *(uint128_t *)&local_618[16];
            *(uint128_t *)(((char *)(v130)) + 48) = *(uint128_t *)&local_618[32];
            *(uint128_t *)(((char *)(v130)) + 64) = *(uint128_t *)&local_618[48];
            v131 = *(v256_u *)&local_618[64];
            v132 = *(v256_u *)&local_618[96];
            *(v256_u *)(((char *)(v130)) + 128) = *(v256_u *)&local_618[112];
            *(v256_u *)(((char *)(v130)) + 80) = v131;
            *(v256_u *)(((char *)(v130)) + 112) = v132;
            *(uint64_u *)(((char *)(v130)) + 160) = *(uint64_u *)&local_618[144];
            *(uint64_u *)(((char *)(v130)) + 168) = *(uint64_u *)&local_618[152];
            v133 = (void *)local_678;
            *(uint128_t *)(((char *)(v130)) + 176) = *(uint128_t *)v128;
            *(uint128_t *)(((char *)(v130)) + 192) = *(uint128_t *)v133;
            *(uint64_u *)(((char *)(v130)) + 208) = *(uint64_u *)&local_568[16];
            *(uint64_u *)(((char *)(v130)) + 216) = *(uint64_u *)&local_568[24];
            v134 = (void *)local_680;
            *(uint32_u *)(((char *)(v130)) + 224) = *(uint32_u *)&local_568[32];
            *(uint32_u *)(((char *)(v130)) + 228) = *(uint32_u *)&local_568[36];
            *(uint32_u *)(((char *)(v130)) + 232) = *(uint32_u *)&local_568[40];
            *(uint32_u *)(((char *)(v130)) + 236) = *(uint32_u *)&local_568[44];
            *(uint128_t *)(((char *)(v130)) + 240) = *(uint128_t *)v134;
            *(uint16_u *)(((char *)(v130)) + 256) = *(uint16_u *)&local_538[16];
            *(uint16_u *)(((char *)(v130)) + 258) = *(uint16_u *)&local_538[18];
            *(uint16_u *)(((char *)(v130)) + 260) = *(uint16_u *)&local_538[20];
            *(uint16_u *)(((char *)(v130)) + 262) = *(uint16_u *)&local_538[22];
            *(uint16_u *)(((char *)(v130)) + 264) = *(uint16_u *)&local_538[24];
            *(uint16_u *)(((char *)(v130)) + 266) = *(uint16_u *)&local_538[26];
            *(uint8_t *)(((char *)(v130)) + 268) = *(uint8_t *)&local_538[28];
            *(uint8_t *)(((char *)(v130)) + 269) = *(uint8_t *)&local_538[29];
            *(uint8_t *)(((char *)(v130)) + 270) = *(uint8_t *)&local_538[30];
            *(uint8_t *)(((char *)(v130)) + 271) = *(uint8_t *)&local_538[31];
            v135 = *(v256_u *)(((char *)(v129)) + 32);
            *(v256_u *)(((char *)(v130)) + 272) = *(v256_u *)v129;
            *(v256_u *)(((char *)(v130)) + 304) = v135;
            sub_1451f5440(((struct s_1404610f0_1 *)(local_618)));
            v1 = (void *)local_648;
            goto continue_b26;
        }
        if ((int32_t)v6 <= -1) {
            v1 = (void *)local_648;
            goto continue_b26;
        }
    L_b21:
        v136 = (struct s_143904550_35 *)local_638;
        if (0.0f > as_f32((uint32_t)v93)) {
            if (v136->f0x64_32 == -1) {
                v136->f0x64_32 = v6;
                v137 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_146245bb0 *)((struct class_146245bb0 *)local_628))->ctor((uint32_t)v2);
                v137->vt->vf1(v137, local_628, 0);
                class_146209880__dtor((struct class_146209880 *)local_628);
                v138 = (void *)local_660;
                v139 = (struct s_143900020_0 *)local_658;
                local_468 = u128(0x3f800000, 0x0);
                local_478 = *(uint128_t *)v138;
                v140 = *(uint128_t *)v12;
                v141 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v140, v140, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_488 = v_fmuladd32x4(v_shuffle64x2(v141, v141, 1, 3), 0x4200000042000000, v140);
                sub_143900020(v139, &local_488, &local_478, &local_468, 2, (uint32_t)v2);
            }
        }
        v142 = local_698 + ((uint64_t)v6 << 4);
        v143 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)v142, v23), 0, 0, 1, 6, 3);
        v144 = v_shuffle32x4(v_fmul32x4(v143, v143), 0, 0, 1, 2, 7);
        v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
        v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
        v147 = rsqrtps(v146);
        v148 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v147, v147), v146), u128(0x3f0000003f000000, 0x3f0000003f000000)), v147, v147);
        v149 = (*(float_u *)(v142 + 12) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v146)) & as_u32(as_f32((uint32_t)v148) * as_f32((uint32_t)v146)))) * 100.0f;
        v150 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v149), 0, 32) & insert128(0x3f800000, as_u32(1.0f - v149), 0, 32);
        v151 = (void *)(local_690 + local_630);
        v152 = *(uint128_t *)(((char *)(v151)) + 208);
        v153 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v149 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), v150));
        v154 = (uint128_t)as_u32(v153 * 3.4f);
        v155 = v_fmuladd32x4(v_fneg32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v146) & v_fmul32x4(v148, v143)), v_shuffle32x4(v154, v154, 0, 0, 0, 0), v152);
        v156 = (uint128_t)as_u32(10.0f * *(float_u *)&g_1490905a0);
        local_498 = v_fmuladd32x4(v_fneg32x4(v155), v_shuffle32x4(v156, v156, 0, 0, 0, 0), v152);
        VCALL(v151, 7)(v151, &local_498, v155, v150);
        v157 = v_fmul32x4(v143, 0x3f800000);
        v158 = (uint128_t)as_u32(v153 * 150.0f);
        local_4a8 = v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v143, v143, 1, 2, 4, 7), v_shuffle32x4(v157, v157, 2, 0, 5, 7)), v_shuffle32x4(v158, v158, 0, 0, 0, 0), *(uint128_u *)(((char *)(v151)) + 224));
        VCALL(v151, 8)(v151, &local_4a8, 1.0f);
        v1 = (void *)local_648;
    continue_b26:
        v2 = v2 + 1;
    } while (v2 != 16);
    return;
}

void sub_1439057a0(struct s_1439057a0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6, *v8;
    uint64_t v2, v3, v4, v5, v7, v9, v12;
    uint16_t v10;
    struct s_1451f5450_0 *v11;
    uint32_t local_44;

    v1 = (void *)a1->f0x0_64;
    local_44 = a2;
    v2 = (uint64_t)a2 * 336;
    v3 = sub_144d9c140(16, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = 0;
        do {
            v6 = (void *)(v3 + v5);
            if (v6 != NULL) {
                memcpy(v6, ((char *)(v1)) + v5, 336);
            }
            v5 = v5 + 336;
        } while (v4 * 336 != v5);
    }
    if (a3 != a2) {
        v7 = v4 * 336;
        v8 = (void *)(v3 + v7);
        v9 = v2 - v7;
        do {
            if (v8 != NULL) {
                sub_144446180(((struct s_1404610f0_1 *)(((char *)(v8)) + 16)));
            }
            v8 = ((char *)(v8)) + 336;
            v9 = v9 - 336;
        } while (v9 != 0);
    }
    v10 = a1->f0xa_16;
    if (v10 != 0) {
        v11 = ((struct s_1404610f0_1 *)(((char *)(v1)) + 16));
        v12 = (uint64_t)v10 * 336;
        do {
            sub_1451f5440(v11);
            v11 = ((struct s_1404610f0_1 *)(((char *)((void *)v11)) + 336));
            v12 = v12 - 336;
        } while (v12 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}

void sub_143905890(void *a1, uint64_t a2, struct class_14651ccc0 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    void *v1, *v4, *v5, *v9, *v10, *v16, *v36, *v57, *v58;
    uint64_t v2, v6, v7, v8, v11, v12, v13, v14, v56, v67;
    struct s_143900020_0 *v3, *v15;
    uint128_t v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v63, v64, v65;
    float v23;
    struct s_143905890_32 *v32;
    uint32_t v35, v53, v54, v66;
    uint16_t v55;
    v256_t v59, v60, v61;
    struct s_143900020_0 *v62;
    uint8_t local_37c[52];
    uint8_t local_348[80];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[24];
    uint8_t local_228[320];

    v1 = (void *)a5;
    *(ptr_u *)&local_348[32] = a3;
    *(uint64_u *)&local_37c[12] = a2;
    *(ptr_u *)&local_348[40] = ((char *)(a1)) + 1792;
    *(uint64_u *)&local_348[24] = a4 + 16;
    *(ptr_u *)&local_37c[20] = ((char *)((void *)a3)) + 480;
    *(uint64_u *)&local_37c[36] = a4 + 992;
    *(ptr_u *)&local_348[16] = ((char *)(a1)) + 5888;
    *(ptr_u *)&local_37c[28] = ((char *)(a1)) + 2024;
    v2 = 0;
    v3 = ((struct s_143900020_0 *)(((char *)(a1)) + 0xd290));
    v4 = ((char *)(v1)) + 180;
    do {
        v5 = *(ptr_u *)&local_348[40];
        *(uint64_u *)&local_37c[4] = v2;
        if (*(uint8_t *)(((char *)(v5)) + (v2 << 7) + 104) != 1) goto continue_b16;
        v6 = *(uint64_u *)&local_37c[4];
        if (v6 == 15) break;
        v7 = *(uint64_u *)&local_348[24];
        v8 = v6 * 352 + *(uint64_u *)&local_348[32];
        v9 = *(ptr_u *)&local_37c[28];
        v10 = *(ptr_u *)&local_37c[20];
        v11 = (v2 > 14 ? v2 : 14) + 1;
        *(ptr_u *)&local_348[56] = v3;
        *(uint64_u *)&local_348[72] = v11;
        v12 = v6 * 96 + a5;
        v13 = v6 * 0xbb90 + *(uint64_u *)&local_348[16];
        *(uint64_u *)&local_348[64] = v7 + v6 * 768 + 208;
        *(uint64_u *)&local_37c[44] = v8;
        *(uint64_u *)&local_348[48] = v13;
        v14 = 0;
        v15 = v3;
        for (;;) {
            if (*(uint8_t *)v9 != 1) goto continue_b15;
            v16 = ((char *)(v4)) + v14;
            if (*(float_u *)(v12 + 64) > *(float_u *)(((char *)(v16)) - 4)) goto continue_b15;
            if ((uint8_t)movemask32x4(v_fcmp_uge32x4(((uint128_t)*(uint64_u *)(v12 + 80) << 64) | *(uint64_u *)v16, ((uint128_t)*(uint64_u *)(((char *)(v16)) - 20) << 64) | *(uint64_u *)(v12 + 68))) != 15) goto continue_b15;
            if (*(float_u *)(((char *)(v16)) - 12) > *(float_u *)(v12 + 88)) goto continue_b15;
            v17 = *(uint128_t *)(v12 + 48);
            v18 = *(uint128_t *)(((char *)(v16)) - 36);
            v19 = *(uint128_t *)v10;
            v20 = *(uint128_t *)*(uint64_u *)&local_348[64];
            v21 = *(uint128_t *)(*(uint64_u *)&local_37c[36] + (v14 << 3));
            v22 = *(uint128_t *)(*(uint64_u *)&local_37c[44] + 128);
            *(uint32_u *)local_37c = 0;
            local_258 = v18;
            local_278 = v17;
            *(uint128_t *)local_248 = v21;
            local_268 = v20;
            if ((uint8_t)sub_1438ff260(&local_278, &local_268, &local_258, local_248, 0x3d10ff97, ((uint64_t)(local_37c)), ((uint64_t)(local_348)), ((uint64_t)(&local_2e8)), ((uint64_t)(&local_2f8))) != 0) {
                v23 = *(float_u *)local_37c;
                if (!(0.0f > v23) && !(v23 >= *(float_u *)&g_1490905a0)) {
                    v24 = *(uint128_t *)local_348;
                    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v26 = v_fmul32x4(v24, u128(0x3d1168733d116873, 0x3d1168733d116873));
                    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v28 = v_fsub32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v25, v25, 1, 3), v22), v26);
                    local_2e8 = v28;
                    v29 = v_fadd32x4(v26, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v27, v27, 1, 3), v19));
                    local_2f8 = v29;
                    v30 = v_shuffle32x4(v_fmul32x4(v24, v_fsub32x4(v29, v28)), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    sub_144446180(((struct s_1404610f0_1 *)(local_228)));
                    v32 = ((struct s_140123730_33 *)(*(ptr_u *)&local_37c[12]));
                    v33 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    *(uint32_u *)&local_248[16] = *(uint64_u *)&local_37c[4];
                    v35 = v6 + 1;
                    *(uint32_u *)&local_248[20] = v35;
                    v36 = *(ptr_u *)&local_37c[44];
                    v37 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v38 = rsqrtps(v37);
                    *(uint128_t *)&local_228[64] = v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v37), v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38)), u128(0x3f800000, 0x0)), *(uint128_u *)&local_228[64], 0, 1, 2, 7);
                    v39 = *(uint128_t *)(((char *)(v36)) + 96);
                    v40 = *(uint128_t *)(((char *)(v36)) + 80);
                    v41 = *(uint128_t *)(((char *)(v36)) + 112);
                    v42 = v_shuffle32x4(v40, v41, 0, 4, 1, 5);
                    v43 = v_shuffle32x4(v39, 0, 0, 4, 1, 5);
                    v44 = (uint32_t)v26;
                    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                    v46 = v_shuffle32x4(v26, v26, 1, 1, 5, 5);
                    v47 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
                    *(uint128_t *)&local_228[32] = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v47), v_shuffle32x4(v_shuffle32x4(v40, v41, 2, 6, 3, 7), v_shuffle32x4(v39, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v46, v_shuffle32x4(v42, v43, 2, 6, 3, 7), v_fmul32x4(v45, v_shuffle32x4(v42, v43, 0, 4, 1, 5))))), *(uint128_u *)&local_228[32], 0, 1, 2, 7);
                    v48 = *(uint128_t *)(((char *)(v10)) - 32);
                    v49 = *(uint128_t *)(((char *)(v10)) - 48);
                    v50 = *(uint128_t *)(((char *)(v10)) - 16);
                    v51 = v_shuffle32x4(v49, v50, 0, 4, 1, 5);
                    v52 = v_shuffle32x4(v48, 0, 0, 4, 1, 5);
                    v53 = a6;
                    *(uint128_t *)&local_228[48] = v_shuffle32x4(v_fmuladd32x4(v47, v_shuffle32x4(v_shuffle32x4(v49, v50, 2, 6, 3, 7), v_shuffle32x4(v48, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v46, v_shuffle32x4(v51, v52, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v51, v52, 0, 4, 1, 5), v45))), *(uint128_u *)&local_228[48], 0, 1, 2, 7);
                    *(uint128_t *)&local_228[16] = v_shuffle32x4(v29, *(uint128_u *)&local_228[16], 0, 1, 2, 7);
                    *(uint128_t *)local_228 = v_shuffle32x4(v28, v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), 0, 1, 2, 7);
                    v54 = a7;
                    *(uint8_t *)&local_228[143] = *(uint8_t *)&local_228[143] | 1;
                    *(uint32_u *)&local_228[44] = v53;
                    *(uint32_u *)&local_228[60] = v54;
                    v55 = v32->f0x8_16;
                    if (v55 != v32->f0xa_16) {
                        v56 = v55;
                    } else {
                        sub_1439057a0(v32, (uint64_t)v55 + 16, v55);
                        v32 = ((struct s_140123730_33 *)(*(ptr_u *)&local_37c[12]));
                        v56 = v32->f0x8_16;
                    }
                    v57 = (void *)v32->f0x0_64;
                    v32->f0x8_16 = v56 + 1;
                    v58 = ((char *)(v57)) + (uint64_t)(uint16_t)v56 * 336;
                    *(uint64_u *)v58 = *(uint64_u *)&local_248[16];
                    *(uint128_t *)(((char *)(v58)) + 16) = *(uint128_t *)local_228;
                    *(uint128_t *)(((char *)(v58)) + 32) = *(uint128_t *)&local_228[16];
                    *(uint128_t *)(((char *)(v58)) + 48) = *(uint128_t *)&local_228[32];
                    *(uint128_t *)(((char *)(v58)) + 64) = *(uint128_t *)&local_228[48];
                    v59 = *(v256_u *)&local_228[64];
                    v60 = *(v256_u *)&local_228[96];
                    *(v256_u *)(((char *)(v58)) + 128) = *(v256_u *)&local_228[112];
                    *(v256_u *)(((char *)(v58)) + 80) = v59;
                    *(v256_u *)(((char *)(v58)) + 112) = v60;
                    *(uint64_u *)(((char *)(v58)) + 160) = *(uint64_u *)&local_228[144];
                    *(uint64_u *)(((char *)(v58)) + 168) = *(uint64_u *)&local_228[152];
                    *(uint128_t *)(((char *)(v58)) + 176) = *(uint128_t *)&local_228[160];
                    *(uint128_t *)(((char *)(v58)) + 192) = *(uint128_t *)&local_228[176];
                    *(uint64_u *)(((char *)(v58)) + 208) = *(uint64_u *)&local_228[192];
                    *(uint64_u *)(((char *)(v58)) + 216) = *(uint64_u *)&local_228[200];
                    *(uint32_u *)(((char *)(v58)) + 224) = *(uint32_u *)&local_228[208];
                    *(uint32_u *)(((char *)(v58)) + 228) = *(uint32_u *)&local_228[212];
                    *(uint32_u *)(((char *)(v58)) + 232) = *(uint32_u *)&local_228[216];
                    *(uint32_u *)(((char *)(v58)) + 236) = *(uint32_u *)&local_228[220];
                    *(uint128_t *)(((char *)(v58)) + 240) = *(uint128_t *)&local_228[224];
                    *(uint16_u *)(((char *)(v58)) + 256) = *(uint16_u *)&local_228[240];
                    *(uint16_u *)(((char *)(v58)) + 258) = *(uint16_u *)&local_228[242];
                    *(uint16_u *)(((char *)(v58)) + 260) = *(uint16_u *)&local_228[244];
                    *(uint16_u *)(((char *)(v58)) + 262) = *(uint16_u *)&local_228[246];
                    *(uint16_u *)(((char *)(v58)) + 264) = *(uint16_u *)&local_228[248];
                    *(uint16_u *)(((char *)(v58)) + 266) = *(uint16_u *)&local_228[250];
                    *(uint8_t *)(((char *)(v58)) + 268) = *(uint8_t *)&local_228[252];
                    *(uint8_t *)(((char *)(v58)) + 269) = *(uint8_t *)&local_228[253];
                    *(uint8_t *)(((char *)(v58)) + 270) = *(uint8_t *)&local_228[254];
                    *(uint8_t *)(((char *)(v58)) + 271) = *(uint8_t *)&local_228[255];
                    v61 = *(v256_u *)&local_228[256];
                    *(v256_u *)(((char *)(v58)) + 304) = *(v256_u *)&local_228[288];
                    *(v256_u *)(((char *)(v58)) + 272) = v61;
                    v62 = ((struct s_143900020_0 *)(*(ptr_u *)&local_348[48]));
                    local_298 = v20;
                    v63 = local_2e8;
                    local_288 = *(uint128_t *)local_348;
                    local_2a8 = v63;
                    sub_143900020(v62, &local_2a8, &local_298, &local_288, 1, v35);
                    v64 = *(uint128_t *)local_348;
                    v65 = local_2f8;
                    v66 = *(uint64_u *)&local_37c[4];
                    local_2c8 = v21;
                    local_2b8 = v64;
                    local_2d8 = v65;
                    sub_143900020(v3, &local_2d8, &local_2c8, &local_2b8, 1, v66);
                    sub_1451f5440(((struct s_1404610f0_1 *)(local_228)));
                    v15 = ((struct s_143900020_0 *)(*(ptr_u *)&local_348[56]));
                }
            }
            v11 = *(uint64_u *)&local_348[72];
        continue_b15:
            v6 = v6 + 1;
            if (v11 != v6) {
                v9 = ((char *)(v9)) + 128;
                v14 = v14 + 96;
                v10 = ((char *)(v10)) + 352;
                v3 = ((struct s_143900020_0 *)(((char *)((void *)v3)) + 0xbb90));
            } else {
                v3 = v15;
                break;
            }
        }
    continue_b16:
        v67 = *(uint64_u *)&local_37c[4];
        *(uint64_u *)&local_37c[20] = *(uint64_u *)&local_37c[20] + 352;
        *(uint64_u *)&local_37c[36] = *(uint64_u *)&local_37c[36] + 768;
        *(uint64_u *)&local_37c[28] = *(uint64_u *)&local_37c[28] + 128;
        v2 = v67 + 1;
        v3 = ((struct s_143900020_0 *)(((char *)((void *)v3)) + 0xbb90));
        v4 = ((char *)(v4)) + 96;
    } while (v67 != 15);
    return;
}

void sub_143906140(void *a1, struct s_143906140_1 *a2, struct class_14651ccc0 *a3, struct s_143906140_3 *a4)
{
    uint16_t v1, v76;
    uint64_t v2, v4;
    void *v3, *v5, *v7, *v8, *v58, *v67, *v77, *v78, *v80, *v82, *v84, *v88, *v90, *v92, *v94, *v124,
        *v127, *v132, *v144;
    uint32_t v6, v75, v79, v143;
    float v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66,
        v68, v69, v70, v71, v72, v73, v74, v81, v83, v85, v86, v87, v89, v91, v93, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v125, v126, v128, v129, v130, v131, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142;
    struct class_14651ccc0 *v145;
    struct s_143906140_33 *v146;
    uint64_t local_1d0;
    uint8_t local_1c8[48];
    uint8_t local_198[96];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2->f0x8_16;
    local_1d0 = (uint64_t)a2;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 * 336;
    v3 = *(ptr_u *)local_1d0;
    v4 = 0;
    for (;;) {
        if (*(float_u *)(((char *)(v3)) + v4 + 28) > 0.0f) break;
        v4 = v4 + 336;
        if (v2 == v4) {
            return;
        }
    }
    *(ptr_u *)&local_198[72] = a1;
    *(ptr_u *)&local_198[88] = a3;
    *(ptr_u *)&local_198[80] = a4;
    *(uint64_u *)&local_198[48] = 0x8000000080000000;
    *(uint64_u *)&local_198[56] = 0x8000000080000000;
    v5 = v3;
    do {
        v6 = *(uint32_u *)(((char *)(v5)) + 4);
        v7 = ((char *)((void *)a4)) + 16 + (uint64_t)*(uint32_u *)v5 * 768;
        if (v6 != 255) {
            v8 = ((char *)((void *)a4)) + 16 + (uint64_t)v6 * 768;
            v9 = *(float_u *)(((char *)(v8)) + 44) + *(float_u *)(((char *)(v7)) + 44);
            sub_1451987d0(v7, local_198);
            sub_1451987d0(v8, local_1c8);
            v10 = *(uint128_t *)(((char *)(v7)) + 192);
            v11 = *(uint128_t *)&local_198[48];
            v12 = *(uint32_u *)&local_198[4];
            v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v14 = *(uint128_t *)(((char *)(v8)) + 192);
            v15 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v13, v13, 1, 3), v_fneg32x4(v10)), *(uint128_u *)(((char *)(v5)) + 16));
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v17 = v11 ^ v15;
            v18 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v16, v16, 1, 3), v_fneg32x4(v14)), *(uint128_u *)(((char *)(v5)) + 32));
            v19 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
            v20 = v_shuffle32x4(v_shuffle32x4(v15, 0, 2, 6, 3, 7), v17, 0, 1, 4, 3);
            v21 = v_shuffle32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v15, 0, 4, -1, -1);
            v22 = v_shuffle32x4(v_shuffle32x4(v19, v17, -1, 6, -1, -1), v15, 0, 1, 5, 3);
            v23 = v11 ^ v18;
            v24 = *(uint32_u *)&local_198[8];
            v25 = v_shuffle32x4(v_shuffle32x4(v18, 0, 2, 6, 3, 7), v23, 0, 1, 4, 3);
            v26 = *(uint32_u *)local_198;
            v27 = v_shuffle32x4(v_shuffle32x4(v19, v23, -1, 6, -1, -1), v18, 0, 1, 5, 3);
            v28 = v_shuffle32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v18, 0, 4, -1, -1);
            v29 = *(uint32_u *)&local_198[16];
            v30 = v_fmuladd32x4(v21, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
            v31 = *(uint32_u *)&local_198[20];
            v32 = *(uint32_u *)&local_198[24];
            v33 = *(uint32_u *)&local_198[36];
            v34 = v_fmuladd32x4(v21, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
            v35 = *(uint32_u *)&local_198[32];
            v36 = *(uint32_u *)&local_198[40];
            v37 = v_fmuladd32x4(v21, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v20, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
            v38 = v_shuffle32x4(v15, v15, 2, 2, 6, 6);
            v39 = v_shuffle32x4(v15, v15, 1, 1, 5, 5);
            v40 = (uint32_t)v15;
            v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
            v42 = *(uint32_u *)&local_1c8[8];
            v43 = *(uint32_u *)local_1c8;
            v44 = *(uint32_u *)&local_1c8[4];
            v45 = *(uint32_u *)&local_1c8[16];
            v46 = v_fmuladd32x4(v28, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
            v47 = *(uint32_u *)&local_1c8[20];
            v48 = *(uint32_u *)&local_1c8[24];
            v49 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
            v50 = v_fmuladd32x4(v28, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
            v51 = *(uint32_u *)&local_1c8[32];
            v52 = *(uint32_u *)&local_1c8[36];
            v53 = *(uint32_u *)&local_1c8[40];
            v54 = v_fmuladd32x4(v28, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
            v55 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
            v56 = (uint32_t)v18;
            v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
            v58 = ((char *)(v5)) + 80;
            v59 = *(uint32_u *)v58;
            v60 = *(uint32_u *)(((char *)(v5)) + 84);
            v61 = *(uint32_u *)(((char *)(v5)) + 88);
            v62 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v19, 0, 4, 5, 2, 7), v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v54, v_fmuladd32x4(v_fneg32x4(v57), v50, v_fmul32x4(v46, v55)))), v_fmuladd32x4(u128(0x8000000080000000, 0x8000000080000000), v37, v_fmuladd32x4(v_fneg32x4(v41), v34, v_fmul32x4(v30, v39)))), v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_fmuladd32x4(v41, v37, v_fneg32x4(v_fmuladd32x4(v34, 0, v_fmul32x4(v30, v38)))), v_fadd32x4(v_fmuladd32x4(v57, v54, v_fneg32x4(v_fmuladd32x4(v50, 0, v_fmul32x4(v46, v49)))), v_shuffle32x4(v19, 0, 4, 1, 6, 7))), v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v39), v37, v_fmuladd32x4(v38, v34, v_fneg32x4(v_fmul32x4(v30, 0)))), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v55), v54, v_fmuladd32x4(v49, v50, v_fneg32x4(v_fmul32x4(v46, 0)))), v_shuffle32x4(0, v19, 4, 1, 2, 3)))))), *(uint128_u *)v58), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = rcpps(v64);
            v66 = v_fmuladd32x4(v64, v65, u128(0xbf800000bf800000, 0xbf800000bf800000));
            *(uint32_u *)(((char *)(v5)) + 320) = ~insert128(v64, (uint32_t)-(int32_t)(as_f32((uint32_t)v64) == 0.0f), 0, 32) & insert128(v66, as_u32(f32_fma(-as_f32((uint32_t)v66), as_f32((uint32_t)v65), as_f32((uint32_t)v65))), 0, 32);
            *(uint32_u *)(((char *)(v5)) + 296) = 0;
        } else {
            v67 = ((char *)(v7)) + 44;
            v68 = *(uint32_u *)v67;
            v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
            v70 = *(uint32_u *)v67;
            sub_1451987d0(v7, local_198);
            *(uint128_t *)local_1c8 = v70;
            *(uint128_t *)&local_1c8[16] = v_shuffle32x4(v69, 0, 4, 1, 6, 7);
            *(uint128_t *)&local_1c8[32] = v_shuffle32x4(v69, 0, 4, 5, 2, 7);
            v71 = *(uint128_t *)(((char *)(v7)) + 192);
            v72 = *(uint128_t *)(((char *)(v7)) + 208);
            v73 = *(uint128_t *)(((char *)(v7)) + 224);
            local_f8 = 0;
            local_108 = 0;
            local_118 = v73;
            local_128 = v72;
            v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_138 = v_fmuladd32x4(v_shuffle64x2(v74, v74, 1, 3), 0x4200000042000000, v71);
            sub_144446250(((struct s_144446250_0 *)(((char *)(v5)) + 16)), local_1c8, ((struct s_140103c40_33 *)(local_198)), &local_128, ((uint64_t)(&local_118)), ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), ((uint64_t)(&local_138)), 0);
        }
        v5 = ((char *)(v5)) + 336;
    } while ((uint64_t)v5 != (uint64_t)v3 + v2);
    v75 = 0;
    do {
        *(uint32_u *)&local_198[48] = v75;
        v76 = *(uint16_u *)(local_1d0 + 8);
        if (v76 == 0) goto continue_b17;
        v77 = *(ptr_u *)local_1d0;
        v78 = ((char *)(v77)) + 320;
        for (;;) {
            v79 = *(uint32_u *)(((char *)(v78)) - 316);
            v80 = ((char *)((void *)a4)) + 16 + (uint64_t)*(uint32_u *)(((char *)(v78)) - 320) * 768;
            if (v79 != 255) {
                v81 = *(uint32_u *)(((char *)(v80)) + 44);
                v82 = ((char *)((void *)a4)) + 16 + (uint64_t)v79 * 768;
                v83 = *(uint32_u *)(((char *)(v82)) + 44);
                sub_1451987d0(v80, local_198);
                sub_1451987d0(v82, local_1c8);
                v84 = ((char *)(v82)) + 256;
                v85 = *(uint128_t *)v84;
                v86 = *(uint128_t *)(((char *)(v80)) + 192);
                v87 = *(uint128_t *)(((char *)(v82)) + 192);
                v88 = ((char *)(v80)) + 256;
                v89 = *(uint128_t *)v88;
                v90 = ((char *)(v80)) + 240;
                v91 = *(uint128_t *)v90;
                v92 = ((char *)(v82)) + 240;
                v93 = *(uint128_t *)v92;
                v94 = ((char *)(v78)) - 24;
                v95 = *(uint32_u *)v94;
                v96 = v_shuffle32x4(v95, v95, 0, 0, 0, 0);
                v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v86, v86, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v98 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v97, v97, 1, 3), v_fneg32x4(v86)), *(uint128_u *)(((char *)(v78)) - 304));
                v99 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v100 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v99, v99, 1, 3), v_fneg32x4(v87)), *(uint128_u *)(((char *)(v78)) - 288));
                v101 = v_shuffle32x4(v98, v98, 2, 0, 5, 7);
                v102 = v_shuffle32x4(v98, v98, 1, 2, 4, 7);
                v103 = v_shuffle32x4(v100, v100, 2, 0, 5, 7);
                v104 = v_shuffle32x4(v100, v100, 1, 2, 4, 7);
                v105 = *(uint32_u *)(((char *)(v78)) - 292);
                v106 = *(uint128_t *)(((char *)(v78)) - 240);
                v107 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v104, v_shuffle32x4(v85, v85, 2, 0, 1, 3), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v85, v85, 1, 2, 0, 3), v103))), v93), v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v102), v_shuffle32x4(v89, v89, 2, 0, 5, 7), v_fmul32x4(v101, v_shuffle32x4(v89, v89, 1, 2, 4, 7))), v91)), v106), 0, 0, 1, 2, 7);
                v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                v109 = *(uint32_u *)v78;
                v110 = v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7))), v_shuffle32x4(v109, v109, 0, 0, 0, 0), v96), 0);
                *(uint32_u *)v94 = v110;
                v111 = v_fmul32x4(v_fsub32x4(v110, v96), v106);
                v112 = v_shuffle32x4(v111, v111, 2, 0, 5, 7);
                v113 = v_fneg32x4(v_shuffle32x4(v111, v111, 1, 2, 4, 7));
                v114 = v_fmuladd32x4(v113, v101, v_fmul32x4(v102, v112));
                v115 = v_fmuladd32x4(v113, v103, v_fmul32x4(v112, v104));
                v116 = (uint32_t)v114;
                v117 = (uint32_t)v115;
                v118 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v115, v115, 2, 2, 6, 6)), *(uint128_u *)&local_1c8[32], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v115, v115, 1, 1, 5, 5), *(uint128_u *)&local_1c8[16], v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), *(uint128_u *)local_1c8))));
                v119 = v_fmuladd32x4(v_shuffle32x4(v114, v114, 2, 2, 6, 6), *(uint128_u *)&local_198[32], v_fmuladd32x4(v_shuffle32x4(v114, v114, 1, 1, 5, 5), *(uint128_u *)&local_198[16], v_fmuladd32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), *(uint128_u *)local_198, v89)));
                *(uint128_t *)v90 = v_fmuladd32x4(v111, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v91);
                *(uint128_t *)v88 = v119;
                *(uint128_t *)v92 = v_fmuladd32x4(v_fneg32x4(v111), v_shuffle32x4(v83, v83, 0, 0, 0, 0), v93);
                *(uint128_t *)v84 = v_fadd32x4(v85, v118);
            } else {
                v120 = *(uint128_t *)(((char *)(v80)) + 192);
                v121 = *(uint32_u *)(((char *)(v80)) + 44);
                v122 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v120, v120, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v123 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v122, v122, 1, 3)), 0x4200000042000000, v_fneg32x4(v120)), *(uint128_u *)(((char *)(v78)) - 304));
                sub_1451987d0(v80, local_198);
                v124 = ((char *)(v80)) + 256;
                v125 = *(uint128_t *)v124;
                v126 = v_shuffle32x4(v123, v123, 2, 0, 5, 7);
                v127 = ((char *)(v80)) + 240;
                v128 = *(uint128_t *)v127;
                v129 = v_shuffle32x4(v123, v123, 1, 2, 4, 7);
                v130 = *(uint128_t *)(((char *)(v78)) - 240);
                v131 = *(uint32_u *)(((char *)(v78)) - 292);
                v132 = ((char *)(v78)) - 24;
                v133 = *(uint32_u *)v132;
                v134 = v_shuffle32x4(v133, v133, 0, 0, 0, 0);
                v135 = v_shuffle32x4(v_fmul32x4(v130, v_fadd32x4(v128, v_fmuladd32x4(v_fneg32x4(v129), v_shuffle32x4(v125, v125, 2, 0, 5, 7), v_fmul32x4(v126, v_shuffle32x4(v125, v125, 1, 2, 4, 7))))), 0, 0, 1, 2, 7);
                v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                v137 = *(uint32_u *)v78;
                v138 = v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7))), v_shuffle32x4(v137, v137, 0, 0, 0, 0), v134), 0);
                *(uint32_u *)v132 = v138;
                v139 = v_fmul32x4(v_fsub32x4(v138, v134), v130);
                v140 = v_fmuladd32x4(v_fneg32x4(v126), v_shuffle32x4(v139, v139, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v139, v139, 2, 0, 5, 7), v129));
                v141 = (uint32_t)v140;
                v142 = v_fmuladd32x4(v_shuffle32x4(v140, v140, 2, 2, 6, 6), *(uint128_u *)&local_198[32], v_fmuladd32x4(v_shuffle32x4(v140, v140, 1, 1, 5, 5), *(uint128_u *)&local_198[16], v_fmuladd32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), *(uint128_u *)local_198, v125)));
                *(uint128_t *)v127 = v_fmuladd32x4(v139, v_shuffle32x4(v121, v121, 0, 0, 0, 0), v128);
                *(uint128_t *)v124 = v142;
            }
            if ((uint64_t)v78 + 16 != (uint64_t)v76 * 336 + (uint64_t)v77) {
                v78 = ((char *)(v78)) + 336;
            } else {
                break;
            }
        }
    continue_b17:
        v143 = *(uint32_u *)&local_198[48];
        v75 = v143 + 1;
    } while (v143 != 4);
    v144 = *(ptr_u *)&local_198[72];
    v145 = ((struct class_14651ccc0 *)(*(ptr_u *)&local_198[88]));
    if (*(uint8_t *)(((char *)(v144)) + 1896) != 0) {
        VCALL(&a4->f0x10_64, 10)(((char *)((void *)a4)) + 16);
        sub_144446ba0(((struct s_14002cd70_0 *)(v145)));
    }
    v146 = ((struct s_143906140_33 *)(*(ptr_u *)&local_198[80]));
    if (*(uint8_t *)(((char *)(v144)) + 2024) == 1) {
        VCALL(&v146->f0x310_64, 10)(((char *)((void *)v146)) + 784);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v145)) + 352)));
    }
    if (*(uint8_t *)(((char *)(v144)) + 2152) == 1) {
        VCALL(&v146->f0x610_64, 10)(((char *)((void *)v146)) + 1552);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v145)) + 704)));
    }
    if (*(uint8_t *)(((char *)(v144)) + 2280) == 1) {
        VCALL(&v146->f0x910_64, 10)(((char *)((void *)v146)) + 2320);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v145)) + 1056)));
    }
    if (*(uint8_t *)(((char *)(v144)) + 2408) == 1) {
        VCALL(&v146->f0xc10_64, 10)(((char *)((void *)v146)) + 3088);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v145)) + 1408)));
    }
    if (*(uint8_t *)(((char *)(v144)) + 2536) == 1) {
        VCALL(&v146->f0xf10_64, 10)(((char *)((void *)v146)) + 3856);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v145)) + 1760)));
    }
    if (*(uint8_t *)(((char *)(v144)) + 2664) == 1) {
        VCALL(&v146->f0x1210_64, 10)(((char *)((void *)v146)) + 4624);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v145)) + 2112)));
    }
    if (*(uint8_t *)(((char *)(v144)) + 2792) == 1) {
        VCALL(&v146->f0x1510_64, 10)(((char *)((void *)v146)) + 5392);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v145)) + 2464)));
    }
    if (*(uint8_t *)(((char *)(v144)) + 2920) == 1) {
        VCALL(&v146->f0x1810_64, 10)(((char *)((void *)v146)) + 6160);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v145)) + 2816)));
    }
    if (*(uint8_t *)(((char *)(v144)) + 3048) == 1) {
        VCALL(&v146->f0x1b10_64, 10)(((char *)((void *)v146)) + 6928);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v145)) + 3168)));
    }
    if (*(uint8_t *)(((char *)(v144)) + 3176) == 1) {
        VCALL(&v146->f0x1e10_64, 10)(((char *)((void *)v146)) + 7696);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v145)) + 3520)));
    }
    if (*(uint8_t *)(((char *)(v144)) + 3304) == 1) {
        VCALL(&v146->f0x2110_64, 10)(((char *)((void *)v146)) + 8464);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v145)) + 3872)));
    }
    if (*(uint8_t *)(((char *)(v144)) + 3432) == 1) {
        VCALL(&v146->f0x2410_64, 10)(((char *)((void *)v146)) + 9232);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v145)) + 4224)));
    }
    if (*(uint8_t *)(((char *)(v144)) + 3560) == 1) {
        VCALL(&v146->f0x2710_64, 10)(((char *)((void *)v146)) + 0x2710);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v145)) + 4576)));
    }
    if (*(uint8_t *)(((char *)(v144)) + 3688) == 1) {
        VCALL(&v146->f0x2a10_64, 10)(((char *)((void *)v146)) + 0x2a10);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v145)) + 4928)));
    }
    if (*(uint8_t *)(((char *)(v144)) + 3816) == 1) {
        VCALL(&v146->f0x2d10_64, 10)(((char *)((void *)v146)) + 0x2d10);
        sub_144446ba0(((struct s_14002cd70_0 *)(((char *)((void *)v145)) + 5280))); return;
    }
    return;
}

void sub_143906d00(struct s_143906d00_0 *a1, struct class_14651ccc0 *a2, void *a3)
{
    void *v1, *v3, *v4, *v6, *v7;
    uint64_t v2;
    int32_t v5;
    uint128_t v8, v9, v11, v12, v13, v14, v15, v16;
    v256_t v10;

    a1->f0xbd0dc_8 = 1;
    v1 = ((char *)((void *)a1)) + 0x2a40;
    v2 = 1896;
    v3 = ((char *)((void *)a2)) + 80;
    v4 = ((char *)(a3)) + 240;
    do {
        v5 = a1->f0xbd0cc_32;
        if (v5 >= 0) {
            v6 = ((char *)(v1)) + (int64_t)v5 * 144;
            if (*(uint32_u *)v6 != -1) {
                *(uint128_t *)(((char *)(v6)) - 128) = *(uint128_t *)(((char *)((void *)a1)) + v2 - 56);
            }
        }
        v7 = ((char *)((void *)a1)) + v2;
        if (*(uint8_t *)v7 != 1) goto continue_143906df4;
        v8 = *(uint128_t *)(((char *)(v3)) + 48);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = *(v256_u *)v3;
        *(uint64_u *)(((char *)(v7)) - 72) = *(uint64_u *)(((char *)(v3)) + 32);
        *(uint64_u *)(((char *)(v7)) - 64) = *(uint64_u *)(((char *)(v3)) + 40);
        *(v256_u *)(((char *)(v7)) - 104) = v10;
        *(uint128_t *)(((char *)(v7)) - 56) = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
        v11 = *(uint128_t *)(((char *)(v4)) - 16);
        *(uint128_t *)(((char *)(v7)) - 40) = v11;
        v12 = *(uint128_t *)v4;
        v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        *(uint128_t *)(((char *)(v7)) - 24) = v12;
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 0.0f && (v15 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7), v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.0f)) {
            a1->f0xbd0dc_8 = 0;
        }
    continue_143906df4:
        v1 = ((char *)(v1)) + 0xbb90;
        v2 = v2 + 128;
        v3 = ((char *)(v3)) + 352;
        v4 = ((char *)(v4)) + 768;
    } while (v2 != 3944);
    return;
}

void sub_143906e20(struct s_143906e20_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v5;
    int32_t v3;
    uint32_t v4;
    uint128_t v6, v7, v8;
    struct class_1462b03e0 *v9;
    uint8_t local_5f8[36];
    uint8_t local_5d4[12];
    uint8_t local_5c8[176];
    uint8_t local_518[1200];

    v1 = ((char *)((void *)a1)) + 0xbd020;
    *(ptr_u *)&local_5d4[4] = v1;
    v2 = 0;
    do {
        *(uint32_u *)local_5d4 = 0;
        sub_143900390(((struct s_143900020_0 *)(((char *)((void *)a1)) + 5888 + v2 * 0xbb90)), local_518, local_5d4, v1);
        v3 = *(uint32_u *)local_5d4;
        if (v3 < 1) goto continue_b8;
        v4 = a1->f0xbd0cc_32;
        v5 = 0;
        do {
            if (*(uint32_u *)(local_5f8 + (v5 << 2) + 224) != v4) goto continue_b5;
            v6 = *(uint128_t *)(((char *)(a2)) + 16 + v2 * 768 + 208);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > 0.0001f) {
                v9 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_146246020 *)((struct class_146246020 *)local_5c8))->ctor((uint32_t)v2);
                v9->vt->vf1(v9, local_5c8, 0);
                v1 = *(ptr_u *)&local_5d4[4];
                class_146209880__dtor((struct class_146209880 *)local_5c8);
                goto continue_b8;
            }
        continue_b5:
            v5 = v5 + 1;
        } while ((uint64_t)v3 != v5);
    continue_b8:
        v2 = v2 + 1;
    } while (v2 != 16);
    return;
}

void sub_143906f80(void *a1, void *a2, void *a3)
{
    void *v1, *v14, *v15, *v16;
    uint64_t v2, v13;
    uint32_t v3, v9, v11, v12;
    uint128_t v4, v5, v6, v17, v18, v19, v20, v21, v23;
    float v7, v8, v22;
    int32_t v10;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = ((char *)(a2)) + 16;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(uint128_t *)(((char *)(v1)) + (uint64_t)*(uint32_u *)(((char *)(a1)) + v2 + 1888) * 768 + 208);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = v3 + (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * v7, 0.5f), v8, v8) * v7)) > 0.1f);
        v2 = v2 + 128;
        v3 = v9;
    } while (v2 != 2048);
    v10 = *(uint32_u *)a3;
    if (((v10 < 3) | (v9 > 1)) == 0) {
        v11 = v10;
    } else {
        v12 = (v10 > 1 ? v10 : 1) - 1;
        *(uint32_u *)a3 = v12;
        v11 = v12;
    }
    if (v11 == 3) {
        return;
    }
    v13 = 0;
    do {
        v14 = ((char *)(a1)) + v13;
        v15 = ((char *)(v14)) + 1897;
        if (*(uint8_t *)v15 != 1) goto continue_b9;
        v16 = ((char *)(v1)) + (uint64_t)*(uint32_u *)(((char *)(v14)) + 1888) * 768;
        v17 = *(uint128_t *)(((char *)(v16)) + 208);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20));
        if (v22 > 0.1f) {
            sub_143907190(&local_a8);
            v23 = (uint128_t)as_u32(v22 * 0.1f);
            local_b8 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), local_a8, v17);
            VCALL(v16, 7)(v16, &local_b8);
            *(uint8_t *)v15 = 0;
        }
    continue_b9:
        v13 = v13 + 128;
    } while (v13 != 2048);
    return;
}

void sub_143907190(void *a1)
{
    uint64_t v1, v2, v6;
    float v3;
    uint128_t v4, v5, v7;

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = (float)(int32_t)((uint32_t)v2 & 0x7fff) * 0.00019175345f;
    v4 = sinf(v3);
    v5 = cosf(v3);
    v6 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    v7 = (uint128_t)as_u32(f32_sqrt((float)(int32_t)((uint32_t)v6 & 0x7fff) * 3.051851e-5f));
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v5, v4, 0, 4, -1, -1), v5, 0, 1, -1, 4));
    return;
}

void sub_143907250(struct s_143903200_0 *a1, void *a2)
{
    v256_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    struct s_143907250_32 *v31;
    uint32_t v32, v33, v34, v35, v39;
    void *v36;
    uint16_t v37;
    uint64_t v38, v40, v41;
    uint8_t local_4de8[12];
    uint8_t local_4dd8[112];
    uint8_t local_4d68[208];
    uint8_t local_4c98[343];
    uint8_t local_4b38[343];
    uint8_t local_49d8[343];
    uint8_t local_4878[343];
    uint8_t local_4718[343];
    uint8_t local_45b8[343];
    uint8_t local_4458[343];
    uint8_t local_42f8[343];
    uint8_t local_4198[343];
    uint8_t local_4038[343];
    uint8_t local_3ed8[343];
    uint8_t local_3d78[343];
    uint8_t local_3c18[343];
    uint8_t local_3ab8[343];
    uint8_t local_3958[343];
    uint8_t local_37f8[343];
    uint8_t local_3698[1536];
    uint8_t local_3098[8];
    uint8_t local_3088[12288];

    __chkstk();
    v1 = *(v256_u *)(((char *)((void *)a1)) + 1792);
    v2 = *(v256_u *)(((char *)((void *)a1)) + 1824);
    v3 = *(v256_u *)(((char *)((void *)a1)) + 1856);
    *(v256_u *)(((char *)((void *)a1)) + 3936) = *(v256_u *)(((char *)((void *)a1)) + 1888);
    *(v256_u *)(((char *)((void *)a1)) + 3904) = v3;
    *(v256_u *)(((char *)((void *)a1)) + 3872) = v2;
    *(v256_u *)(((char *)((void *)a1)) + 3840) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 3968) = *(v256_u *)(((char *)((void *)a1)) + 1920);
    *(v256_u *)(((char *)((void *)a1)) + 4000) = *(v256_u *)(((char *)((void *)a1)) + 1952);
    *(v256_u *)(((char *)((void *)a1)) + 4032) = *(v256_u *)(((char *)((void *)a1)) + 1984);
    *(v256_u *)(((char *)((void *)a1)) + 4064) = *(v256_u *)(((char *)((void *)a1)) + 2016);
    *(v256_u *)(((char *)((void *)a1)) + 4096) = *(v256_u *)(((char *)((void *)a1)) + 2048);
    *(v256_u *)(((char *)((void *)a1)) + 4128) = *(v256_u *)(((char *)((void *)a1)) + 2080);
    *(v256_u *)(((char *)((void *)a1)) + 4160) = *(v256_u *)(((char *)((void *)a1)) + 2112);
    *(v256_u *)(((char *)((void *)a1)) + 4192) = *(v256_u *)(((char *)((void *)a1)) + 2144);
    v4 = *(v256_u *)(((char *)((void *)a1)) + 2176);
    v5 = *(v256_u *)(((char *)((void *)a1)) + 2208);
    v6 = *(v256_u *)(((char *)((void *)a1)) + 2240);
    *(v256_u *)(((char *)((void *)a1)) + 4320) = *(v256_u *)(((char *)((void *)a1)) + 2272);
    *(v256_u *)(((char *)((void *)a1)) + 4288) = v6;
    *(v256_u *)(((char *)((void *)a1)) + 4256) = v5;
    *(v256_u *)(((char *)((void *)a1)) + 4224) = v4;
    *(v256_u *)(((char *)((void *)a1)) + 4352) = *(v256_u *)(((char *)((void *)a1)) + 2304);
    *(v256_u *)(((char *)((void *)a1)) + 4384) = *(v256_u *)(((char *)((void *)a1)) + 2336);
    *(v256_u *)(((char *)((void *)a1)) + 4416) = *(v256_u *)(((char *)((void *)a1)) + 2368);
    *(v256_u *)(((char *)((void *)a1)) + 4448) = *(v256_u *)(((char *)((void *)a1)) + 2400);
    *(v256_u *)(((char *)((void *)a1)) + 4480) = *(v256_u *)(((char *)((void *)a1)) + 2432);
    *(v256_u *)(((char *)((void *)a1)) + 4512) = *(v256_u *)(((char *)((void *)a1)) + 2464);
    *(v256_u *)(((char *)((void *)a1)) + 4544) = *(v256_u *)(((char *)((void *)a1)) + 2496);
    *(v256_u *)(((char *)((void *)a1)) + 4576) = *(v256_u *)(((char *)((void *)a1)) + 2528);
    v7 = *(v256_u *)(((char *)((void *)a1)) + 2560);
    v8 = *(v256_u *)(((char *)((void *)a1)) + 2592);
    v9 = *(v256_u *)(((char *)((void *)a1)) + 2624);
    *(v256_u *)(((char *)((void *)a1)) + 4704) = *(v256_u *)(((char *)((void *)a1)) + 2656);
    *(v256_u *)(((char *)((void *)a1)) + 4672) = v9;
    *(v256_u *)(((char *)((void *)a1)) + 4640) = v8;
    *(v256_u *)(((char *)((void *)a1)) + 4608) = v7;
    *(v256_u *)(((char *)((void *)a1)) + 4832) = *(v256_u *)(((char *)((void *)a1)) + 2784);
    *(v256_u *)(((char *)((void *)a1)) + 4800) = *(v256_u *)(((char *)((void *)a1)) + 2752);
    *(v256_u *)(((char *)((void *)a1)) + 4768) = *(v256_u *)(((char *)((void *)a1)) + 2720);
    *(v256_u *)(((char *)((void *)a1)) + 4736) = *(v256_u *)(((char *)((void *)a1)) + 2688);
    *(v256_u *)(((char *)((void *)a1)) + 4960) = *(v256_u *)(((char *)((void *)a1)) + 2912);
    *(v256_u *)(((char *)((void *)a1)) + 4928) = *(v256_u *)(((char *)((void *)a1)) + 2880);
    *(v256_u *)(((char *)((void *)a1)) + 4896) = *(v256_u *)(((char *)((void *)a1)) + 2848);
    *(v256_u *)(((char *)((void *)a1)) + 4864) = *(v256_u *)(((char *)((void *)a1)) + 2816);
    v10 = *(v256_u *)(((char *)((void *)a1)) + 2944);
    v11 = *(v256_u *)(((char *)((void *)a1)) + 2976);
    v12 = *(v256_u *)(((char *)((void *)a1)) + 3008);
    *(v256_u *)(((char *)((void *)a1)) + 5088) = *(v256_u *)(((char *)((void *)a1)) + 3040);
    *(v256_u *)(((char *)((void *)a1)) + 5056) = v12;
    *(v256_u *)(((char *)((void *)a1)) + 5024) = v11;
    *(v256_u *)(((char *)((void *)a1)) + 4992) = v10;
    v13 = *(v256_u *)(((char *)((void *)a1)) + 3072);
    v14 = *(v256_u *)(((char *)((void *)a1)) + 3104);
    v15 = *(v256_u *)(((char *)((void *)a1)) + 3136);
    *(v256_u *)(((char *)((void *)a1)) + 5216) = *(v256_u *)(((char *)((void *)a1)) + 3168);
    *(v256_u *)(((char *)((void *)a1)) + 5184) = v15;
    *(v256_u *)(((char *)((void *)a1)) + 5152) = v14;
    *(v256_u *)(((char *)((void *)a1)) + 5120) = v13;
    v16 = *(v256_u *)(((char *)((void *)a1)) + 3200);
    v17 = *(v256_u *)(((char *)((void *)a1)) + 3232);
    v18 = *(v256_u *)(((char *)((void *)a1)) + 3264);
    *(v256_u *)(((char *)((void *)a1)) + 5344) = *(v256_u *)(((char *)((void *)a1)) + 3296);
    *(v256_u *)(((char *)((void *)a1)) + 5312) = v18;
    *(v256_u *)(((char *)((void *)a1)) + 5280) = v17;
    *(v256_u *)(((char *)((void *)a1)) + 5248) = v16;
    v19 = *(v256_u *)(((char *)((void *)a1)) + 3328);
    v20 = *(v256_u *)(((char *)((void *)a1)) + 3360);
    v21 = *(v256_u *)(((char *)((void *)a1)) + 3392);
    *(v256_u *)(((char *)((void *)a1)) + 5472) = *(v256_u *)(((char *)((void *)a1)) + 3424);
    *(v256_u *)(((char *)((void *)a1)) + 5440) = v21;
    *(v256_u *)(((char *)((void *)a1)) + 5408) = v20;
    *(v256_u *)(((char *)((void *)a1)) + 5376) = v19;
    v22 = *(v256_u *)(((char *)((void *)a1)) + 3456);
    v23 = *(v256_u *)(((char *)((void *)a1)) + 3488);
    v24 = *(v256_u *)(((char *)((void *)a1)) + 3520);
    *(v256_u *)(((char *)((void *)a1)) + 5600) = *(v256_u *)(((char *)((void *)a1)) + 3552);
    *(v256_u *)(((char *)((void *)a1)) + 5568) = v24;
    *(v256_u *)(((char *)((void *)a1)) + 5536) = v23;
    *(v256_u *)(((char *)((void *)a1)) + 5504) = v22;
    v25 = *(v256_u *)(((char *)((void *)a1)) + 3584);
    v26 = *(v256_u *)(((char *)((void *)a1)) + 3616);
    v27 = *(v256_u *)(((char *)((void *)a1)) + 3648);
    *(v256_u *)(((char *)((void *)a1)) + 5728) = *(v256_u *)(((char *)((void *)a1)) + 3680);
    *(v256_u *)(((char *)((void *)a1)) + 5696) = v27;
    *(v256_u *)(((char *)((void *)a1)) + 5664) = v26;
    *(v256_u *)(((char *)((void *)a1)) + 5632) = v25;
    v28 = *(v256_u *)(((char *)((void *)a1)) + 3712);
    v29 = *(v256_u *)(((char *)((void *)a1)) + 3744);
    v30 = *(v256_u *)(((char *)((void *)a1)) + 3776);
    *(v256_u *)(((char *)((void *)a1)) + 5856) = *(v256_u *)(((char *)((void *)a1)) + 3808);
    *(v256_u *)(((char *)((void *)a1)) + 5824) = v30;
    *(v256_u *)(((char *)((void *)a1)) + 5792) = v29;
    *(v256_u *)(((char *)((void *)a1)) + 5760) = v28;
    v31 = (struct s_143907250_32 *)sub_140233a50(0x6bddfa929afaf0b2);
    if (v31 == NULL) {
        v32 = 0x3f59999a;
        v33 = 0x3e99999a;
        v34 = 0x3f70a3d7;
        v35 = 0x3ca3d70a;
    } else {
        v32 = v31->f0x19c_32;
        v33 = v31->f0x198_32;
        v34 = v31->f0x194_32;
        v35 = v31->f0x190_32;
    }
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4c98))->ctor();
    *(ptr_u *)local_4c98 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4b38))->ctor();
    *(ptr_u *)local_4b38 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_49d8))->ctor();
    *(ptr_u *)local_49d8 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4878))->ctor();
    *(ptr_u *)local_4878 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4718))->ctor();
    *(ptr_u *)local_4718 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_45b8))->ctor();
    *(ptr_u *)local_45b8 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4458))->ctor();
    *(ptr_u *)local_4458 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_42f8))->ctor();
    *(ptr_u *)local_42f8 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4198))->ctor();
    *(ptr_u *)local_4198 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4038))->ctor();
    *(ptr_u *)local_4038 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_3ed8))->ctor();
    *(ptr_u *)local_3ed8 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_3d78))->ctor();
    *(ptr_u *)local_3d78 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_3c18))->ctor();
    *(ptr_u *)local_3c18 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_3ab8))->ctor();
    *(ptr_u *)local_3ab8 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_3958))->ctor();
    *(ptr_u *)local_3958 = (void *)&g_14651ccc0;
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_37f8))->ctor();
    *(ptr_u *)local_37f8 = (void *)&g_14651ccc0;
    *(uint64_u *)local_3098 = 16;
    ((struct class_14667b950 *)((struct class_14667b950 *)local_4dd8))->ctor(0.0355f);
    ((struct class_146622850 *)((struct class_146622850 *)local_4d68))->ctor_2();
    *(uint64_u *)local_4de8 = 0;
    *(uint32_u *)&local_4de8[8] = 0;
    sub_143902d60(a1, ((struct s_14002cd70_0 *)(local_4c98)), local_3098, ((struct class_14667b950 *)(local_4dd8)), ((uint64_t)(local_4d68)));
    sub_143903200(a1, local_3098);
    sub_1439041d0(a1, ((struct class_14651ccc0 *)(local_4c98)), local_3098, local_3698);
    sub_143904550(a1, ((uint64_t)(local_4de8)), ((struct class_14651ccc0 *)(local_4c98)), ((uint64_t)(local_3098)), ((uint64_t)(local_3698)), v33, v32);
    sub_143905890(a1, ((uint64_t)(local_4de8)), ((struct class_14651ccc0 *)(local_4c98)), ((uint64_t)(local_3098)), ((uint64_t)(local_3698)), v35, v34);
    v36 = *(ptr_u *)local_4de8;
    sub_1439033e0(v36, *(uint16_u *)&local_4de8[8], local_3098);
    sub_143903b20(((uint64_t)(local_4de8)), local_3098);
    if (*(int32_u *)a2 >= 1) {
        sub_143906f80(a1, local_3098, a2);
    }
    sub_143906140(a1, ((struct s_140032130_34 *)(local_4de8)), ((struct class_14651ccc0 *)(local_4c98)), ((struct s_1400065c0_32 *)(local_3098)));
    sub_143906d00(a1, ((struct class_14651ccc0 *)(local_4c98)), local_3098);
    sub_143906e20(a1, local_3098);
    sub_1451f3770(((struct s_14002cd70_0 *)(local_4c98)), 0, 0);
    *(uint64_u *)&local_4c98[32] = 0;
    *(uint8_t *)&local_4c98[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_4b38)), 0, 0);
    *(uint64_u *)&local_4b38[32] = 0;
    *(uint8_t *)&local_4b38[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_49d8)), 0, 0);
    *(uint64_u *)&local_49d8[32] = 0;
    *(uint8_t *)&local_49d8[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_4878)), 0, 0);
    *(uint64_u *)&local_4878[32] = 0;
    *(uint8_t *)&local_4878[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_4718)), 0, 0);
    *(uint64_u *)&local_4718[32] = 0;
    *(uint8_t *)&local_4718[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_45b8)), 0, 0);
    *(uint64_u *)&local_45b8[32] = 0;
    *(uint8_t *)&local_45b8[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_4458)), 0, 0);
    *(uint64_u *)&local_4458[32] = 0;
    *(uint8_t *)&local_4458[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_42f8)), 0, 0);
    *(uint64_u *)&local_42f8[32] = 0;
    *(uint8_t *)&local_42f8[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_4198)), 0, 0);
    *(uint64_u *)&local_4198[32] = 0;
    *(uint8_t *)&local_4198[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_4038)), 0, 0);
    *(uint64_u *)&local_4038[32] = 0;
    *(uint8_t *)&local_4038[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_3ed8)), 0, 0);
    *(uint64_u *)&local_3ed8[32] = 0;
    *(uint8_t *)&local_3ed8[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_3d78)), 0, 0);
    *(uint64_u *)&local_3d78[32] = 0;
    *(uint8_t *)&local_3d78[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_3c18)), 0, 0);
    *(uint64_u *)&local_3c18[32] = 0;
    *(uint8_t *)&local_3c18[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_3ab8)), 0, 0);
    *(uint64_u *)&local_3ab8[32] = 0;
    *(uint8_t *)&local_3ab8[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_3958)), 0, 0);
    *(uint64_u *)&local_3958[32] = 0;
    *(uint8_t *)&local_3958[342] = 2;
    sub_1451f3770(((struct s_14002cd70_0 *)(local_37f8)), 0, 0);
    *(uint64_u *)&local_37f8[32] = 0;
    *(uint8_t *)&local_37f8[342] = 2;
    sub_14017dc60(((struct s_14002eb40_35 *)(local_4dd8)), 0);
    v37 = *(uint16_u *)&local_4de8[10];
    if (v37 != 0) {
        v38 = 16;
        for (;;) {
            sub_1451f5440(((struct s_1404610f0_1 *)(((char *)(v36)) + v38)));
            if ((uint64_t)v37 * 0xfffffffffffffeb0 + v38 != -320) {
                v38 = v38 + 336;
            } else {
                break;
            }
        }
        if (v36 != NULL) {
            sub_144d9c130(((uint64_t)(v36)));
        }
    }
    ((struct class_1466e1f70 *)((struct class_1466e1f70 *)local_4d68))->dtor();
    ((struct class_14667af70 *)((struct class_14667af70 *)local_4dd8))->dtor();
    v39 = *(uint32_u *)&local_3098[4];
    if (v39 != 0) {
        v40 = (uint64_t)local_3088;
        v41 = ((uint64_t)v39 << 8) + ((uint64_t)v39 << 9);
        do {
            VCALL(v40, 0)(v40, 0);
            v40 = v40 + 768;
            v41 = v41 - 768;
        } while (v41 != 0);
    }
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_37f8))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_3958))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_3ab8))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_3c18))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_3d78))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_3ed8))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4038))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4198))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_42f8))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4458))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_45b8))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4718))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4878))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_49d8))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4b38))->dtor();
    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)local_4c98))->dtor();
    return;
}

float sub_143907d00(struct s_143907d00_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint64_t a11)
{
    struct s_143907d00_33 *v1;
    struct s_143907d00_32 *v2;
    uint32_t v3;
    float v4, v6, v42, v43;
    void *v5, *v7, *v29;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    uint8_t v30;

    v1 = (struct s_143907d00_33 *)a6;
    v2 = (struct s_143907d00_32 *)a8;
    v3 = a9;
    v4 = as_f32(a10);
    v5 = (void *)a11;
    v6 = as_f32(a5);
    v7 = (void *)a7;
    if (*(uint8_t *)v7 == 1) {
        v8 = (uint128_t)as_u32(v4 * 0.008726646f);
        v9 = (uint128_t)as_u32(v4 * 0.005555555f);
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = (v10 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v12 = v_ftosi_rtz32x4(v_fadd32x4(v10, v11));
        v13 = v_sitof32x4(v12);
        v14 = v_fmuladd32x4(v13, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v13, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v8, v8, 0, 0, 0, 0)));
        v15 = v_fmul32x4(v14, v14);
        v16 = v_fmuladd32x4(v_fmul32x4(v15, v14), v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v14);
        v17 = v12 & u128(0x100000001, 0x100000001);
        v18 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v19 = v_select32x4(v_eq32x4(v17, 0), v16, v18);
        v20 = v_select32x4(v_sub32x4(0, v17), v16, v18);
        v21 = v_select32x4(v_eq32x4(v_sub32x4(v12, v_eq32x4(v11, v11)) & u128(0x200000002, 0x200000002), 0), v20, v20 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v2)) + 48);
        v22 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v12 & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0)), v21, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
        v25 = v_fmuladd32x4(v24, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v23, 0x3f80000000000000));
        v26 = v_fadd32x4(v25, v25);
        v27 = v_fadd32x4(v_fmuladd32x4(v26, v_shuffle32x4(v21, v21, 3, 3, 7, 7), 0x3f800000), v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v23)));
        v28 = v_fmul32x4(v27, v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000));
        v29 = ((char *)((void *)v2)) + 64;
        *(uint128_t *)v29 = v28;
        v30 = (uint8_t)sub_143908120(((struct s_143908120_0 *)(((char *)((void *)a1)) + 1792)));
        *(uint32_u *)v5 = (uint64_t)v30 * 3;
        v31 = *(uint128_t *)v29;
        if (v30 == 0) {
            *(uint128_t *)v29 = v_fmul32x4(v31, u128(0x3fa666663fa66666, 0x3fa666663fa66666));
        } else {
            *(uint128_t *)v29 = v_fmul32x4(v31, u128(0x3fcccccd3fcccccd, 0x3fcccccd3fcccccd));
            a1->f0x769_8 = 1;
            a1->f0x7e9_8 = 1;
            a1->f0x869_8 = 1;
            a1->f0x8e9_8 = 1;
            a1->f0x969_8 = 1;
            a1->f0x9e9_8 = 1;
            a1->f0xa69_8 = 1;
            a1->f0xae9_8 = 1;
            a1->f0xb69_8 = 1;
            a1->f0xbe9_8 = 1;
            a1->f0xc69_8 = 1;
            a1->f0xce9_8 = 1;
            a1->f0xd69_8 = 1;
            a1->f0xde9_8 = 1;
            a1->f0xe69_8 = 1;
            a1->f0xee9_8 = 1;
        }
        v32 = v_fmul32x4(v27, 0x3f800000);
        v33 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_shuffle32x4(v32, v32, 2, 0, 5, 7));
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = rsqrtps(v36);
        v38 = v1->f0x4_32;
        v39 = v1->f0x0_32;
        v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v33), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), u128(0x3f800000, 0x0), v27)), u128(0x3d1168733d116873, 0x3d1168733d116873));
        v41 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7)), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_shuffle32x4(v28, v28, 2, 0, 5, 7)));
        *(uint128_t *)&v2->f0x50_64 = v41;
        v2->f0x50_64 = v_fmul32x4(v41, u128(0x44bb800044bb8000, 0x44bb800044bb8000));
        v2->f0x58_f32 = as_f32((uint32_t)v_shuffle64x2(v41, v41, 1, 2)) * 1500.0f;
        *(uint8_t *)v7 = 0;
        a1->f0xbd0dc_8 = 0;
    }
    v42 = *(float_u *)a4;
    if (!(v6 > v42)) {
        return v42;
    }
    if (a1->f0xbd0dc_8 == 0) {
        for (;;) {
            *(float_u *)a3 = v42;
            if (a1->f0xbd0dc_8 == 0) {
                sub_143907250(a1, v5);
            }
            v42 = *(float_u *)&g_1490905a0 + *(float_u *)a4;
            *(float_u *)a4 = v42;
            if (!(v6 > v42)) {
                return v42;
            }
        }
    }
    v43 = *(float_u *)&g_1490905a0;
    do {
        *(float_u *)a3 = v42;
        v42 = v43 + *(float_u *)a4;
        *(float_u *)a4 = v42;
    } while (v6 > v42);
    return v42;
}

int8_t sub_143908120(struct s_143908120_0 *a1)
{
    uint8_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v31;
    bool v2;
    uint32_t v17;
    uint128_t v18, v19, v20, v21, v25, v26, v27;
    uint64_t v22, v30;
    float v23, v28, v29;
    void *v24;

    v1 = (a1->f0x60_32 != 0) & a1->f0x68_8;
    v2 = ((a1->f0xe0_32 != 0) & a1->f0xe8_8) == 0;
    v3 = (a1->f0x160_32 != 0) & a1->f0x168_8;
    v4 = (a1->f0x1e0_32 != 0) & a1->f0x1e8_8;
    v5 = (a1->f0x260_32 != 0) & a1->f0x268_8;
    v6 = (a1->f0x2e0_32 != 0) & a1->f0x2e8_8;
    v7 = (a1->f0x360_32 != 0) & a1->f0x368_8;
    v8 = (a1->f0x3e0_32 != 0) & a1->f0x3e8_8;
    v9 = (a1->f0x460_32 != 0) & a1->f0x468_8;
    v10 = (a1->f0x4e0_32 != 0) & a1->f0x4e8_8;
    v11 = (a1->f0x560_32 != 0) & a1->f0x568_8;
    v12 = (a1->f0x5e0_32 != 0) & a1->f0x5e8_8;
    v13 = (a1->f0x660_32 != 0) & a1->f0x668_8;
    v14 = (a1->f0x6e0_32 != 0) & a1->f0x6e8_8;
    v15 = (a1->f0x760_32 != 0) & a1->f0x768_8;
    v16 = (a1->f0x7e0_32 != 0) & a1->f0x7e8_8;
    v17 = v16 + (uint32_t)v15 + (v14 + (v13 + (v12 + (v11 + (uint32_t)v10))) + (v9 + (v8 + (v7 + (uint32_t)v6)) + (v5 + (v4 + (uint32_t)v3) + (v2 ? (uint32_t)v1 : (uint32_t)((uint64_t)v1 + 1)))));
    if (v17 > 10) {
        if (v1 != 0) {
            v18 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        } else {
            v18 = 0;
        }
        if (!v2) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 176));
        }
        if (v3 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 304));
        }
        if (v4 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 432));
        }
        if (v5 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 560));
        }
        if (v6 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 688));
        }
        if (v7 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 816));
        }
        if (v8 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 944));
        }
        if (v9 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 1072));
        }
        if (v10 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 1200));
        }
        if (v11 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 1328));
        }
        if (v12 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 1456));
        }
        if (v13 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 1584));
        }
        if (v14 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 1712));
        }
        if (v15 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 1840));
        }
        if (v16 != 0) {
            v18 = v_fadd32x4(v18, *(uint128_u *)(((char *)((void *)a1)) + 1968));
        }
        v19 = (uint128_t)as_u32((float)(int32_t)v17);
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = rcpps(v20);
        v22 = 0;
        v23 = 0.0f;
        for (;;) {
            v24 = ((char *)((void *)a1)) + v22;
            if (*(uint8_t *)(((char *)(v24)) + 104) == 1 && *(uint32_u *)(((char *)(v24)) + 96) != 0) {
                v25 = v_fsub32x4(*(uint128_t *)(((char *)(v24)) + 48), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21), v18));
                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
                v29 = as_f32(rsqrtss(as_u32(v28)));
                v23 = f32_max_x86(v23, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * v28, 0.5f), v29, v29) * v28)));
            }
            v30 = v22 + 128;
            if (v22 != 1920) {
                v22 = v30;
            } else {
                break;
            }
        }
        v31 = 0.18f > v23;
    } else {
        v31 = 0;
    }
    return v31;
}

void sub_1439084a0(struct s_1439084a0_0 *a1, uint128_t a2, float a3, void *a4, uint8_t a5)
{
    void *v1, *v6;
    uint128_t v2;
    struct s_1439084a0_0 *v3;
    uint64_t v4, v5, v7;

    sub_1439085d0(a1, (uint32_t)a5 | 4, 0, a2);
    a1->f0xbd0c0_64 = a1->f0xbd0a0_64;
    v1 = ((char *)((void *)a1)) + 0xbd090;
    *(uint128_t *)(((char *)((void *)a1)) + 0xbd0b0) = *(uint128_t *)v1;
    a1->f0xbd0a0_32 = a2;
    a1->f0xbd0a4_32 = as_u32(a3);
    v2 = *(uint128_t *)a4;
    *(uint128_t *)v1 = v2;
    a1->f0xbd0dd_8 = 1;
    v3 = a1;
    v4 = 0;
    do {
        v5 = 0x2a3c;
        do {
            v6 = ((char *)((void *)v3)) + v5;
            *(uint32_u *)(((char *)(v6)) - 48) = 0xffffffff;
            *(uint32_u *)(((char *)(v6)) - 32) = 0xffffffff;
            *(uint32_u *)(((char *)(v6)) - 16) = 0xffffffff;
            *(uint128_u *)v6 = v_eq32x4(v2, v2);
            *(uint32_u *)(((char *)(v6)) + 16) = 0xffffffff;
            v5 = v5 + 144;
        } while (v5 != 0xd2fc);
        *(uint32_u *)(((char *)((void *)a1)) + 5888 + v4 * 0xbb90 + 0xbb80) = 0;
        v7 = (uint64_t)a1 + 1792 + (v4 << 7);
        *(uint32_u *)(v7 + 116) = 0;
        *(uint64_u *)(v7 + 108) = 0;
        v3 = ((struct s_1438ff840_0 *)(((char *)((void *)v3)) + 0xbb90));
        v4 = v4 + 1;
    } while (v4 != 16);
    a1->f0xbd0cc_32 = 0;
    a1->f0xbd0e0_8 = 0;
    return;
}

int32_t sub_1439085d0(struct s_143908600_0 *a1, uint32_t a2, int32_t a3, uint128_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)((void *)a1)) + ((int64_t)a3 << 7) + 1840);
    return sub_143908600(a1, a2, &local_18, a4);
}

int32_t sub_143908600(struct s_143908600_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    uint32_t v1, v6, v7, v13, v16, v19, v20;
    uint128_t v2, v4, v5, v12;
    uint64_t v3, v8, v9, v10, v11, v17, v18;
    struct s_1451fcd90_0 *v14;
    struct s_1450bc1b0_1 *v15;
    uint64_t local_450;
    uint8_t local_448[25];
    uint128_t local_428;
    uint8_t local_418[72];
    uint8_t local_3d0[818];
    uint8_t local_9e[38];

    if (!(as_f32((uint32_t)a4) > 0.0f)) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a3;
        v3 = sub_143908850(a2);
        v4 = (uint32_t)v2;
        v5 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a1)) + 0xbd040), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)a1)) + 0xbd030), v_fmuladd32x4(*(uint128_t *)(((char *)((void *)a1)) + 0xbd020), v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 0xbd050))));
        local_428 = v5;
        sub_144dece80(((struct s_1401decb0_0 *)(local_418)), &local_428, 0);
        v6 = *(uint32_u *)local_418;
        sub_1452b3070(((struct s_1402232b0_2 *)(local_418)));
        *(uint128_t *)local_418 = v5;
        v7 = *(uint32_u *)&local_418[68];
        if (v7 != 0) {
            v8 = (uint64_t)v7 << 3;
            v9 = (uint64_t)local_3d0;
            v10 = v8;
            do {
                if (*(uint32_u *)v9 == 0x8ff7e5a7) {
                    *(uint32_u *)(v9 + 4) = a4;
                    v11 = (uint64_t)local_3d0;
                    v12 = a1->f0xbd0a0_32;
                    goto L_b9;
                }
                v9 = v9 + 8;
                v10 = v10 - 8;
            } while (v10 != 0);
        }
        sub_14544b920(((struct s_1402232b0_2 *)(local_418)), 0x8ff7e5a7, a4, 1);
        v12 = a1->f0xbd0a0_32;
        v13 = *(uint32_u *)&local_418[68];
        if (v13 != 0) {
            v11 = (uint64_t)local_3d0;
            v8 = (uint64_t)v13 << 3;
            do {
            L_b9:
                if (*(uint32_u *)v11 == 0xcabdf5c7) {
                    *(uint32_u *)(v11 + 4) = v12;
                    goto L_b13;
                }
                v11 = v11 + 8;
                v8 = v8 - 8;
            } while (v8 != 0);
        }
        sub_14544b920(((struct s_1402232b0_2 *)(local_418)), 0xcabdf5c7, v12, 1);
    L_b13:
        *(uint128_t *)local_448 = v5;
        *(uint32_u *)&local_448[16] = v6;
        *(uint32_u *)&local_448[20] = 0xc0ac3556;
        *(uint8_t *)&local_448[24] = 120;
        v14 = (struct s_1451fcd90_0 *)a1->f0xbd000_64;
        v15 = (struct s_1450bc1b0_1 *)a1->f0x5e8_64;
        v16 = (uint32_t)sub_1451fcdb0(v14);
        if (v16 != 0 && v14 != NULL) {
            v17 = 0;
            v18 = v16 - 1;
            do {
                v19 = (uint32_t)(v17 + v18) >> 1;
                v20 = (uint32_t)sub_1451fcd90(v14, v19);
                if (v20 < (uint32_t)v3) {
                    v17 = v19 + 1;
                } else {
                    if (v20 <= (uint32_t)v3) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_450)), v14, a1->f0xbd00c_32, v19);
                        goto L_b23;
                    }
                    v18 = v19 - 1;
                }
            } while ((int32_t)v17 <= (int32_t)v18);
        }
        local_450 = 0xffffffffffffffff;
    L_b23:
        v1 = (uint32_t)sub_141328b20(&g_14aaec160, local_450, v15, ((uint64_t)(local_448)), ((uint64_t)(local_418)), 0, 0, 0);
        sub_144de1380(local_9e);
    }
    return v1;
}

int32_t sub_143908850(uint32_t a1)
{
    return *(uint32_u *)(g_14651e198 + ((uint64_t)a1 << 2));
}

void sub_143908860(struct s_143908860_0 *a1, uint8_t a2)
{
    float v1;
    uint32_t v2;

    if (a2 != 0) {
        return;
    }
    if (a1->f0x608_64 == 0) {
        a1->f0x768_8 = 0;
    }
    if (a1->f0x618_64 == 0) {
        a1->f0x7e8_8 = 0;
    }
    if (a1->f0x628_64 == 0) {
        a1->f0x868_8 = 0;
    }
    if (a1->f0x638_64 == 0) {
        a1->f0x8e8_8 = 0;
    }
    if (a1->f0x648_64 == 0) {
        a1->f0x968_8 = 0;
    }
    if (a1->f0x658_64 == 0) {
        a1->f0x9e8_8 = 0;
    }
    if (a1->f0x668_64 == 0) {
        a1->f0xa68_8 = 0;
    }
    if (a1->f0x678_64 == 0) {
        a1->f0xae8_8 = 0;
    }
    if (a1->f0x688_64 == 0) {
        a1->f0xb68_8 = 0;
    }
    if (a1->f0x698_64 == 0) {
        a1->f0xbe8_8 = 0;
    }
    if (a1->f0x6a8_64 == 0) {
        a1->f0xc68_8 = 0;
    }
    if (a1->f0x6b8_64 == 0) {
        a1->f0xce8_8 = 0;
    }
    if (a1->f0x6c8_64 == 0) {
        a1->f0xd68_8 = 0;
    }
    if (a1->f0x6d8_64 == 0) {
        a1->f0xde8_8 = 0;
    }
    if (a1->f0x6e8_64 == 0) {
        a1->f0xe68_8 = 0;
    }
    if (a1->f0x6f8_64 == 0) {
        a1->f0xee8_8 = 0;
    }
    *(uint32_u *)&g_1490905a0 = 0x3c088889;
    if (a1->f0xbd0dd_8 != 1) {
        if ((a1->f0xbd0dc_8 & 1) != 0) {
            sub_143908cd0(a1); return;
        }
    } else {
        a1->f0xbd0dc_8 = 0;
    }
    v1 = a1->f0xbd080_f32 + *(float_u *)&g_14abbef4c;
    a1->f0xbd080_f32 = v1;
    sub_143907d00(a1, ((char *)((void *)a1)) + 0xbd060, ((char *)((void *)a1)) + 0xbd078, ((char *)((void *)a1)) + 0xbd07c, v1, ((uint64_t)(((char *)((void *)a1)) + 0xbd090)), ((uint64_t)(((char *)((void *)a1)) + 0xbd0dd)), a1->f0xbd070_64, a1->f0xbd0a0_32, a1->f0xbd0a4_32, ((uint64_t)(((char *)((void *)a1)) + 0xbd0d4)));
    v2 = a1->f0xbd0cc_32;
    if (v2 <= 298) {
        a1->f0xbd0cc_32 = v2 + 1;
    }
    if (a1->f0x608_64 != 0 && a1->f0x768_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 0, __noarg);
    }
    if (a1->f0x618_64 != 0 && a1->f0x7e8_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 1, __noarg);
    }
    if (a1->f0x628_64 != 0 && a1->f0x868_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 2, __noarg);
    }
    if (a1->f0x638_64 != 0 && a1->f0x8e8_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 3, __noarg);
    }
    if (a1->f0x648_64 != 0 && a1->f0x968_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 4, __noarg);
    }
    if (a1->f0x658_64 != 0 && a1->f0x9e8_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 5, __noarg);
    }
    if (a1->f0x668_64 != 0 && a1->f0xa68_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 6, __noarg);
    }
    if (a1->f0x678_64 != 0 && a1->f0xae8_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 7, __noarg);
    }
    if (a1->f0x688_64 != 0 && a1->f0xb68_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 8, __noarg);
    }
    if (a1->f0x698_64 != 0 && a1->f0xbe8_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 9, __noarg);
    }
    if (a1->f0x6a8_64 != 0 && a1->f0xc68_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 10, __noarg);
    }
    if (a1->f0x6b8_64 != 0 && a1->f0xce8_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 11, __noarg);
    }
    if (a1->f0x6c8_64 != 0 && a1->f0xd68_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 12, __noarg);
    }
    if (a1->f0x6d8_64 != 0 && a1->f0xde8_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 13, __noarg);
    }
    if (a1->f0x6e8_64 != 0 && a1->f0xe68_8 == 1) {
        sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 14, __noarg);
    }
    if (a1->f0x6f8_64 == 0 || a1->f0xee8_8 != 1) {
        sub_143908cd0(a1); return;
    }
    sub_1438ff840(a1, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0xbd0dc_8, 15, __noarg);
    sub_143908cd0(a1); return;
}

void sub_143908cd0(struct s_143908cd0_0 *a1)
{
    int32_t v1, v2, v8, v20;
    uint64_t v3, v4, v5, v6, v16, v17, v21, v23, v28;
    uint32_t v7, v10, v11, v12, v13, v14, v15, v18;
    void *v9, *v29;
    uint8_t v19, v33;
    uint128_t v22, v24, v25, v26, v30, v31;
    float v27, v32;

    v1 = a1->f0xbd0cc_32;
    if (v1 < 1) {
        return;
    }
    v2 = v1 - 1;
    if (a1->f0xbd0d0_32 == (uint32_t)v2) {
        return;
    }
    v3 = ((uint64_t)(uint32_t)v2 << 4) + ((uint64_t)(uint32_t)v2 << 7);
    v4 = 0;
    v5 = v3;
    v6 = 0xfffffffffffff800;
    v7 = 0;
    v8 = 0;
    do {
        if (v1 > *(int32_u *)(((char *)((void *)a1)) + v4 + 0xd280)) goto continue_b37;
        v9 = ((char *)((void *)a1)) + v5;
        v10 = *(uint32_u *)(((char *)(v9)) + 0x2a40);
        if (v10 == -1) goto continue_b37;
        v11 = *(uint32_u *)(((char *)(v9)) + 0x2a44);
        if (v11 != -1) {
            if (v11 == 2 || ((v11 ^ 1) | v10) == 0) {
                v12 = v11;
                v13 = 1;
                goto L_b16;
            }
            v14 = *(uint32_u *)(((char *)(v9)) + 0x2a48);
            if (v14 != -1) {
                if (v14 == 2 || ((v14 ^ 1) | v10) == 0) {
                    v12 = v14;
                    v13 = 2;
                    goto L_b16;
                }
                v15 = *(uint32_u *)(((char *)(v9)) + 0x2a4c);
                if (v15 != -1) {
                    if (v15 == 2 || ((v15 ^ 1) | v10) == 0) {
                        v12 = v15;
                        v13 = 3;
                        goto L_b16;
                    }
                }
            }
        }
        if (v10 > 2) goto continue_b37;
        v12 = v10;
        v13 = 0;
    L_b16:
        v16 = (uint64_t)v12 << 2;
        v17 = v6 + ((uint64_t)a1 + v16) + 3948;
        v18 = *(uint32_u *)v17;
        if (v18 == 0) {
            v19 = 1;
        } else {
            v20 = *(uint32_u *)(g_14651c880 + v16) + v18;
            v19 = v2 > v20;
        }
        v21 = v5 + ((v13 << 4) + (uint64_t)a1);
        v22 = v_fmuladd32x4(u128(0x3c0000003c000000, 0x3c0000003c000000), v_sitof32x4(v_zext8to32x4(*(uint32_u *)(v21 + 0x29cc))), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v23 = (uint64_t)a1 + (v6 + v16) + 3948;
        v24 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(v21 + 0x2a00)), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v27 = *(float_u *)(g_14651c88c + v16);
        if (v12 == 2) {
            if (v18 != 0 || -3.0f > *(float_u *)(((char *)((void *)a1)) + v6 + 3896) || !(as_f32((uint32_t)v26) >= v27)) goto continue_b37;
            if ((uint8_t)sub_1439085d0(a1, 2, v7, v26) == 0) {
                v28 = sub_1439085d0(a1, 3, v7, 1.0f);
                goto L_b34;
            }
        } else {
            if (v12 != 1) {
                if (!(as_f32((uint32_t)v26) >= v27)) goto continue_b37;
                if (v19 != 1) goto continue_b37;
                v28 = sub_143909120(a1, 1, v7, (uint32_t)v2, (uint32_t)v26);
                goto L_b34;
            }
            v29 = (void *)(v21 + 0x2a0c);
            v30 = v_shuffle32x4(v_fmul32x4(v22, *(uint128_u *)(((char *)((void *)a1)) + v3 + 5952 + (int64_t)*(int32_u *)v29 * 48016 + 4800)), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = f32_max_x86(as_f32((uint32_t)v26), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)) & 0x7fffffff));
            if ((v19 & (v32 >= 0.1f)) == 0) goto continue_b37;
            v33 = (uint8_t)sub_143909120(a1, 0, v7, (uint32_t)v2, v32);
            v8 = v8 + (uint32_t)v33;
            if (v33 == 0) goto continue_b37;
            *(uint32_u *)v17 = v2;
            v23 = ((int64_t)*(int32_u *)v29 << 7) + ((uint64_t)a1 + 1792) + v16 + 108;
        }
        *(uint32_u *)v23 = v2;
        goto continue_b37;
    L_b34:
        if ((uint8_t)v28 != 0) {
            *(uint32_u *)v23 = v2;
        }
    continue_b37:
        v4 = v4 + 0xbb90;
        v5 = v5 + 0xbb90;
        v6 = v6 + 128;
        v7 = v7 + 1;
    } while (v6 != 0);
    if (a1->f0xbd0e0_8 == 0 && v8 >= 6 && a1->f0xbd070_64 != 0) {
        a1->f0xbd0e0_8 = (uint8_t)sub_1439085d0(a1, 6, 0, f32_fma(f32_min_x86(16.0f, (float)v8), 0.09090909f, -0.45454547f));
    }
    a1->f0xbd0d0_32 = v2;
    return;
}

int32_t sub_143909120(struct s_143908600_0 *a1, uint32_t a2, int32_t a3, int32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + (int64_t)a3 * 48016 + (int64_t)a4 * 144 + 0x29c0);
    return sub_143908600(a1, a2, &local_18, v1);
}
