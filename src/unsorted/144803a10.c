#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144803a10.h"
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
#include "unsorted/145f29e10.h"

void sub_144803a10(struct s_144803a10_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_144803fc0_1 *v1;
    void *v2, *v3, *v4, *v8, *v10, *v16, *v21, *v30, *v33, *v36, *v39, *v44, *v46, *v47;
    struct s_144803a10_33 *v5;
    struct s_144803a10_34 *v6;
    uint16_t v7, v41, v45, v48;
    uint64_t v9, v12, v13, v20, v23, v24, v26, v29, v32, v35, v38, v42, v43, v50, v52;
    uint32_t v11, v17, v18, v19, v22, v27, v31, v34, v37, v49, v51;
    v256_t v14, v15;
    struct s_144803a10_35 *v25;
    uint128_t v28;
    struct s_144803a10_32 *v40;
    uint32_t local_98;
    uint8_t local_94[12];
    uint8_t local_88[48];

    a1->f0x300_32 = a1->f0x300_32 + 1;
    local_98 = a3;
    v1 = (struct s_144803fc0_1 *)a6;
    v2 = (void *)a5;
    *(uint64_u *)&local_94[4] = a2;
    v3 = *(ptr_u *)(a1->f0x2f8_64 + 8);
    v4 = v3 + ((uint64_t)(a3 >> 16) << 3);
    v5 = (struct s_144803a10_33 *)sub_140ef85a0(a1->f0x118_64, v3, *(uint32_u *)(v4 + 4));
    *(uint32_u *)local_94 = 0;
    v6 = (struct s_144803a10_34 *)sub_1447e94e0(local_94, (void *)a1 + 552, (void *)a1 + 600);
    *(uint64_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[40] = 0x7cf0bdc27e967699;
    *(uint128_t *)local_88 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)(uint16_t)(*(uint16_u *)(v4 + 2) + v5->f0x24_16), 0, 1, 2, 4);
    *(uint128_t *)&local_88[16] = *(uint128_t *)v2;
    sub_144803fc0(local_88, v1);
    v7 = v6->f0x10_16;
    v8 = (void *)v6->f0x8_64;
    if (v7 != v6->f0x12_16) {
        v9 = v7;
        v10 = v8;
    } else {
        v11 = (uint32_t)v7 + 16;
        v10 = (void *)sub_144d9c140(16, (uint64_t)(v11 << 4) * 3);
        v12 = (uint64_t)((uint32_t)v7 << 4) * 3;
        memcpy(v10, v8, v12);
        v13 = v12 + (uint64_t)v10;
        if (v10 != NULL) {
            *(uint64_u *)(v13 + 32) = 0;
            *(v256_u *)v13 = v256(0, 0, 0, 0);
            *(uint64_u *)(v13 + 40) = 0x7cf0bdc27e967699;
        }
        *(v256_u *)(v13 + 48) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 80) = 0;
        *(uint64_u *)(v13 + 88) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 96) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 128) = 0;
        *(uint64_u *)(v13 + 136) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 144) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 176) = 0;
        *(uint64_u *)(v13 + 184) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 192) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 224) = 0;
        *(uint64_u *)(v13 + 232) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 240) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 272) = 0;
        *(uint64_u *)(v13 + 280) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 288) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 320) = 0;
        *(uint64_u *)(v13 + 328) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 336) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 368) = 0;
        *(uint64_u *)(v13 + 376) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 384) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 416) = 0;
        *(uint64_u *)(v13 + 424) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 432) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 464) = 0;
        *(uint64_u *)(v13 + 472) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 480) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 512) = 0;
        *(uint64_u *)(v13 + 520) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 528) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 560) = 0;
        *(uint64_u *)(v13 + 568) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 576) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 608) = 0;
        *(uint64_u *)(v13 + 616) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 624) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 656) = 0;
        *(uint64_u *)(v13 + 664) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 672) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 704) = 0;
        *(uint64_u *)(v13 + 712) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 720) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 752) = 0;
        *(uint64_u *)(v13 + 760) = 0x7cf0bdc27e967699;
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
        v6->f0x12_16 = v11;
        v6->f0x8_64 = (uint64_t)v10;
        v9 = v6->f0x10_16;
    }
    v6->f0x10_16 = v9 + 1;
    v14 = *(v256_u *)local_88;
    v15 = *(v256_u *)&local_88[16];
    v16 = v10 + ((uint32_t)((uint64_t)(uint16_t)v9 * 3) << 4);
    *(v256_u *)(v16 + 16) = v15;
    *(v256_u *)v16 = v14;
    v17 = (uint32_t)VCALL(v6, 2)(v6, trunc128_256(v15));
    v18 = v6->f0x1c_32;
    if (v18 < v17) {
        if (v6->f0x18_32 >= v17) {
            v19 = v18;
            v20 = v17;
            v21 = (void *)v6->f0x20_64;
        } else {
            v21 = (void *)sub_144d9c140(4, (uint64_t)v17 << 4);
            v22 = v6->f0x1c_32;
            if (v22 != 0) {
                memcpy(v21, v6->f0x20_64, (uint64_t)v22 << 4);
            }
            v23 = v6->f0x20_64;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            v6->f0x20_64 = (uint64_t)v21;
            v6->f0x18_32 = v17;
            v19 = v6->f0x1c_32;
            v20 = v17;
        }
        if (v19 != v17) {
            v24 = (uint64_t)v19 << 4;
            v25 = v21 + v24;
            v26 = (v20 << 4) - v24;
            do {
                if (v25 != NULL) {
                    v25->f0x0_64 = 0;
                    v25->f0x8_32 = 0;
                }
                v25 = (void *)v25 + 16;
                v26 = v26 - 16;
            } while (v26 != 0);
        }
    }
    v6->f0x1c_32 = v17;
    v27 = v6->f0x2c_32;
    v28 = v_shuffle32x4(*(uint128_t *)&local_88[16], insert128(__clobbered_xmm2, as_u32(f32_sqrt(*(float_u *)&local_88[44])), 0, 32), 0, 1, 2, 4);
    if (v27 != v6->f0x28_32) {
        v29 = v27;
    } else {
        sub_145f29e10((void *)v6 + 40, (v27 > 1 ? v27 >> 1 : 1) + v27);
        v29 = v6->f0x2c_32;
    }
    v30 = (void *)v6->f0x30_64;
    v6->f0x2c_32 = v29 + 1;
    *(uint128_t *)(v30 + ((uint64_t)(uint32_t)v29 << 4)) = v28;
    v31 = v6->f0x3c_32;
    if (v31 != v6->f0x38_32) {
        v32 = v31;
    } else {
        sub_145f29e10((void *)v6 + 56, (v31 > 1 ? v31 >> 1 : 1) + v31);
        v32 = v6->f0x3c_32;
    }
    v33 = (void *)v6->f0x40_64;
    v6->f0x3c_32 = v32 + 1;
    *(uint128_t *)(v33 + ((uint64_t)(uint32_t)v32 << 4)) = v28;
    v34 = v6->f0x4c_32;
    if (v34 != v6->f0x48_32) {
        v35 = v34;
    } else {
        sub_145f29e10((void *)v6 + 72, (v34 > 1 ? v34 >> 1 : 1) + v34);
        v35 = v6->f0x4c_32;
    }
    v36 = (void *)v6->f0x50_64;
    v6->f0x4c_32 = v35 + 1;
    *(uint128_t *)(v36 + ((uint64_t)(uint32_t)v35 << 4)) = v28;
    v37 = v6->f0x5c_32;
    if (v37 != v6->f0x58_32) {
        v38 = v37;
    } else {
        sub_1458dce90((void *)v6 + 88, (v37 > 1 ? v37 >> 1 : 1) + v37);
        v38 = v6->f0x5c_32;
    }
    v39 = (void *)v6->f0x60_64;
    v6->f0x5c_32 = v38 + 1;
    *(v256_u *)(v39 + ((uint64_t)(uint32_t)v38 << 5)) = v256(0, 0, 0, 0);
    v40 = (struct s_144803a10_32 *)a1->f0x2f8_64;
    if (v40->f0x10_16 == 0) {
        sub_1453fbfb0(v40);
    }
    v41 = v40->f0x12_16;
    v42 = (uint64_t)v41 << 3;
    v43 = v40->f0x8_64 + v42;
    *(uint16_u *)v43 = ((uint32_t)*(uint16_u *)v43 & 0xfffffff0) + 21;
    v44 = (void *)(v43 + 2);
    v45 = *(uint16_u *)v44;
    v46 = (void *)(v43 + 4);
    *(uint16_u *)(v40->f0x8_64 + ((uint64_t)*(uint16_u *)v46 << 3) + 2) = v45;
    *(uint16_u *)(v40->f0x8_64 + ((uint64_t)v45 << 3) + 4) = *(uint16_u *)v46;
    v47 = *(ptr_u *)&local_94[4];
    v40->f0x12_16 = *(uint16_u *)v44;
    v40->f0x10_16 = v40->f0x10_16 - 1;
    v48 = *(uint16_u *)local_94;
    v49 = ((uint32_t)*(uint16_u *)v43 & 0xfffffff0) + (uint64_t)((uint32_t)v41 << 16) + 5;
    *(uint32_u *)v47 = v49;
    v50 = *(uint64_u *)(a1->f0x2f8_64 + 8) + v42;
    *(uint16_u *)(v50 + 4) = v48;
    *(uint16_u *)(v50 + 2) = v17 - 1;
    v51 = local_98;
    v52 = ((int64_t)(int32_t)v17 << 4) + v6->f0x20_64;
    *(uint32_u *)(v52 - 16) = v49;
    *(uint32_u *)(v52 - 12) = v51;
    *(uint32_u *)(v52 - 8) = 0;
    return;
}
