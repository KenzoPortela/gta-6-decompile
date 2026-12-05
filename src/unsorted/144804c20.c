#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144804c20.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/14061bec0.h"
#include "unsorted/140ef85a0.h"
#include "unsorted/141991e20.h"
#include "unsorted/1447e94e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453fbfb0.h"

void sub_144804c20(struct s_144804c20_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_144804c20_32 *v1;
    void *v2, *v3, *v4, *v11, *v21, *v26, *v32, *v41, *v45, *v48, *v52, *v55, *v59, *v62, *v70, *v72,
        *v73;
    struct s_144804c20_34 *v5;
    struct s_144804c20_35 *v6;
    uint128_t v7, v12, v14, v15, v17, v19, v39;
    uint64_t v8, v10, v20, v22, v23, v24, v25, v31, v34, v35, v37, v40, v44, v47, v51, v54, v58, v61,
        v65, v68, v69, v76, v78;
    uint32_t v9, v28, v29, v30, v33, v38, v42, v43, v46, v49, v50, v53, v56, v57, v60, v63, v64, v75,
        v77;
    float v13, v18;
    uint16_t v16, v67, v71, v74;
    v256_t v27;
    struct s_144804c20_36 *v36;
    struct s_144804c20_33 *v66;
    uint32_t local_120;
    uint8_t local_11c[68];

    a1->f0x300_32 = a1->f0x300_32 + 1;
    local_120 = a3;
    v1 = (struct s_144804c20_32 *)a8;
    v2 = (void *)a5;
    *(uint64_u *)&local_11c[4] = a2;
    v3 = *(ptr_u *)(a1->f0x2f8_64 + 8);
    v4 = v3 + ((uint64_t)(a3 >> 16) << 3);
    v5 = (struct s_144804c20_34 *)sub_140ef85a0(a1->f0x118_64, v3, *(uint32_u *)(v4 + 4));
    *(uint32_u *)local_11c = 0;
    v6 = (struct s_144804c20_35 *)sub_1447e9d00(local_11c, (void *)a1 + 552, (void *)a1 + 600);
    *(v256_u *)&local_11c[36] = v256(0, 0, 0, 0);
    *(v256_u *)&local_11c[20] = v256(0, 0, 0, 0);
    v7 = *(uint128_t *)v2;
    v8 = v1->f0x0_64;
    v9 = v1->f0xc_32;
    v10 = v1->f0x14_64;
    v11 = (void *)v6->f0x8_64;
    v12 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)(uint16_t)(*(uint16_u *)(v4 + 2) + v5->f0x24_16), 0, 1, 2, 4);
    v13 = v1->f0x50_f32;
    v14 = *(uint128_t *)a7;
    v15 = *(uint128_t *)a6;
    v16 = v6->f0x10_16;
    v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < 3.4028235e38f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 != -1.0f), (uint128_t)as_u32(v13 * v13), 0x7f7fffff), 0x7f7fffff);
    v18 = v1->f0x54_f32;
    v19 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) == 3.4028235e38f), 0, 32), u128(0x7effffff7effffff, 0x7effffff7effffff), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 < 3.4028235e38f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 != -1.0f), (uint128_t)as_u32(v18 * v18), 0x7f7fffff), 0x7f7fffff));
    if (v16 != v6->f0x12_16) {
        v20 = v16;
        v21 = v11;
    } else {
        v22 = (uint64_t)v16 + 16;
        v21 = (void *)sub_144d9c140(16, v22 * 176);
        v23 = (uint64_t)v16 * 176;
        memcpy(v21, v11, v23);
        v24 = 0;
        do {
            v25 = (uint64_t)v21 + v23 + v24;
            if (v25 != 0) {
                *(uint128_t *)v25 = 0;
                *(uint64_u *)(v25 + 16) = 0;
                *(uint64_u *)((void *)(v25 + 16) + 8) = 0x3f80000000000000;
                *(uint128_t *)(v25 + 32) = 0;
                *(uint64_u *)(v25 + 48) = 0;
                *(uint64_u *)((void *)(v25 + 48) + 8) = 0x3f80000000000000;
                *(uint128_t *)(v25 + 64) = 0;
                *(uint128_u *)(v25 + 76) = 0;
                *(v256_u *)(v25 + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(v25 + 112) = v256(0, 0, 0, 0);
                *(uint64_u *)(v25 + 144) = 0x7cf0bdc27e967699;
                *(uint64_u *)((void *)(v25 + 144) + 8) = 0;
                *(uint32_u *)(v25 + 160) = 0xbf800000;
            }
            v24 = v24 + 176;
        } while (v24 != 2816);
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
        v6->f0x12_16 = v22;
        v6->f0x8_64 = (uint64_t)v21;
        v20 = v6->f0x10_16;
    }
    v6->f0x10_16 = v20 + 1;
    v26 = v21 + (uint64_t)(uint16_t)v20 * 176;
    *(uint128_t *)v26 = v12;
    *(uint128_t *)(v26 + 16) = v7;
    *(uint128_t *)(v26 + 32) = v15;
    *(uint128_t *)(v26 + 48) = v14;
    *(uint64_u *)(v26 + 64) = v8;
    *(uint32_u *)(v26 + 72) = 0;
    *(uint32_u *)(v26 + 76) = v9;
    *(uint32_u *)(v26 + 80) = 0;
    *(uint64_u *)(v26 + 84) = v10;
    v27 = *(v256_u *)&local_11c[36];
    *(v256_u *)(v26 + 92) = *(v256_u *)&local_11c[16];
    *(v256_u *)(v26 + 112) = v27;
    *(uint32_u *)(v26 + 144) = v17;
    *(uint32_u *)(v26 + 148) = v19;
    *(uint64_u *)(v26 + 152) = 0;
    *(uint32_u *)(v26 + 160) = 0xbf800000;
    v28 = (uint32_t)VCALL(v6, 2)(v6, trunc128_256(v27));
    v29 = v6->f0x1c_32;
    if (v29 < v28) {
        if (v6->f0x18_32 >= v28) {
            v30 = v29;
            v31 = v28;
            v32 = (void *)v6->f0x20_64;
        } else {
            v32 = (void *)sub_144d9c140(4, (uint64_t)v28 << 4);
            v33 = v6->f0x1c_32;
            if (v33 != 0) {
                memcpy(v32, v6->f0x20_64, (uint64_t)v33 << 4);
            }
            v34 = v6->f0x20_64;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            v6->f0x20_64 = (uint64_t)v32;
            v6->f0x18_32 = v28;
            v30 = v6->f0x1c_32;
            v31 = v28;
        }
        if (v30 != v28) {
            v35 = (uint64_t)v30 << 4;
            v36 = v32 + v35;
            v37 = (v31 << 4) - v35;
            do {
                if (v36 != NULL) {
                    v36->f0x0_64 = 0;
                    v36->f0x8_32 = 0;
                }
                v36 = (void *)v36 + 16;
                v37 = v37 - 16;
            } while (v37 != 0);
        }
    }
    v6->f0x1c_32 = v28;
    v38 = v6->f0x2c_32;
    v39 = v_shuffle32x4(v15, insert128(v19, as_u32(f32_sqrt(as_f32((uint32_t)v19))), 0, 32), 0, 1, 2, 4);
    if (v38 != v6->f0x28_32) {
        v40 = v38;
        v41 = (void *)v6->f0x30_64;
    } else {
        v42 = (v38 > 1 ? v38 >> 1 : 1) + v38;
        v41 = (void *)sub_144d9c140(16, (uint64_t)v42 << 5);
        v43 = v6->f0x2c_32;
        if (v43 != 0) {
            memcpy(v41, v6->f0x30_64, (uint64_t)v43 << 5);
        }
        v44 = v6->f0x30_64;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
        v6->f0x30_64 = (uint64_t)v41;
        v6->f0x28_32 = v42;
        v40 = v6->f0x2c_32;
    }
    v6->f0x2c_32 = v40 + 1;
    v45 = v41 + ((uint64_t)(uint32_t)v40 << 5);
    *(uint128_t *)v45 = v39;
    *(uint128_t *)(v45 + 16) = v14;
    v46 = v6->f0x3c_32;
    if (v46 != v6->f0x38_32) {
        v47 = v46;
        v48 = (void *)v6->f0x40_64;
    } else {
        v49 = (v46 > 1 ? v46 >> 1 : 1) + v46;
        v48 = (void *)sub_144d9c140(16, (uint64_t)v49 << 5);
        v50 = v6->f0x3c_32;
        if (v50 != 0) {
            memcpy(v48, v6->f0x40_64, (uint64_t)v50 << 5);
        }
        v51 = v6->f0x40_64;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
        v6->f0x40_64 = (uint64_t)v48;
        v6->f0x38_32 = v49;
        v47 = v6->f0x3c_32;
    }
    v6->f0x3c_32 = v47 + 1;
    v52 = v48 + ((uint64_t)(uint32_t)v47 << 5);
    *(uint128_t *)v52 = v39;
    *(uint128_t *)(v52 + 16) = v14;
    v53 = v6->f0x4c_32;
    if (v53 != v6->f0x48_32) {
        v54 = v53;
        v55 = (void *)v6->f0x50_64;
    } else {
        v56 = (v53 > 1 ? v53 >> 1 : 1) + v53;
        v55 = (void *)sub_144d9c140(16, (uint64_t)v56 << 5);
        v57 = v6->f0x4c_32;
        if (v57 != 0) {
            memcpy(v55, v6->f0x50_64, (uint64_t)v57 << 5);
        }
        v58 = v6->f0x50_64;
        if (v58 != 0) {
            sub_144d9c130(v58);
        }
        v6->f0x50_64 = (uint64_t)v55;
        v6->f0x48_32 = v56;
        v54 = v6->f0x4c_32;
    }
    v6->f0x4c_32 = v54 + 1;
    v59 = v55 + ((uint64_t)(uint32_t)v54 << 5);
    *(uint128_t *)v59 = v39;
    *(uint128_t *)(v59 + 16) = v14;
    v60 = v6->f0x5c_32;
    if (v60 != v6->f0x58_32) {
        v61 = v60;
        v62 = (void *)v6->f0x60_64;
    } else {
        v63 = (v60 > 1 ? v60 >> 1 : 1) + v60;
        v62 = (void *)sub_144d9c140(16, (uint64_t)v63 << 5);
        v64 = v6->f0x5c_32;
        if (v64 != 0) {
            memcpy(v62, v6->f0x60_64, (uint64_t)v64 << 5);
        }
        v65 = v6->f0x60_64;
        if (v65 != 0) {
            sub_144d9c130(v65);
        }
        v6->f0x60_64 = (uint64_t)v62;
        v6->f0x58_32 = v63;
        v61 = v6->f0x5c_32;
    }
    v6->f0x5c_32 = v61 + 1;
    *(v256_u *)(v62 + ((uint64_t)(uint32_t)v61 << 5)) = v256(0, 0, 0, 0);
    v66 = (struct s_144804c20_33 *)a1->f0x2f8_64;
    if (v66->f0x10_16 == 0) {
        sub_1453fbfb0(v66);
    }
    v67 = v66->f0x12_16;
    v68 = (uint64_t)v67 << 3;
    v69 = v66->f0x8_64 + v68;
    *(uint16_u *)v69 = ((uint32_t)*(uint16_u *)v69 & 0xfffffff0) + 21;
    v70 = (void *)(v69 + 2);
    v71 = *(uint16_u *)v70;
    v72 = (void *)(v69 + 4);
    *(uint16_u *)(v66->f0x8_64 + ((uint64_t)*(uint16_u *)v72 << 3) + 2) = v71;
    *(uint16_u *)(v66->f0x8_64 + ((uint64_t)v71 << 3) + 4) = *(uint16_u *)v72;
    v73 = *(ptr_u *)&local_11c[4];
    v66->f0x12_16 = *(uint16_u *)v70;
    v66->f0x10_16 = v66->f0x10_16 - 1;
    v74 = *(uint16_u *)local_11c;
    v75 = ((uint32_t)*(uint16_u *)v69 & 0xfffffff0) + (uint64_t)((uint32_t)v67 << 16) + 5;
    *(uint32_u *)v73 = v75;
    v76 = *(uint64_u *)(a1->f0x2f8_64 + 8) + v68;
    *(uint16_u *)(v76 + 4) = v74;
    *(uint16_u *)(v76 + 2) = v28 - 1;
    v77 = local_120;
    v78 = ((int64_t)(int32_t)v28 << 4) + v6->f0x20_64;
    *(uint32_u *)(v78 - 16) = v75;
    *(uint32_u *)(v78 - 12) = v77;
    *(uint32_u *)(v78 - 8) = 0;
    return;
}
