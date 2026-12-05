#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144804040.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/1403559d0.h"
#include "unsorted/14061bec0.h"
#include "unsorted/140ef85a0.h"
#include "unsorted/141991e20.h"
#include "unsorted/1447e94e0.h"
#include "unsorted/144802420.h"
#include "unsorted/144803fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453fbfb0.h"
#include "unsorted/1458dce90.h"
#include "unsorted/145ceb960.h"

void sub_144804040(struct s_144804040_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v15, v21, v22, v23, v26, v32, v35, v38, v41, v53, v55, v56;
    void *v2, *v3, *v4, *v6, *v10, *v12, *v14, *v20, *v25, *v34, *v37, *v40, *v43, *v48, *v50, *v51;
    struct s_144804040_33 *v5;
    struct s_144804040_34 *v7;
    struct s_144804040_35 *v8;
    struct s_144803fc0_1 *v9;
    uint16_t v11, v45, v49, v52;
    uint64_t v13, v16, v17, v24, v27, v28, v30, v33, v36, v39, v42, v46, v47, v54, v57;
    v256_t v18, v19;
    struct s_144804040_36 *v29;
    float v31;
    struct s_144804040_32 *v44;
    uint32_t local_98;
    uint8_t local_94[12];
    uint8_t local_88[48];

    v1 = a5;
    local_98 = a3;
    *(uint64_u *)&local_94[4] = a2;
    a1->f0x300_32 = a1->f0x300_32 + 1;
    v2 = (void *)a1->f0x118_64;
    v3 = *(ptr_u *)(a1->f0x2f8_64 + 8);
    v4 = v3 + ((uint64_t)(a3 >> 16) << 3);
    v5 = (struct s_144804040_33 *)sub_140ef85a0(v2, v3, *(uint32_u *)(v4 + 4));
    v6 = v3 + ((uint64_t)(v1 >> 16) << 3);
    v7 = (struct s_144804040_34 *)sub_140ef85a0(v2, v3, *(uint32_u *)(v6 + 4));
    *(uint32_u *)local_94 = 0;
    v8 = (struct s_144804040_35 *)sub_1447e97a0(local_94, (void *)a1 + 552, (void *)a1 + 600);
    v9 = (struct s_144803fc0_1 *)a7;
    *(uint64_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[40] = 0x7cf0bdc27e967699;
    v10 = (void *)a6;
    *(uint128_t *)local_88 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)(uint16_t)(*(uint16_u *)(v4 + 2) + v5->f0x24_16), 0, 1, 2, 4);
    *(uint128_t *)&local_88[16] = v_shuffle32x4(*(uint128_t *)v10, (uint128_t)(uint16_t)(*(uint16_u *)(v6 + 2) + v7->f0x24_16), 0, 1, 2, 4);
    sub_144803fc0(local_88, v9);
    v11 = v8->f0x10_16;
    v12 = (void *)v8->f0x8_64;
    if (v11 != v8->f0x12_16) {
        v13 = v11;
        v14 = v12;
    } else {
        v15 = (uint32_t)v11 + 16;
        v14 = (void *)sub_144d9c140(16, (uint64_t)(v15 << 4) * 3);
        v16 = (uint64_t)((uint32_t)v11 << 4) * 3;
        memcpy(v14, v12, v16);
        v17 = v16 + (uint64_t)v14;
        if (v14 != NULL) {
            *(uint64_u *)(v17 + 32) = 0;
            *(v256_u *)v17 = v256(0, 0, 0, 0);
            *(uint64_u *)(v17 + 40) = 0x7cf0bdc27e967699;
        }
        *(v256_u *)(v17 + 48) = v256(0, 0, 0, 0);
        *(uint64_u *)(v17 + 80) = 0;
        *(uint64_u *)(v17 + 88) = 0x7cf0bdc27e967699;
        *(v256_u *)(v17 + 96) = v256(0, 0, 0, 0);
        *(uint64_u *)(v17 + 128) = 0;
        *(uint64_u *)(v17 + 136) = 0x7cf0bdc27e967699;
        *(v256_u *)(v17 + 144) = v256(0, 0, 0, 0);
        *(uint64_u *)(v17 + 176) = 0;
        *(uint64_u *)(v17 + 184) = 0x7cf0bdc27e967699;
        *(v256_u *)(v17 + 192) = v256(0, 0, 0, 0);
        *(uint64_u *)(v17 + 224) = 0;
        *(uint64_u *)(v17 + 232) = 0x7cf0bdc27e967699;
        *(v256_u *)(v17 + 240) = v256(0, 0, 0, 0);
        *(uint64_u *)(v17 + 272) = 0;
        *(uint64_u *)(v17 + 280) = 0x7cf0bdc27e967699;
        *(v256_u *)(v17 + 288) = v256(0, 0, 0, 0);
        *(uint64_u *)(v17 + 320) = 0;
        *(uint64_u *)(v17 + 328) = 0x7cf0bdc27e967699;
        *(v256_u *)(v17 + 336) = v256(0, 0, 0, 0);
        *(uint64_u *)(v17 + 368) = 0;
        *(uint64_u *)(v17 + 376) = 0x7cf0bdc27e967699;
        *(v256_u *)(v17 + 384) = v256(0, 0, 0, 0);
        *(uint64_u *)(v17 + 416) = 0;
        *(uint64_u *)(v17 + 424) = 0x7cf0bdc27e967699;
        *(v256_u *)(v17 + 432) = v256(0, 0, 0, 0);
        *(uint64_u *)(v17 + 464) = 0;
        *(uint64_u *)(v17 + 472) = 0x7cf0bdc27e967699;
        *(v256_u *)(v17 + 480) = v256(0, 0, 0, 0);
        *(uint64_u *)(v17 + 512) = 0;
        *(uint64_u *)(v17 + 520) = 0x7cf0bdc27e967699;
        *(v256_u *)(v17 + 528) = v256(0, 0, 0, 0);
        *(uint64_u *)(v17 + 560) = 0;
        *(uint64_u *)(v17 + 568) = 0x7cf0bdc27e967699;
        *(v256_u *)(v17 + 576) = v256(0, 0, 0, 0);
        *(uint64_u *)(v17 + 608) = 0;
        *(uint64_u *)(v17 + 616) = 0x7cf0bdc27e967699;
        *(v256_u *)(v17 + 624) = v256(0, 0, 0, 0);
        *(uint64_u *)(v17 + 656) = 0;
        *(uint64_u *)(v17 + 664) = 0x7cf0bdc27e967699;
        *(v256_u *)(v17 + 672) = v256(0, 0, 0, 0);
        *(uint64_u *)(v17 + 704) = 0;
        *(uint64_u *)(v17 + 712) = 0x7cf0bdc27e967699;
        *(v256_u *)(v17 + 720) = v256(0, 0, 0, 0);
        *(uint64_u *)(v17 + 752) = 0;
        *(uint64_u *)(v17 + 760) = 0x7cf0bdc27e967699;
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
        v8->f0x12_16 = v15;
        v8->f0x8_64 = (uint64_t)v14;
        v13 = v8->f0x10_16;
    }
    v8->f0x10_16 = v13 + 1;
    v18 = *(v256_u *)local_88;
    v19 = *(v256_u *)&local_88[16];
    v20 = v14 + ((uint32_t)((uint64_t)(uint16_t)v13 * 3) << 4);
    *(v256_u *)(v20 + 16) = v19;
    *(v256_u *)v20 = v18;
    v21 = (uint32_t)VCALL(v8, 2)(v8, trunc128_256(v19));
    v22 = v8->f0x1c_32;
    if (v22 < v21) {
        if (v8->f0x18_32 >= v21) {
            v23 = v22;
            v24 = v21;
            v25 = (void *)v8->f0x20_64;
        } else {
            v25 = (void *)sub_144d9c140(4, (uint64_t)v21 << 4);
            v26 = v8->f0x1c_32;
            if (v26 != 0) {
                memcpy(v25, v8->f0x20_64, (uint64_t)v26 << 4);
            }
            v27 = v8->f0x20_64;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            v8->f0x20_64 = (uint64_t)v25;
            v8->f0x18_32 = v21;
            v23 = v8->f0x1c_32;
            v24 = v21;
        }
        if (v23 != v21) {
            v28 = (uint64_t)v23 << 4;
            v29 = v25 + v28;
            v30 = (v24 << 4) - v28;
            do {
                if (v29 != NULL) {
                    v29->f0x0_64 = 0;
                    v29->f0x8_32 = 0;
                }
                v29 = (void *)v29 + 16;
                v30 = v30 - 16;
            } while (v30 != 0);
        }
    }
    v8->f0x1c_32 = v21;
    v31 = f32_sqrt(*(float_u *)&local_88[44]);
    v32 = v8->f0x2c_32;
    if (v32 != v8->f0x28_32) {
        v33 = v32;
    } else {
        sub_145ceb960((void *)v8 + 40, (v32 > 1 ? v32 >> 1 : 1) + v32);
        v33 = v8->f0x2c_32;
    }
    v34 = (void *)v8->f0x30_64;
    v8->f0x2c_32 = v33 + 1;
    *(float_u *)(v34 + ((uint64_t)(uint32_t)v33 << 2)) = v31;
    v35 = v8->f0x3c_32;
    if (v35 != v8->f0x38_32) {
        v36 = v35;
    } else {
        sub_145ceb960((void *)v8 + 56, (v35 > 1 ? v35 >> 1 : 1) + v35);
        v36 = v8->f0x3c_32;
    }
    v37 = (void *)v8->f0x40_64;
    v8->f0x3c_32 = v36 + 1;
    *(float_u *)(v37 + ((uint64_t)(uint32_t)v36 << 2)) = v31;
    v38 = v8->f0x4c_32;
    if (v38 != v8->f0x48_32) {
        v39 = v38;
    } else {
        sub_145ceb960((void *)v8 + 72, (v38 > 1 ? v38 >> 1 : 1) + v38);
        v39 = v8->f0x4c_32;
    }
    v40 = (void *)v8->f0x50_64;
    v8->f0x4c_32 = v39 + 1;
    *(float_u *)(v40 + ((uint64_t)(uint32_t)v39 << 2)) = v31;
    v41 = v8->f0x5c_32;
    if (v41 != v8->f0x58_32) {
        v42 = v41;
    } else {
        sub_1458dce90((void *)v8 + 88, (v41 > 1 ? v41 >> 1 : 1) + v41);
        v42 = v8->f0x5c_32;
    }
    v43 = (void *)v8->f0x60_64;
    v8->f0x5c_32 = v42 + 1;
    *(v256_u *)(v43 + ((uint64_t)(uint32_t)v42 << 5)) = v256(0, 0, 0, 0);
    v44 = (struct s_144804040_32 *)a1->f0x2f8_64;
    if (v44->f0x10_16 == 0) {
        sub_1453fbfb0(v44);
    }
    v45 = v44->f0x12_16;
    v46 = (uint64_t)v45 << 3;
    v47 = v44->f0x8_64 + v46;
    *(uint16_u *)v47 = ((uint32_t)*(uint16_u *)v47 & 0xfffffff0) + 21;
    v48 = (void *)(v47 + 2);
    v49 = *(uint16_u *)v48;
    v50 = (void *)(v47 + 4);
    *(uint16_u *)(v44->f0x8_64 + ((uint64_t)*(uint16_u *)v50 << 3) + 2) = v49;
    *(uint16_u *)(v44->f0x8_64 + ((uint64_t)v49 << 3) + 4) = *(uint16_u *)v50;
    v51 = *(ptr_u *)&local_94[4];
    v44->f0x12_16 = *(uint16_u *)v48;
    v44->f0x10_16 = v44->f0x10_16 - 1;
    v52 = *(uint16_u *)local_94;
    v53 = ((uint32_t)*(uint16_u *)v47 & 0xfffffff0) + (uint64_t)((uint32_t)v45 << 16) + 5;
    *(uint32_u *)v51 = v53;
    v54 = *(uint64_u *)(a1->f0x2f8_64 + 8) + v46;
    *(uint16_u *)(v54 + 4) = v52;
    *(uint16_u *)(v54 + 2) = v21 - 1;
    v55 = local_98;
    v56 = a5;
    v57 = ((int64_t)(int32_t)v21 << 4) + v8->f0x20_64;
    *(uint32_u *)(v57 - 16) = v53;
    *(uint32_u *)(v57 - 12) = v55;
    *(uint32_u *)(v57 - 8) = v56;
    return;
}
