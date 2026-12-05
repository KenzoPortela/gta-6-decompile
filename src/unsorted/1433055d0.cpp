#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433055d0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1401ef610.h"
#include "unsorted/141717090.h"
#include "unsorted/143304f50.h"
#include "unsorted/144d9a260.h"

void class_1463f1cb0::vf1(uint64_t a2, uint32_t a3)
{
    uint64_t v1, v4, v6, v10, v13, v14, v17, v18, v31;
    uint32_t v2, v5;
    struct s_1433055d0_32 *v3;
    uint16_t v7, v29;
    void *v8, *v9, *v16, *v26, *v27, *v30;
    v256_t v11, v12, v15, v19, v20, v21, v22, v23, v25;
    uint128_t v24;
    struct s_1433055d0_33 *v28;

    if (this->f0x20_16 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = ((struct s_1401ef610_36 *)(*(ptr_u *)(this->f0x18_64 + (v1 << 3))));
        if (v3 == NULL) {
            return;
        }
        VCALL(v3, 1)(v3, a2, a3);
        v4 = this->f0x20_16;
        v1 = v1 + 1;
        v5 = v2 + v3->f0x10_16;
        v2 = v5;
    } while (v1 < v4);
    if (v5 <= this->f0x12_16) {
        v6 = v4;
    } else {
        v7 = this->f0x10_16;
        v8 = (void *)this->f0x8_64;
        v9 = (void *)sub_144d9c140(4, (int64_t)(int32_t)v5 << 2);
        v10 = (uint64_t)v7 << 2;
        memcpy(v9, v8, v10);
        if (v5 != v7) {
            v11 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v12 = v_eq32x8(v11, v11);
            v13 = (int32_t)v5 - (uint64_t)v7 + 0x3fffffffffffffff;
            v14 = v13 & 0x3fffffffffffffff;
            v15 = or256(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v16 = ((char *)(v9)) + v10;
            v17 = 0;
            do {
                v18 = v17 + 8;
                v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
                v20 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 24), (uint128_t)((uint64_t)v16 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 16), (uint128_t)((uint64_t)v16 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 8), (uint128_t)((uint64_t)v16 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)((uint64_t)v16 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v12);
                v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)));
                v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v12);
                v24 = (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21)));
                v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v16,   0,   trunc128_256(v25),   0,   extract128_256(v25, 128));
                v16 = ((char *)(v16)) + 32;
                v17 = v18;
            } while (v14 - ((uint32_t)v13 & 7) + 8 != v17);
        }
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        this->f0x12_16 = v5;
        this->f0x8_64 = (uint64_t)v9;
        v4 = this->f0x20_16;
        v6 = v4;
    }
    if ((uint16_t)v4 == 0) {
        return;
    }
    v26 = (void *)this->f0x18_64;
    v27 = v26;
    do {
        v28 = ((struct s_1400682f0_33 *)(*(ptr_u *)v27));
        v29 = v28->f0x10_16;
        if (v29 == 0) goto continue_b16;
        v30 = (void *)v28->f0x8_64;
        v31 = 0;
        do {
            ((struct class_1463f1c90 *)(this))->sub_143304f50(*(uint32_u *)(((char *)(v30)) + v31));
            v31 = v31 + 4;
        } while ((uint32_t)v29 << 2 != v31);
    continue_b16:
        v27 = ((char *)(v27)) + 8;
    } while ((uint64_t)v27 != (uint64_t)v26 + (v6 << 3));
    return;
}
