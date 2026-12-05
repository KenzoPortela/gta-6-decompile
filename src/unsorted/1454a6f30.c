#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454a6f30.h"
#include "unsorted/140001000.h"
#include "unsorted/14004c170.h"
#include "unsorted/14006afe0.h"
#include "unsorted/1400921b0.h"
#include "unsorted/14013e810.h"
#include "unsorted/140c6bd10.h"
#include "unsorted/144eb8b20.h"
#include "unsorted/144fd37b0.h"
#include "unsorted/144fd37c0.h"
#include "unsorted/144fd3880.h"
#include "unsorted/1455db8cc.h"

void sub_1454a6f30(struct s_1454a6f30_0 *a1, struct s_140c6bd10_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    struct s_1454a6f30_33 *v1;
    int32_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v25, v26, v38;
    int64_t v9, v22, v36, v37;
    void *v12, *v16, *v18, *v35, *v41, *v42, *v48, *v53, *v54, *v57;
    v256_t v13, v14, v44, v45, v46, v49, v50, v51, v58;
    uint32_t v15, v17, v55;
    uint128_t v19, v33, v34;
    uint64_t v20, v21, v24, v27, v28, v30, v31, v32, v39, v40, v56;
    struct s_1454a6f30_34 *v23;
    struct s_144eb9160_0 *v29;
    uint16_t v43, v47, v52;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint8_t local_278[8];
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint8_t local_248[12];
    uint128_t local_238;
    uint8_t local_228[80];
    uint8_t local_1d8[174];
    uint8_t local_128[174];

    v1 = (struct s_1454a6f30_33 *)sub_144fd37b0(a1);
    v2 = *(uint32_u *)a4;
    v3 = a1->f0x3ac_32;
    v4 = a1->f0x3b0_32;
    v5 = v3 < v2 ? v3 : v2;
    a1->f0x3ac_32 = v5;
    if (v4 > 0) {
        v6 = v4 - a3;
        v7 = ~(v6 >> 31) & v6;
        v8 = v5 < v7 ? v5 : v7;
        a1->f0x3ac_32 = v8;
        v9 = (uint32_t)v8;
    } else {
        v9 = (uint32_t)v5;
    }
    if ((v1->f0x0_8 & 2) != 0) {
        v10 = v1->f0x90_32 - a3;
        v11 = v10 > 0 ? ((int32_t)v9 >= v10 ? (uint32_t)v10 : (uint32_t)v9) : 0;
        a1->f0x3ac_32 = v11;
        v9 = (uint32_t)v11;
    }
    if ((int32_t)v9 <= 0) {
        return;
    }
    v12 = (void *)a1 + 32;
    v13 = *(v256_u *)v12;
    v14 = *(v256_u *)((void *)a1 + 64);
    v15 = a6;
    v16 = (void *)a5;
    local_250 = (uint64_t)a4;
    local_258 = (uint64_t)a2;
    local_260 = (uint64_t)&a1->f0x3ac_32;
    local_268 = (uint64_t)v12;
    local_270 = (uint64_t)a1 + 912;
    local_280 = (uint64_t)v16 + 0x2810;
    *(v256_u *)&local_228[48] = v14;
    *(v256_u *)&local_228[16] = v13;
    v17 = a1->f0x268_32;
    v18 = (void *)a1 + 560;
    v19 = *(uint128_t *)v18;
    v20 = 0;
    v21 = 16;
    v22 = 0;
    v23 = (void *)a1 + 940;
    do {
        *(uint64_u *)local_278 = v20;
        v24 = local_280;
        local_288 = v21;
        *(uint128_t *)local_228 = v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0);
        v25 = (uint32_t)v9 - (uint32_t)v22;
        v26 = v25 > 255 ? 256 : v25;
        *(uint64_u *)local_248 = v24;
        v27 = a5;
        *(uint32_u *)&local_248[8] = v26;
        sub_140c6bd10(a1, a2, local_248, v23, v27, (uint32_t)v22, local_228);
        if ((v1->f0x0_8 & 0x40) != 0) {
            if (v22 < (int32_t)v1->f0xe0_32) {
                v28 = local_288;
                v29 = (struct s_144eb9160_0 *)local_280;
                local_290 = v22;
                do {
                    v30 = v1->f0xd8_64 + v28;
                    v31 = *(uint64_u *)(v30 - 12);
                    v32 = *(uint64_u *)v30;
                    v33 = *(uint32_u *)(v30 - 4);
                    v34 = v_shuffle32x4(insert128((uint128_t)*(uint32_u *)(v30 - 16), v31, 64, 64), (uint128_t)v31, 0, 2, 5, 7);
                    *(uint128_t *)v29 = v_shuffle32x4(v34, *(uint128_u *)v29, 0, 1, 2, 7);
                    v35 = (void *)v29 + 16;
                    *(uint128_t *)v35 = v_shuffle32x4(v34, *(uint128_u *)v35, 0, 1, 2, 7);
                    local_238 = v_shuffle32x4(v_shuffle32x4(insert128(v33, v32, 64, 64), (uint128_t)v32, 0, 2, 5, 7), v33, 0, 1, 2, 4);
                    sub_144eb9160(v29, &local_238);
                    v36 = (int32_t)v1->f0xe0_32;
                    v37 = local_290 + 1;
                    local_290 = v37;
                    v29 = (void *)v29 + 176;
                    v28 = v28 + 24;
                } while (v37 < v36);
            }
        }
        if ((uint64_t)v22 == (uint32_t)v9) goto continue_1454a71d6;
        v38 = (uint32_t)v9 + *(uint32_u *)local_278;
        v39 = 0;
        do {
            v40 = (uint64_t)v16 + 0x289c + v39;
            v41 = (void *)(v40 - 140);
            v42 = (void *)(v40 - 2);
            v43 = *(uint16_u *)v42;
            if ((v43 >> 13) & 1) {
                v44 = *(v256_u *)v41;
                v45 = *(v256_u *)(v40 - 108);
                v46 = *(v256_u *)(v40 - 76);
                *(v256_u *)&local_128[96] = *(v256_u *)(v40 - 44);
                *(v256_u *)&local_128[64] = v46;
                *(v256_u *)&local_128[32] = v45;
                *(v256_u *)local_128 = v44;
                *(uint64_u *)&local_128[128] = *(uint64_u *)(v40 - 12);
                *(uint16_u *)&local_128[136] = *(uint16_u *)(v40 - 4);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v47 = *(uint16_u *)v42;
                } else {
                    v47 = v43;
                }
                v48 = (void *)local_270;
                *(uint16_u *)&local_128[138] = v47;
                *(v256_u *)&local_128[140] = *(v256_u *)v40;
                *(uint16_u *)&local_128[172] = *(uint16_u *)(v40 + 32);
                sub_144fd3880(v48, local_128);
            } else {
                v49 = *(v256_u *)v41;
                v50 = *(v256_u *)(v40 - 108);
                v51 = *(v256_u *)(v40 - 76);
                *(v256_u *)&local_1d8[96] = *(v256_u *)(v40 - 44);
                *(v256_u *)&local_1d8[64] = v51;
                *(v256_u *)&local_1d8[32] = v50;
                *(v256_u *)local_1d8 = v49;
                *(uint16_u *)&local_1d8[136] = *(uint16_u *)(v40 - 4);
                *(uint64_u *)&local_1d8[128] = *(uint64_u *)(v40 - 12);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v52 = *(uint16_u *)v42;
                } else {
                    v52 = v43;
                }
                *(uint16_u *)&local_1d8[138] = v52;
                v53 = (void *)local_270;
                *(uint16_u *)&local_1d8[172] = *(uint16_u *)(v40 + 32);
                *(v256_u *)&local_1d8[140] = *(v256_u *)v40;
                sub_144fd37c0(v53, local_1d8);
            }
            v39 = v39 + 176;
        } while ((uint64_t)((v38 > 255 ? 256 : (int64_t)v38) * 176) != v39);
    continue_1454a71d6:
        v54 = (void *)local_250;
        v23 = (struct s_1454a6f30_34 *)local_260;
        v55 = *(uint64_u *)local_278;
        v56 = local_288;
        a2 = (struct s_140c6bd10_1 *)local_258;
        v22 = v22 + 256;
        *(uint32_u *)v54 = *(uint32_u *)v54 - v26;
        v9 = (int32_t)v23->f0x0_32;
        v20 = v55 - 256;
        v21 = v56 + 6144;
    } while (v22 < v9);
    a1->f0x268_32 = v17;
    v57 = (void *)local_268;
    v58 = *(v256_u *)&local_228[16];
    *(v256_u *)(v57 + 32) = *(v256_u *)&local_228[48];
    *(v256_u *)v57 = v58;
    *(uint128_t *)v18 = v19;
    return;
}
