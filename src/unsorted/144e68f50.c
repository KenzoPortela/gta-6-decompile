#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e68f50.h"
#include "unsorted/140001000.h"
#include "unsorted/14004b990.h"
#include "unsorted/1403e2320.h"
#include "unsorted/144e695b0.h"
#include "unsorted/144e695f0.h"
#include "unsorted/144ea5d30.h"
#include "unsorted/1455c0020.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_144e68f50(void *a1)
{
    void *v1, *v6, *v7, *v14, *v18, *v19, *v20, *v21, *v28;
    uint32_t v2, v3, v4, v17, v23, v27, v37, v49, v51, v53, v54;
    uint128_t v5, v8, v9, v10, v13, v15, v22, v24, v25, v29, v30, v31, v33, v34, v35, v36, v41, v42, v43,
        v58;
    uint64_t v11, v26, v38, v39, v40, v48, v50, v52, v55, v56, v57, v59, v60, v61;
    v256_t v12, v16, v62, v63;
    float v32, v44, v45, v46, v47;
    uint8_t local_1d08[144];
    uint8_t local_1c78[112];
    uint8_t local_1bf8[776];
    uint8_t local_18f0[240];
    uint8_t local_1800[5908];

    __chkstk();
    *(uint32_u *)&local_1800[5904] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v1 = *(ptr_u *)&g_1488cd9c8;
    v2 = *(uint32_u *)v1;
    v3 = *(uint32_u *)*(uint64_u *)&g_1488cd9d0;
    if (v2 == v3) {
        v4 = v2;
        *(uint32_u *)v1 = v4;
        return;
    }
    v5 = *(uint128_t *)&g_1488cd920;
    v6 = *(ptr_u *)&g_1488cd9f8;
    v7 = *(ptr_u *)&g_1488cda00;
    v8 = *(uint128_t *)&g_1488cd970;
    v9 = *(uint128_t *)&g_1488cd980;
    v10 = *(uint128_t *)&g_1488cd990;
    *(ptr_u *)&local_1d08[56] = v6;
    v11 = *(uint32_u *)v6;
    v12 = *(v256_u *)(v7 + 16);
    *(ptr_u *)&local_1d08[40] = v7;
    *(uint128_t *)&local_1d08[128] = v5;
    v13 = *(uint128_t *)&g_1488cd930;
    *(uint64_u *)&local_1d08[32] = (v11 << 1) + *(uint64_u *)&g_1488cd9f0;
    v14 = *(ptr_u *)&g_1488cda08;
    *(uint128_t *)&local_1d08[112] = v13;
    v15 = *(uint128_t *)&g_1488cd940;
    *(ptr_u *)&local_1d08[48] = v14;
    *(uint128_t *)&local_1d08[96] = v15;
    *(uint128_t *)&local_1d08[80] = *(uint128_t *)&g_1488cd950;
    *(uint128_t *)&local_1d08[64] = *(uint128_t *)&g_1488cd960;
    *(v256_u *)&local_1c78[64] = *(v256_u *)v7;
    *(v256_u *)&local_1c78[80] = v12;
    v16 = *(v256_u *)(v14 + 16);
    *(v256_u *)&local_1c78[16] = *(v256_u *)v14;
    *(v256_u *)&local_1c78[32] = v16;
    if (v2 >= v3) {
        v17 = 0;
        v18 = *(ptr_u *)&local_1d08[32];
        v19 = *(ptr_u *)&local_1d08[40];
        v20 = *(ptr_u *)&local_1d08[48];
        v21 = *(ptr_u *)&local_1d08[56];
    } else {
        v22 = *(uint128_t *)&g_1488cd9b0;
        v23 = *(uint32_u *)&g_1488cd9d8;
        v24 = *(uint128_t *)&g_1488cd9e0;
        v25 = *(uint32_u *)&g_1488cd9c0;
        v26 = v2;
        v27 = 0;
        do {
            v28 = a1 + v26 * 976;
            if ((uint8_t)sub_144ea5d30(*(uint32_u *)(v28 + 132)) == 0) goto continue_b5;
            v29 = *(uint128_t *)v28;
            v30 = v_shuffle32x4(v_fmul32x4(v29, v22), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = as_f32((uint32_t)sub_144e695b0(v28));
            if (!(as_f32((uint32_t)v_shuffle32x4(v22, v22, 3, 3, 7, 7)) + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > v32) || (v33 = v_shuffle32x4(v29, v29, 2, 2, 6, 6), v34 = v_shuffle32x4(v29, v29, 1, 1, 5, 5), v35 = (uint32_t)v29, v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0), (v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v36, *(uint128_u *)&local_1d08[128], v_fmuladd32x4(v34, *(uint128_u *)&local_1d08[112], v_fmuladd32x4(v33, *(uint128_u *)&local_1d08[96], *(uint128_t *)&local_1d08[80]))), v_fmuladd32x4(v36, *(uint128_u *)&local_1d08[64], v_fmuladd32x4(v8, v34, v_fmuladd32x4(v9, v33, v10)))), v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) goto continue_b5;
            v37 = *(uint32_u *)(v28 + 124);
            if ((v37 & 0x20000) != 0 || (*(uint8_t *)(v28 + 129) & 8) != 0) goto continue_b5;
            v38 = *(uint64_u *)(v28 + 832);
            if ((((v37 & 0x180) == 0) | (v38 == 0) | (v23 == 0)) == 0) {
                v39 = 0;
                do {
                    if (*(uint64_u *)(g_148872280 + v39) == v38) {
                        v40 = (uint64_t)local_1d08 + ((uint64_t)((uint32_t)v26 >> 5) << 2) + 160;
                        *(uint32_u *)v40 = *(uint32_u *)v40 | ((uint32_t)1 << ((uint8_t)v26 & 0x1f));
                        break;
                    }
                    v39 = v39 + 976;
                } while ((uint64_t)v23 * 976 != v39);
            }
            v41 = v_fsub32x4(v24, v29);
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
            v45 = as_f32(rsqrtss(as_u32(v44)));
            v46 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v44) & as_u32(f32_fma(f32_fma(v45 * v45 * v44, -0.5f, 0.5f), v45, v45) * v44));
            if (!(v46 > 0.0f)) {
                v47 = 100000.0f;
            } else {
                v47 = v32 / v46;
            }
            *(uint128_t *)local_1c78 = v24;
            if ((uint8_t)sub_144e695f0(v28, local_1c78, v25, -1.0f) != 0) {
                v48 = (uint64_t)local_1d08 + ((uint64_t)((uint32_t)v26 >> 5) << 2) + 208;
                *(uint32_u *)v48 = *(uint32_u *)v48 | ((uint32_t)1 << ((uint8_t)v26 & 0x1f));
                v47 = v47 + 100000.0f;
            }
            v49 = *(uint32_u *)(v28 + 840);
            v50 = (uint64_t)local_1d08 + ((int64_t)(int32_t)v27 << 4);
            *(uint16_u *)(v50 + 1048) = v26;
            *(float_u *)(v50 + 1056) = v47;
            *(uint32_u *)(v50 + 1060) = v49;
            v27 = v27 + 1;
        continue_b5:
            v26 = v26 + 1;
        } while (v26 != v3);
        *(uint32_u *)&local_1800[5904] = v27;
        if ((int32_t)v27 < 1) {
            v17 = 0;
            v18 = *(ptr_u *)&local_1d08[32];
            v19 = *(ptr_u *)&local_1d08[40];
            v20 = *(ptr_u *)&local_1d08[48];
            v21 = *(ptr_u *)&local_1d08[56];
        } else {
            qsort(local_18f0, v27, 16, sub_1455c0020);
            v51 = *(uint32_u *)&local_1800[5904];
            v21 = *(ptr_u *)&local_1d08[56];
            v20 = *(ptr_u *)&local_1d08[48];
            v19 = *(ptr_u *)&local_1d08[40];
            v18 = *(ptr_u *)&local_1d08[32];
            if ((int32_t)v51 < 1) {
                v17 = 0;
            } else {
                if (v51 < 17) {
                    v52 = 0;
                    v53 = 0;
                } else {
                    v54 = v51 & 0xf;
                    v52 = (int32_t)v51 - (v54 != 0 ? (uint64_t)v54 : 16);
                    v55 = (uint64_t)local_1800;
                    v56 = 0;
                    do {
                        v57 = v56 + 16;
                        v58 = insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)*(uint32_u *)(v55 - 240), *(uint16_u *)(v55 - 224), 16, 16), *(uint16_u *)(v55 - 208), 32, 16), *(uint16_u *)(v55 - 192), 48, 16), *(uint16_u *)(v55 - 176), 64, 16), *(uint16_u *)(v55 - 160), 80, 16), *(uint16_u *)(v55 - 144), 96, 16), *(uint16_u *)(v55 - 128), 112, 16);
                        v59 = (uint64_t)local_1d08 + ((uint64_t)((uint32_t)v56 & 0xfffffff0) << 1);
                        *(uint128_t *)(v59 + 288) = insert128(insert128(insert128(insert128(insert128(insert128(insert128((uint128_t)*(uint32_u *)(v55 - 112), *(uint16_u *)(v55 - 96), 16, 16), *(uint16_u *)(v55 - 80), 32, 16), *(uint16_u *)(v55 - 64), 48, 16), *(uint16_u *)(v55 - 48), 64, 16), *(uint16_u *)(v55 - 32), 80, 16), *(uint16_u *)(v55 - 16), 96, 16), *(uint16_u *)v55, 112, 16);
                        *(uint128_t *)(v59 + 272) = v58;
                        v55 = v55 + 256;
                        v56 = v57;
                    } while (v52 != v56);
                    v53 = v52;
                }
                v60 = (uint64_t)local_1d08 + (v52 << 4) + 1048;
                v61 = (int32_t)v51 - v52;
                do {
                    v17 = v53 + 1;
                    *(uint16_u *)(local_1d08 + ((uint64_t)v53 << 1) + 272) = *(uint16_u *)v60;
                    v60 = v60 + 16;
                    v53 = v17;
                    v61 = v61 - 1;
                } while (v61 != 0);
            }
        }
    }
    memcpy(v18, local_1bf8, (uint64_t)v17 << 1);
    v62 = *(v256_u *)&local_1c78[64];
    *(v256_u *)(v19 + 16) = *(v256_u *)&local_1c78[80];
    *(v256_u *)v19 = v62;
    v63 = *(v256_u *)&local_1c78[16];
    *(v256_u *)(v20 + 16) = *(v256_u *)&local_1c78[32];
    *(v256_u *)v20 = v63;
    *(uint32_u *)v21 = *(uint32_u *)v21 + v17;
    v4 = *(uint32_u *)*(uint64_u *)&g_1488cd9d0;
    v1 = *(ptr_u *)&g_1488cd9c8;
    *(uint32_u *)v1 = v4;
    return;
}
