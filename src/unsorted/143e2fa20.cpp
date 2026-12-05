#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e2fa20.h"
#include "unsorted/143e2f9e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_146559600::vf3()
{
    struct class_146559600 *v1;
    uint16_t v2, v21;
    void *v3, *v11, *v19, *v25, *v26;
    v256_t v4, v5, v8, v12, v13, v14, v15, v16, v18;
    uint64_t v6, v7, v9, v10, v20, v22, v23, v24, v27;
    uint128_t v17, v28;

    v1 = (struct class_146559600 *)sub_144f97130(72);
    if (v1 == NULL) {
        return;
    }
    v1->vt = ((struct class_146559600_vtbl *)((void *)&g_146559600));
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    v2 = this->f0x10_16;
    if (v2 != 0) {
        v1->f0x10_16 = v2;
        v1->f0x12_16 = v2;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v5 = v_eq32x8(v4, v4);
        v6 = (uint64_t)v2 + 0x3fffffffffffffff;
        v7 = v6 & 0x3fffffffffffffff;
        v8 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = 0;
        do {
            v11 = ((char *)(v3)) + v9;
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)((uint64_t)v11 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v5);
            v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v5);
            v17 = (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
            v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v3,   v10,   0,   trunc128_256(v18),   0,   extract128_256(v18, 128));
            v10 = v10 + 8;
            v9 = v9 + 32;
        } while (v7 - ((uint32_t)v6 & 7) + 8 != v10);
        v1->f0x8_64 = (uint64_t)v3;
        v19 = (void *)this->f0x8_64;
        v20 = 0;
        do {
            *(uint32_u *)(((char *)(v3)) + v20) = *(uint32_u *)(((char *)(v19)) + v20);
            v20 = v20 + 4;
        } while ((uint32_t)v2 << 2 != v20);
    }
    v1->f0x18_64 = 0;
    v1->f0x20_32 = 0;
    v21 = this->f0x20_16;
    if (v21 != 0) {
        v22 = (uint64_t)v21 << 3;
        v1->f0x20_16 = v21;
        v1->f0x22_16 = v21;
        v23 = sub_144d9c140(4, v22);
        v24 = 0;
        do {
            v25 = (void *)(v23 + v24);
            if (v25 != NULL) {
                *(uint64_u *)v25 = 0;
            }
            v24 = v24 + 8;
        } while (v22 != v24);
        v1->f0x18_64 = v23;
        v26 = (void *)this->f0x18_64;
        v27 = 0;
        do {
            *(uint64_u *)(v23 + v27) = *(uint64_u *)(((char *)(v26)) + v27);
            v27 = v27 + 8;
        } while ((uint32_t)v21 << 3 != v27);
    }
    v28 = *(uint128_u *)(((char *)((void *)this)) + 40);
    *(uint128_u *)(((char *)((void *)v1)) + 52) = *(uint128_u *)(((char *)((void *)this)) + 52);
    *(uint128_u *)(((char *)((void *)v1)) + 40) = v28;
    return;
}
