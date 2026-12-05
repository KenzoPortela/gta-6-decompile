#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424c90d0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140526b10.h"
#include "unsorted/140526fa0.h"
#include "unsorted/140862b80.h"
#include "unsorted/140aaba00.h"
#include "unsorted/140aabe60.h"
#include "unsorted/1424c8e30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1453159b0.h"
#include "unsorted/1453febc0.h"
#include "unsorted/1453fec30.h"

uint64_t sub_1424c90d0(struct s_1424c90d0_0 *a1, void *a2, void *a3, float a4)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v10, v11;
    struct class_1461f7400 *v3, *v6, *v8, *v9;
    void *v12;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x264_32;
    if (v1 == 8) {
        return v1;
    }
    if (v1 != a1->f0x260_32) {
        v2 = v1;
        v3 = (struct class_1461f7400 *)a1->f0x268_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct class_1461f7400 *)sub_144d9c140(16, ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7));
        v5 = a1->f0x264_32;
        if (v5 != 0) {
            v6 = (struct class_1461f7400 *)a1->f0x268_64;
            local_78 = v4;
            local_68 = (uint64_t)a2;
            local_60 = (uint64_t)a3;
            local_70 = (uint64_t)v3;
            v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 7);
            v8 = v3;
            v9 = v6;
            v10 = v7;
            do {
                if (v8 != NULL) {
                    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v8))->ctor_2(((struct class_1461f6980 *)(v9)));
                    v8->vt = ((struct class_1461f7400_vtbl *)((void *)&g_1461f7400));
                }
                v8 = ((struct class_1461f7400 *)(((char *)((void *)v8)) + 144));
                v9 = ((struct class_1461f7400 *)(((char *)((void *)v9)) + 144));
                v10 = v10 - 144;
            } while (v10 != 0);
            do {
                v6->vt->vf0_deleting_dtor(v6, 0);
                v6 = ((struct class_1461f7400 *)(((char *)((void *)v6)) + 144));
                v7 = v7 - 144;
            } while (v7 != 0);
        }
        v11 = a1->f0x268_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x268_64 = (uint64_t)v3;
        a1->f0x260_32 = v4;
        v2 = a1->f0x264_32;
    }
    a1->f0x264_32 = v2 + 1;
    v12 = ((char *)((void *)v3)) + (uint64_t)(uint32_t)v2 * 144;
    if (v3 != NULL) {
        ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v12))->ctor();
        *(ptr_u *)v12 = (void *)&g_1461f7400;
    }
    *(uint128_t *)(((char *)(v12)) + 64) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(v12)) + 80) = *(uint128_t *)a3;
    *(float_u *)(((char *)(v12)) + 128) = a4;
    return sub_140ab5960(a1, ((struct class_1461f5e20 *)(v12)));
}

int32_t class_1461f7400::vf2(struct s_140862b80_1 *a2)
{
    void *v1;
    uint128_t v2, v11;
    uint64_t v3, v15, v16, v17, v18, v20, v23, v24;
    uint32_t v4;
    v256_t v5, v6, v7, v8, v9, v10, v13;
    struct s_1424c9280_33 *v12;
    struct s_1424c9280_35 *v14, *v21, *v22;
    uint16_t v19;
    uint8_t local_e28[32];
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1256];
    uint8_t local_8c8[40];
    uint8_t local_8a0[1133];
    uint8_t local_428[400];
    uint8_t local_298[572];

    v1 = ((char *)((void *)this)) + 64;
    v2 = *(uint128_t *)v1;
    local_e08 = *(uint128_t *)(((char *)((void *)this)) + 80);
    local_df8 = v2;
    if ((uint8_t)sub_1453febc0(&local_df8, &local_e08) == 0) {
        return 0;
    }
    v3 = sub_1453fec30(((struct s_1400016d0_33 *)(a2->f0x0_64)), a2->f0xc_8, 0, 0);
    *(uint32_u *)&local_428[368] = 0;
    *(uint128_u *)&local_428[376] = 0;
    *(ptr_u *)&local_428[392] = local_298;
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_dd8)));
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8c8, local_dd8, 1296);
    } else {
        v4 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8c8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8c8[32] = 256;
        if (v4 != 0) {
            if (v4 >= 257) {
                *(uint32_u *)&local_8c8[32] = v4;
            }
            memcpy(local_8a0, local_db0, (uint64_t)v4 << 2);
            *(uint32_u *)&local_8c8[36] = v4;
        }
        v5 = *(v256_u *)&local_db0[1056];
        v6 = *(v256_u *)&local_db0[1088];
        v7 = *(v256_u *)&local_db0[1024];
        *(v256_u *)&local_8a0[1101] = *(v256_u *)&local_db0[1101];
        *(v256_u *)&local_8a0[1088] = v6;
        *(v256_u *)&local_8a0[1056] = v5;
        v8 = *(v256_u *)&local_db0[1144];
        v9 = *(v256_u *)&local_db0[1176];
        *(v256_u *)&local_8a0[1024] = v7;
        *(v256_u *)local_428 = v8;
        *(v256_u *)&local_428[32] = v9;
        v10 = *(v256_u *)&local_db0[1224];
        *(v256_u *)&local_428[64] = *(v256_u *)&local_db0[1208];
        *(v256_u *)&local_428[80] = v10;
    }
    *(ptr_u *)local_8c8 = local_428;
    v11 = this->f0x80_32;
    *(v256_u *)local_e28 = *(v256_u *)v1;
    v12 = (struct s_1424c9280_33 *)sub_144febb80(local_8c8);
    v13 = *(v256_u *)local_e28;
    local_de8 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    *(v256_u *)local_dd8 = v13;
    sub_1453159b0(v12, local_dd8, &local_de8);
    v12->f0x60_8 = 1;
    *(uint64_u *)&local_8a0[1104] = 2560;
    *(uint64_u *)&local_8a0[1096] = v3 | 0x80040002004;
    *(uint64_u *)&local_8a0[1112] = 0x24800c1c00;
    sub_1400d0320(((struct s_140095710_0 *)(local_8c8)), ((struct s_1400016d0_33 *)(a2->f0x0_64)), 0);
    *(ptr_u *)&local_428[376] = ((char *)((void *)this)) + 16;
    if (this->f0x30_32 == 3) {
        sub_144e71130(this->f0x28_32);
        this->f0x2e_16 = 0;
        this->f0x30_32 = 0;
        v14 = (struct s_1424c9280_35 *)this->f0x10_64;
        if (v14 == NULL) goto L_b20;
        memset(v14, 0, (uint32_t)this->f0x2c_16 << 6);
        if (this->f0x2c_16 != 0) {
            v15 = 0;
            v16 = 42;
            do {
                v15 = v15 + 1;
                v17 = this->f0x10_64 + v16;
                *(uint64_u *)(v17 - 10) = 0xffffffff00000000;
                *(uint8_t *)v17 = 0;
                *(uint16_u *)(v17 - 2) = 0xffff;
                v16 = v16 + 64;
            } while (v15 < this->f0x2c_16);
        }
    }
    v18 = this->f0x10_64;
    if (v18 == 0) {
    L_b20:
        sub_144ec6720();
        v19 = this->f0x2c_16;
        v20 = (uint32_t)v19 << 6;
        v21 = (struct s_1424c9280_35 *)sub_144f97130(v20);
        if (v19 != 0 && v21 != NULL) {
            v22 = v21;
            do {
                *(v256_u *)(((char *)((void *)v22)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v22 = v256(0, 0, 0, 0);
                v22->f0x20_64 = 0xffffffff00000000;
                v22->f0x28_16 = 0xffff;
                v22 = ((struct s_1400dd220_37 *)(((char *)((void *)v22)) + 64));
            } while ((uint64_t)v22 != (uint64_t)v21 + v20);
        }
        this->f0x10_64 = (uint64_t)v21;
        sub_144ec6670();
        this->f0x34_8 = 1;
        v18 = this->f0x10_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8c8)), ((void *)(v18)), this->f0x2c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8c8 + 16) = ((char *)((void *)this)) + 16;
    v23 = sub_1400d0610(((struct s_140095710_0 *)(local_8c8)), a2->f0x8_32);
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_428[388] = 0;
    v24 = *(uint64_u *)&local_428[392];
    if ((uint64_t)local_298 != v24 && v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&local_428[384] = 6;
    *(uint64_u *)&local_428[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v23;
}

uint64_t sub_1424c9680(struct s_1424c9680_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60;
    uint32_t v2, v14, v42;
    uint8_t v3;
    uint64_t v4, v16, v18, v19, v20;
    struct class_1461f7400 *v13, *v15, *v17;
    struct s_1424c9680_32 *v21, *v43;
    float v22, v61;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    sub_140aafa60(a1);
    v1 = v_shuffle32x4(0, *(uint128_u *)a4, 4, 5, 2, 7);
    v2 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
    v3 = ~(uint8_t)v2;
    v4 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    if ((v3 & 7) == 0) {
        return v4;
    }
    v5 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v1);
    v10 = *(uint128_t *)a3;
    v11 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_shuffle32x4(v10, v10, 2, 0, 5, 7)));
    v12 = v_shuffle64x2(v11, v11, 1, 2);
    if (0.01f > f32_max_x86(as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v12))) {
        return v4;
    }
    if (a1->f0x260_32 <= 7) {
        v13 = (struct class_1461f7400 *)sub_144d9c140(16, 1152);
        v14 = a1->f0x264_32;
        if (v14 != 0) {
            v15 = (struct class_1461f7400 *)a1->f0x268_64;
            v16 = (uint64_t)v14 << 4;
            local_130 = (uint64_t)v13;
            local_138 = v16;
            v17 = v15;
            v18 = v16 + ((uint64_t)v14 << 7);
            do {
                if (v13 != NULL) {
                    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v13))->ctor_2(((struct class_1461f6980 *)(v17)));
                    v13->vt = ((struct class_1461f7400_vtbl *)((void *)&g_1461f7400));
                }
                v13 = ((struct class_1461f7400 *)(((char *)((void *)v13)) + 144));
                v17 = ((struct class_1461f7400 *)(((char *)((void *)v17)) + 144));
                v18 = v18 - 144;
            } while (v18 != 0);
            v13 = (struct class_1461f7400 *)local_130;
            v19 = local_138 * 9;
            do {
                v15->vt->vf0_deleting_dtor(v15, 0);
                v15 = ((struct class_1461f7400 *)(((char *)((void *)v15)) + 144));
                v19 = v19 - 144;
            } while (v19 != 0);
        }
        v20 = a1->f0x268_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        a1->f0x268_64 = (uint64_t)v13;
        a1->f0x260_32 = 8;
    }
    v21 = (struct s_1424c9680_32 *)a1->f0x12d8_64;
    if (v21 == NULL) {
        v21 = (struct s_1424c9680_32 *)a1->f0x12d0_64;
    }
    v22 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f), 0, 32), 0xbfc90fdb, ~insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) == 0.0f), 0, 32) & 0x3fc90fdb));
    v23 = (uint128_t)as_u32(v22 * 0.63661975f);
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_ftosi_rtz32x4(v_fadd32x4(v24, (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v26 = v_sitof32x4(v25);
    v27 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v26, v_fmuladd32x4(v26, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v22), 0, 0, 0, 0)));
    v28 = v_fmul32x4(v27, v27);
    v29 = v_fmuladd32x4(v_fmul32x4(v28, v27), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
    v30 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v31 = v25 & u128(0x100000001, 0x100000001);
    v32 = v_select32x4(v_eq32x4(v31, 0), v29, v30);
    v33 = v_select32x4(v_sub32x4(0, v31), v29, v30);
    v34 = v_eq32x4(v25 & u128(0x200000002, 0x200000002), 0);
    v35 = v_fmul32x4(v_select32x4(v34, v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), v9);
    v36 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v25, v_eq32x4(v34, v34)) & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000)), v9);
    v37 = v_shuffle32x4(v36, v36, 1, 0, 7, 7);
    v38 = v_fadd32x4(v35, v37);
    v39 = v21->f0x64_32;
    v40 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v37, v35), v38, 0, 4, 1, 5), v_shuffle32x4(v9, v38, 2, 1, 5, 7), 2, 1, 4, 6);
    v41 = v21->f0x68_32;
    local_f8 = v_fmuladd32x4(v40, v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)a2);
    local_108 = *(uint128_t *)a2;
    sub_1424c90d0(a1, &local_108, &local_f8, v39);
    v42 = 0xbf490fdb;
    do {
        v43 = (struct s_1424c9680_32 *)a1->f0x12d8_64;
        if (v43 == NULL) {
            v43 = (struct s_1424c9680_32 *)a1->f0x12d0_64;
        }
        v44 = (uint128_t)as_u32(as_f32(v42) * 0.63661975f);
        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        v46 = v42;
        v47 = v_ftosi_rtz32x4(v_fadd32x4(v45, (v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v48 = v_sitof32x4(v47);
        v49 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v48, v_fmuladd32x4(v48, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v46, v46, 0, 0, 0, 0)));
        v50 = v_fmul32x4(v49, v49);
        v51 = v_fmuladd32x4(v50, v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v52 = v_fmuladd32x4(v_fmul32x4(v50, v49), v_fmuladd32x4(v50, v_fmuladd32x4(v50, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v49);
        v53 = v47 & u128(0x100000001, 0x100000001);
        v54 = v_select32x4(v_eq32x4(v53, 0), v52, v51);
        v55 = v_select32x4(v_sub32x4(0, v53), v52, v51);
        v56 = v_fmul32x4(v40, v_select32x4(v_eq32x4(v47 & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v57 = v_fmul32x4(v40, v_select32x4(v_eq32x4(v_sub32x4(v47, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v58 = v_shuffle32x4(v57, v57, 1, 0, 7, 7);
        v59 = v_fadd32x4(v56, v58);
        v60 = v43->f0x68_32;
        local_118 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v58, v56), v59, 0, 4, 1, 5), v_shuffle32x4(v40, v59, 2, 1, 5, 7), 2, 1, 4, 6), v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)a2);
        local_128 = *(uint128_t *)a2;
        v4 = sub_1424c90d0(a1, &local_128, &local_118, v39);
        v61 = as_f32(v42) + 0.31415927f;
        v42 = as_u32(v61);
    } while (0.7853982f >= as_f32(v42));
    return v4;
}

void sub_1424c9bf0(struct s_140ab5960_0 *a1, void *a2, void *a3, struct s_1424c9bf0_3 *a4)
{
    *(uint128_t *)(((char *)((void *)a4)) + 64) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a4)) + 80) = *(uint128_t *)a3;
    a4->f0x80_32 = 0x3dcccccd;
    sub_140ab5960(a1, a4); return;
}

void sub_1424c9c20(struct s_1424c9c20_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v9;
    struct class_1461f7400 *v2, *v4, *v6, *v7;
    uint32_t v3;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2;
    v2 = (struct class_1461f7400 *)sub_144d9c140(16, (v1 << 4) + (v1 << 7));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct class_1461f7400 *)a1->f0x8_64;
        local_4c = a2;
        local_48 = (uint64_t)v2;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v6))->ctor_2(((struct class_1461f6980 *)(v7)));
                v6->vt = ((struct class_1461f7400_vtbl *)((void *)&g_1461f7400));
            }
            v6 = ((struct class_1461f7400 *)(((char *)((void *)v6)) + 144));
            v7 = ((struct class_1461f7400 *)(((char *)((void *)v7)) + 144));
            v8 = v8 - 144;
        } while (v8 != 0);
        do {
            v4->vt->vf0_deleting_dtor(v4, 0);
            v4 = ((struct class_1461f7400 *)(((char *)((void *)v4)) + 144));
            v5 = v5 - 144;
        } while (v5 != 0);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

struct class_1461f5e00 *sub_1424c9cf0(struct s_1424c9cf0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v10, v11;
    struct class_1461f7400 *v3, *v6, *v8, *v9;
    struct class_1461f5e00 *v12;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (struct class_1461f7400 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (struct class_1461f7400 *)sub_144d9c140(16, ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (struct class_1461f7400 *)a1->f0x8_64;
            local_50 = v4;
            local_48 = (uint64_t)v3;
            v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 7);
            v8 = v3;
            v9 = v6;
            v10 = v7;
            do {
                if (v8 != NULL) {
                    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v8))->ctor_2(((struct class_1461f6980 *)(v9)));
                    v8->vt = ((struct class_1461f7400_vtbl *)((void *)&g_1461f7400));
                }
                v8 = ((struct class_1461f7400 *)(((char *)((void *)v8)) + 144));
                v9 = ((struct class_1461f7400 *)(((char *)((void *)v9)) + 144));
                v10 = v10 - 144;
            } while (v10 != 0);
            do {
                v6->vt->vf0_deleting_dtor(v6, 0);
                v6 = ((struct class_1461f7400 *)(((char *)((void *)v6)) + 144));
                v7 = v7 - 144;
            } while (v7 != 0);
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v12 = ((struct class_1461f5e00 *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v2 * 144));
    if (v3 != NULL) {
        ((struct class_1461f5e00 *)(v12))->ctor();
        v12->vt = ((struct class_1461f5e00_vtbl *)((void *)&g_1461f7400));
    }
    return v12;
}
