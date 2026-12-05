#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e280f0.h"
#include "unsorted/143e280b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_146559920::vf3()
{
    struct class_146559920 *v1;
    uint16_t v2, v21, v40;
    void *v3, *v11, *v19, *v22, *v30, *v38, *v43;
    uint64_t v4, v7, v9, v10, v20, v23, v26, v28, v29, v39, v41, v42, v44;
    v256_t v5, v6, v8, v12, v13, v14, v15, v16, v18, v24, v25, v27, v31, v32, v33, v34, v35, v37;
    uint128_t v17, v36;
    uint64_t local_a0;

    v1 = (struct class_146559920 *)sub_144f97130(64);
    if (v1 == NULL) {
        return;
    }
    v1->vt = ((struct class_146559920_vtbl *)((void *)&g_146559920));
    v1->f0x8_32 = this->f0x8_32;
    v1->f0x10_64 = 0;
    v1->f0x18_32 = 0;
    v2 = this->f0x18_16;
    if (v2 != 0) {
        v1->f0x18_16 = v2;
        local_a0 = (uint64_t)this;
        v1->f0x1a_16 = v2;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v4 = (uint64_t)v2 + 0x3fffffffffffffff;
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v_eq32x8(v5, v5);
        v7 = v4 & 0x3fffffffffffffff;
        v8 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = 0;
        do {
            v11 = ((char *)(v3)) + v9;
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)((uint64_t)v11 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v6);
            v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v6);
            v17 = (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
            v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v3,   v10,   0,   trunc128_256(v18),   0,   extract128_256(v18, 128));
            v10 = v10 + 8;
            v9 = v9 + 32;
        } while (v7 - ((uint32_t)v4 & 7) + 8 != v10);
        v1->f0x10_64 = (uint64_t)v3;
        v19 = (void *)this->f0x10_64;
        v20 = 0;
        do {
            *(uint32_u *)(((char *)(v3)) + v20) = *(uint32_u *)(((char *)(v19)) + v20);
            v20 = v20 + 4;
        } while ((uint32_t)v2 << 2 != v20);
    }
    v1->f0x20_64 = 0;
    v1->f0x28_32 = 0;
    v21 = this->f0x28_16;
    if (v21 != 0) {
        v1->f0x28_16 = v21;
        v1->f0x2a_16 = v21;
        v22 = (void *)sub_144d9c140(4, (uint64_t)v21 << 2);
        v23 = (uint64_t)v21 + 0x3fffffffffffffff;
        v24 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v25 = v_eq32x8(v24, v24);
        v26 = v23 & 0x3fffffffffffffff;
        v27 = or256(v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v28 = 0;
        v29 = 0;
        do {
            v30 = ((char *)(v22)) + v28;
            v31 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
            v32 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v30 + 24), (uint128_t)((uint64_t)v30 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v30 + 16), (uint128_t)((uint64_t)v30 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v30 + 8), (uint128_t)((uint64_t)v30 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v30, (uint128_t)((uint64_t)v30 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v33 = xor256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v25);
            v34 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27)));
            v35 = xor256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), v25);
            v36 = (((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33)));
            v37 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v36, v36, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v22,   v29,   0,   trunc128_256(v37),   0,   extract128_256(v37, 128));
            v29 = v29 + 8;
            v28 = v28 + 32;
        } while (v26 - ((uint32_t)v23 & 7) + 8 != v29);
        v1->f0x20_64 = (uint64_t)v22;
        v38 = (void *)this->f0x20_64;
        v39 = 0;
        do {
            *(uint32_u *)(((char *)(v22)) + v39) = *(uint32_u *)(((char *)(v38)) + v39);
            v39 = v39 + 4;
        } while ((uint32_t)v21 << 2 != v39);
    }
    v1->f0x30_64 = 0;
    v1->f0x38_32 = 0;
    v40 = this->f0x38_16;
    if (v40 != 0) {
        v1->f0x38_16 = v40;
        v1->f0x3a_16 = v40;
        v41 = (uint32_t)v40 << 2;
        v42 = sub_144d9c140(4, v41);
        v1->f0x30_64 = v42;
        v43 = (void *)this->f0x30_64;
        v44 = 0;
        do {
            *(uint32_u *)(v42 + v44) = *(uint32_u *)(((char *)(v43)) + v44);
            v44 = v44 + 4;
        } while (v41 != v44);
    }
    return;
}
