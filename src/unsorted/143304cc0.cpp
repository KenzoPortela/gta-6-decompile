#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143304cc0.h"
#include "unsorted/1402d95b0.h"
#include "unsorted/143304cb0.h"
#include "unsorted/143304f50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/141717090.h"

void class_1463f1cf0::vf1(uint64_t a2, uint32_t a3)
{
    struct s_143304cc0_32 *v1, *v3;
    struct s_143304cc0_33 *v2, *v27;
    uint16_t v4, v5, v6, v29;
    void *v7, *v9, *v15, *v25, *v26, *v30;
    uint64_t v8, v10, v13, v16, v17, v31;
    v256_t v11, v12, v14, v18, v19, v20, v21, v22, v24;
    uint128_t v23;
    uint32_t v28;

    v1 = (struct s_143304cc0_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if (this->f0x20_64 == 0) {
        return;
    }
    VCALL(v1, 1)(v1);
    v2 = (struct s_143304cc0_33 *)this->f0x20_64;
    VCALL(v2, 1)(v2, a2, a3);
    v3 = (struct s_143304cc0_32 *)this->f0x18_64;
    v4 = v3->f0x10_16;
    if (this->f0x12_16 >= v4) {
        v5 = v4;
    } else {
        v6 = this->f0x10_16;
        v7 = (void *)this->f0x8_64;
        v8 = (uint64_t)v4 << 2;
        v9 = (void *)sub_144d9c140(4, v8);
        v10 = (uint64_t)v6 << 2;
        memcpy(v9, v7, v10);
        if (v6 != v4) {
            v11 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v12 = v_eq32x8(v11, v11);
            v13 = v8 - v10 - 4;
            v14 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v15 = ((char *)(v9)) + v10;
            v16 = 0;
            do {
                v17 = v16 + 8;
                v18 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
                v19 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 24), (uint128_t)((uint64_t)v15 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v15 + 16), (uint128_t)((uint64_t)v15 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 8), (uint128_t)((uint64_t)v15 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)((uint64_t)v15 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v12);
                v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
                v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v12);
                v23 = (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20)));
                v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v15,   0,   trunc128_256(v24),   0,   extract128_256(v24, 128));
                v15 = ((char *)(v15)) + 32;
                v16 = v17;
            } while ((((v13 >> 2) + 8) & 0xfffffffffffffff8) != v16);
        }
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        this->f0x12_16 = v4;
        this->f0x8_64 = (uint64_t)v9;
        v3 = (struct s_143304cc0_32 *)this->f0x18_64;
        v5 = v3->f0x10_16;
    }
    if (v5 == 0) {
        return;
    }
    v25 = (void *)v3->f0x8_64;
    v26 = v25;
    do {
        v27 = (struct s_143304cc0_33 *)this->f0x20_64;
        v28 = *(uint32_u *)v26;
        v29 = v27->f0x10_16;
        if (v29 == 0) {
            ((struct class_1463f1c90 *)(this))->sub_143304f50(v28);
        } else {
            v30 = (void *)v27->f0x8_64;
            v31 = 0;
            while (*(uint32_u *)(((char *)(v30)) + v31) != v28) {
                v31 = v31 + 4;
                if ((uint32_t)v29 << 2 == v31) {
                    ((struct class_1463f1c90 *)(this))->sub_143304f50(v28);
                    break;
                }
            }
        }
        v26 = ((char *)(v26)) + 4;
    } while ((uint64_t)v26 != (uint64_t)v25 + ((uint64_t)v5 << 2));
    return;
}
