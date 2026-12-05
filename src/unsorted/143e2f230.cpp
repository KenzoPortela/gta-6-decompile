#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e2f230.h"
#include "unsorted/1416a88e0.h"
#include "unsorted/141abc0e0.h"
#include "unsorted/14209f200.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_14655baa0::vf3()
{
    struct class_14655baa0 *v1;
    uint16_t v2, v7, v26, v33, v42;
    uint64_t v3, v4, v6, v11, v12, v14, v15, v25, v27, v28, v29, v32, v34, v35, v36, v39, v43, v44, v45,
        v48;
    void *v5, *v8, *v16, *v24, *v30, *v31, *v37, *v38, *v46, *v47, *v49, *v52;
    v256_t v9, v10, v13, v17, v18, v19, v20, v21, v23, v40, v41, v50, v51;
    uint128_t v22;

    v1 = (struct class_14655baa0 *)sub_144f97130(200);
    if (v1 == NULL) {
        return;
    }
    v1->vt = ((struct class_14655baa0_vtbl *)((void *)&g_14655baa0));
    v1->f0x8_32 = this->f0x8_32;
    v1->f0x10_64 = 0;
    v1->f0x18_32 = 0;
    v2 = this->f0x18_16;
    if (v2 != 0) {
        v1->f0x18_16 = v2;
        v1->f0x1a_16 = v2;
        v3 = (uint32_t)v2 << 2;
        v4 = sub_144d9c140(4, v3);
        v1->f0x10_64 = v4;
        v5 = (void *)this->f0x10_64;
        v6 = 0;
        do {
            *(uint32_u *)(v4 + v6) = *(uint32_u *)(((char *)(v5)) + v6);
            v6 = v6 + 4;
        } while (v3 != v6);
    }
    v1->f0x20_64 = 0;
    v1->f0x28_32 = 0;
    v7 = this->f0x28_16;
    if (v7 != 0) {
        v1->f0x28_16 = v7;
        v1->f0x2a_16 = v7;
        v8 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
        v9 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v10 = v_eq32x8(v9, v9);
        v11 = (uint64_t)v7 + 0x3fffffffffffffff;
        v12 = v11 & 0x3fffffffffffffff;
        v13 = or256(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v14 = 0;
        v15 = 0;
        do {
            v16 = ((char *)(v8)) + v14;
            v17 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
            v18 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 24), (uint128_t)((uint64_t)v16 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 16), (uint128_t)((uint64_t)v16 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 8), (uint128_t)((uint64_t)v16 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)((uint64_t)v16 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v10);
            v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
            v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v10);
            v22 = (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19)));
            v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v8,   v15,   0,   trunc128_256(v23),   0,   extract128_256(v23, 128));
            v15 = v15 + 8;
            v14 = v14 + 32;
        } while (v12 - ((uint32_t)v11 & 7) + 8 != v15);
        v1->f0x20_64 = (uint64_t)v8;
        v24 = (void *)this->f0x20_64;
        v25 = 0;
        do {
            *(uint32_u *)(((char *)(v8)) + v25) = *(uint32_u *)(((char *)(v24)) + v25);
            v25 = v25 + 4;
        } while ((uint32_t)v7 << 2 != v25);
    }
    v1->f0x30_64 = 0;
    v1->f0x38_32 = 0;
    v26 = this->f0x38_16;
    if (v26 != 0) {
        v27 = (uint64_t)v26 << 3;
        v1->f0x38_16 = v26;
        v1->f0x3a_16 = v26;
        v28 = sub_144d9c140(8, v27);
        v29 = 0;
        do {
            v30 = (void *)(v28 + v29);
            if (v30 != NULL) {
                *(uint64_u *)v30 = 0;
            }
            v29 = v29 + 8;
        } while (v27 != v29);
        v1->f0x30_64 = v28;
        v31 = (void *)this->f0x30_64;
        v32 = 0;
        do {
            *(uint64_u *)(v28 + v32) = *(uint64_u *)(((char *)(v31)) + v32);
            v32 = v32 + 8;
        } while ((uint32_t)v26 << 3 != v32);
    }
    v1->f0x40_64 = 0;
    v1->f0x48_32 = 0;
    v33 = this->f0x48_16;
    if (v33 != 0) {
        v34 = (uint64_t)v33 << 3;
        v1->f0x48_16 = v33;
        v1->f0x4a_16 = v33;
        v35 = sub_144d9c140(8, v34);
        v36 = 0;
        do {
            v37 = (void *)(v35 + v36);
            if (v37 != NULL) {
                *(uint64_u *)v37 = 0;
            }
            v36 = v36 + 8;
        } while (v34 != v36);
        v1->f0x40_64 = v35;
        v38 = (void *)this->f0x40_64;
        v39 = 0;
        do {
            *(uint64_u *)(v35 + v39) = *(uint64_u *)(((char *)(v38)) + v39);
            v39 = v39 + 8;
        } while ((uint32_t)v33 << 3 != v39);
    }
    v1->f0x50_64 = 0;
    v1->f0x58_32 = 0;
    sub_14209f200(((struct s_14209f200_0 *)(((char *)((void *)v1)) + 80)), ((struct s_14209f200_1 *)(((char *)((void *)this)) + 80)));
    v40 = *(v256_u *)(((char *)((void *)this)) + 96);
    v41 = *(v256_u *)(((char *)((void *)this)) + 128);
    *(v256_u *)(((char *)((void *)v1)) + 144) = *(v256_u *)(((char *)((void *)this)) + 144);
    *(v256_u *)(((char *)((void *)v1)) + 128) = v41;
    *(v256_u *)(((char *)((void *)v1)) + 96) = v40;
    v1->f0xb0_64 = 0;
    v1->f0xb8_32 = 0;
    v42 = this->f0xb8_16;
    if (v42 == 0) {
        v1->f0xc0_32 = this->f0xc0_32;
        return;
    }
    v1->f0xb8_16 = v42;
    v1->f0xba_16 = v42;
    v43 = (uint64_t)((uint32_t)v42 << 4) * 5;
    v44 = sub_144d9c140(16, v43);
    v45 = 0;
    do {
        v46 = (void *)(v44 + v45);
        if (v46 != NULL) {
            sub_141abc0e0(((struct s_141abc0e0_0 *)(v46)));
        }
        v45 = v45 + 80;
    } while (v43 != v45);
    v1->f0xb0_64 = v44;
    v47 = (void *)this->f0xb0_64;
    v48 = 0;
    do {
        v49 = ((char *)(v47)) + v48;
        v50 = *(v256_u *)v49;
        v51 = *(v256_u *)(((char *)(v49)) + 32);
        v52 = (void *)(v44 + v48);
        *(v256_u *)(((char *)(v52)) + 48) = *(v256_u *)(((char *)(v49)) + 48);
        *(v256_u *)(((char *)(v52)) + 32) = v51;
        *(v256_u *)v52 = v50;
        v48 = v48 + 80;
    } while (v43 != v48);
    v1->f0xc0_32 = this->f0xc0_32;
    return;
}
