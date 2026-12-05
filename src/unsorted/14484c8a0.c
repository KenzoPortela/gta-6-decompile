#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14484c8a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1412f1d80.h"
#include "unsorted/144dda430.h"
#include "unsorted/144fb9a80.h"
#include "unsorted/14520f7f0.h"
#include "unsorted/1455db8cc.h"

uint128_t sub_14484c8a0(struct s_14484c8a0_0 *a1, struct s_14484c8a0_1 *a2)
{
    v256_t v1, v20, v32, v33, v34, v35, v44;
    void *v2, *v8, *v10, *v12, *v16, *v17, *v19, *v21, *v25, *v26, *v27, *v29, *v30, *v31, *v39, *v41,
        *v43, *v45, *v46, *v47, *v53, *v54, *v56, *v57, *v59, *v60, *v63;
    uint32_t v3, v4, v9, v28, v49, v50;
    uint64_t v5, v6, v7, v23, v24, v37, v38, v48, v51, v52, v58;
    int32_t v11, v36, v55;
    struct s_14484c8a0_33 *v13;
    uint8_t v14, v15;
    uint128_t v18, v42, v62;
    bool v22;
    uint16_t v40;
    struct s_14484c8a0_35 *v61;
    uint8_t local_468[112];
    uint8_t local_3f8[340];
    uint8_t local_298[256];
    uint8_t local_198[228];
    uint8_t local_b4[54];
    uint8_t local_7e[50];

    v1 = *(v256_u *)a1;
    v2 = (void *)a1 + 32;
    *(v256_u *)&local_3f8[32] = *(v256_u *)v2;
    *(v256_u *)local_3f8 = v1;
    v3 = a1->f0x44_32;
    v4 = a1->f0x40_32;
    if (((v4 > 32) | (v3 == 0)) == 0) {
        v5 = 0;
        do {
            v6 = (uint64_t)a1 + 72 + v5;
            v7 = (uint64_t)local_468 + v5;
            *(uint32_u *)(v7 + 184) = *(uint32_u *)v6;
            *(uint32_u *)(v7 + 188) = *(uint32_u *)(v6 + 4);
            v5 = v5 + 8;
        } while (v6 + 8 != (uint64_t)a1 + ((uint64_t)v3 << 3) + 72);
    }
    v8 = (void *)a1 + 352;
    *(uint32_u *)&local_3f8[64] = v4;
    *(uint32_u *)&local_3f8[68] = v3;
    a1->f0x40_64 = 32;
    v9 = a1->f0x150_32;
    *(ptr_u *)&local_468[48] = local_298;
    *(uint32_u *)&local_3f8[336] = v9;
    *(uint64_u *)&local_3f8[328] = a1->f0x148_64;
    memcpy(local_298, v8, 256);
    v10 = (void *)a1 + 608;
    *(ptr_u *)&local_468[56] = local_198;
    *(ptr_u *)&local_468[40] = v10;
    memcpy(local_198, v10, 228);
    v11 = a1->f0x36c_32;
    v12 = (void *)a1 + 836;
    *(uint32_u *)&local_b4[40] = v11;
    if (v11 != 0) {
        memcpy(local_b4, v12, (int64_t)v11 << 2);
    }
    v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    *(ptr_u *)&local_468[80] = local_b4;
    if (v13->f0x8_8 == 0) {
        sub_1455db994();
        v14 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_b4[44] = a1->f0x370_64;
        if (v14 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)&local_b4[44] = a1->f0x370_64;
    }
    v15 = a1->f0x378_8;
    v16 = (void *)a1 + 890;
    *(ptr_u *)&local_468[104] = local_7e;
    *(ptr_u *)&local_468[96] = v16;
    *(uint8_t *)&local_b4[52] = v15;
    *(uint8_t *)&local_b4[53] = a1->f0x379_8;
    sub_14520fcb0(local_7e, v16);
    v17 = (void *)a1 + 892;
    v18 = *(uint128_u *)v17;
    v19 = (void *)a1 + 905;
    *(uint128_u *)&local_7e[15] = *(uint128_u *)v19;
    *(uint128_u *)&local_7e[2] = v18;
    *(uint64_u *)&local_7e[38] = a1->f0x3a0_64;
    *(uint32_u *)&local_7e[46] = a1->f0x3a8_32;
    v20 = *(v256_u *)a2;
    v21 = (void *)a2 + 32;
    *(v256_u *)v2 = *(v256_u *)v21;
    *(v256_u *)a1 = v20;
    v22 = (void *)a2 == a1;
    if (!v22) {
        a1->f0x40_64 = 32;
        v23 = a2->f0x40_64;
        if ((((uint32_t)v23 > 32) | ((uint32_t)(v23 >> 32) == 0)) == 0) {
            if ((uint32_t)(v23 >> 32) > 32) {
                a1->f0x40_32 = (uint32_t)(v23 >> 32);
            }
            v24 = 0;
            do {
                v25 = (void *)a1 + v24;
                v26 = v25 + 72;
                *(uint32_u *)v26 = 0;
                v27 = (void *)a2 + v24;
                *(uint32_u *)v26 = *(uint32_u *)(v27 + 72);
                *(uint32_u *)(v25 + 76) = *(uint32_u *)(v27 + 76);
                v24 = v24 + 8;
            } while ((uint64_t)(uint32_t)(v23 >> 32) << 3 != v24);
            v23 = a2->f0x40_64;
        }
        a1->f0x40_64 = v23;
        a2->f0x40_64 = 32;
    }
    v28 = a2->f0x150_32;
    v29 = (void *)a2 + 608;
    *(uint64_u *)&local_468[72] = 892;
    *(uint64_u *)&local_468[64] = 928;
    a1->f0x150_32 = v28;
    v30 = *(ptr_u *)&local_468[40];
    *(ptr_u *)&local_468[40] = v29;
    a1->f0x148_64 = a2->f0x148_64;
    v31 = (void *)a2 + 352;
    v32 = *(v256_u *)v31;
    *(v256_u *)((void *)a1 + 384) = *(v256_u *)((void *)a2 + 384);
    *(v256_u *)v8 = v32;
    v33 = *(v256_u *)((void *)a2 + 416);
    *(v256_u *)((void *)a1 + 448) = *(v256_u *)((void *)a2 + 448);
    *(v256_u *)((void *)a1 + 416) = v33;
    v34 = *(v256_u *)((void *)a2 + 480);
    *(v256_u *)((void *)a1 + 512) = *(v256_u *)((void *)a2 + 512);
    *(v256_u *)((void *)a1 + 480) = v34;
    v35 = *(v256_u *)((void *)a2 + 576);
    *(v256_u *)((void *)a1 + 544) = *(v256_u *)((void *)a2 + 544);
    *(v256_u *)((void *)a1 + 576) = v35;
    memcpy(v30, v29, 228);
    if (!v22) {
        v36 = a2->f0x36c_32;
        a1->f0x36c_32 = v36;
        if (v36 != 0) {
            v37 = 0;
            do {
                *(uint32_u *)(v12 + v37) = *(uint32_u *)((void *)a2 + v37 + 836);
                v37 = v37 + 4;
            } while ((uint64_t)((int64_t)v36 << 2) != v37);
        }
    }
    v38 = a2->f0x370_64;
    *(ptr_u *)&local_468[72] = (void *)local_3f8 + *(uint64_u *)&local_468[72];
    *(ptr_u *)&local_468[64] = (void *)local_3f8 + *(uint64_u *)&local_468[64];
    v39 = *(ptr_u *)&local_468[96];
    a1->f0x370_64 = v38;
    a1->f0x378_8 = a2->f0x378_8;
    a1->f0x379_8 = a2->f0x379_8;
    v40 = a2->f0x37a_16;
    *(ptr_u *)&local_468[88] = (void *)a2 + 890;
    sub_144fb9a80(v39, v40);
    v41 = (void *)a2 + 892;
    v42 = *(uint128_u *)v41;
    v43 = (void *)a2 + 905;
    *(uint128_u *)v19 = *(uint128_u *)v43;
    *(uint128_u *)v17 = v42;
    a1->f0x3a0_64 = a2->f0x3a0_64;
    a1->f0x3a8_32 = a2->f0x3a8_32;
    v44 = *(v256_u *)&local_3f8[32];
    *(v256_u *)a2 = *(v256_u *)local_3f8;
    *(v256_u *)v21 = v44;
    if ((void *)local_3f8 == a2) {
        v45 = *(ptr_u *)&local_468[48];
        a2->f0x150_32 = *(uint32_u *)&local_3f8[336];
        a2->f0x148_64 = *(uint64_u *)&local_3f8[328];
        memcpy(v31, v45, 256);
        v46 = *(ptr_u *)&local_468[40];
        v47 = *(ptr_u *)&local_468[56];
        v48 = 228;
        memcpy(v46, v47, v48);
    } else {
        v49 = *(uint32_u *)&local_3f8[68];
        v50 = *(uint32_u *)&local_3f8[64];
        if (((v50 > 32) | (v49 == 0)) == 0) {
            v51 = 0;
            do {
                v52 = (uint64_t)local_468 + v51;
                v53 = (void *)a2 + v51;
                *(uint32_u *)(v53 + 72) = *(uint32_u *)(v52 + 184);
                *(uint32_u *)(v53 + 76) = *(uint32_u *)(v52 + 188);
                v51 = v51 + 8;
            } while ((uint64_t)v49 << 3 != v51);
        }
        a2->f0x40_32 = v50;
        a2->f0x44_32 = v49;
        *(uint64_u *)&local_3f8[64] = 32;
        v54 = *(ptr_u *)&local_468[48];
        a2->f0x150_32 = *(uint32_u *)&local_3f8[336];
        a2->f0x148_64 = *(uint64_u *)&local_3f8[328];
        memcpy(v31, v54, 256);
        memcpy(*(uint64_u *)&local_468[40], *(uint64_u *)&local_468[56], 228);
        v55 = *(uint32_u *)&local_b4[40];
        a2->f0x36c_32 = v55;
        if (v55 != 0) {
            v56 = (void *)a2 + 836;
            v57 = *(ptr_u *)&local_468[80];
            v58 = (int64_t)v55 << 2;
            memcpy(v56, v57, v58);
        }
    }
    v59 = *(ptr_u *)&local_468[88];
    a2->f0x370_64 = *(uint64_u *)&local_b4[44];
    a2->f0x378_8 = *(uint8_t *)&local_b4[52];
    a2->f0x379_8 = *(uint8_t *)&local_b4[53];
    sub_144fb9a80(v59, *(uint16_u *)local_7e);
    v60 = *(ptr_u *)&local_468[72];
    v61 = *(ptr_u *)&local_468[64];
    v62 = *(uint128_u *)v60;
    *(uint128_u *)v43 = *(uint128_u *)(v60 + 13);
    *(uint128_u *)v41 = v62;
    a2->f0x3a8_32 = v61->f0x8_32;
    v63 = *(ptr_u *)&local_468[104];
    a2->f0x3a0_64 = v61->f0x0_64;
    sub_144de1380(v63);
    return v62;
}
