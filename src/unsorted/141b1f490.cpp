#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b1f490.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/140238170.h"
#include "unsorted/14129ffd0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1453fbfb0.h"
#include "unsorted/1456a6590.h"
#include "unsorted/14571fe80.h"
#include "unsorted/145791040.h"
#include "unsorted/1457ef310.h"
#include "unsorted/145849be0.h"
#include "unsorted/145e717c0.h"

void sub_141b1f490(struct s_141b1f490_0 *a1, void *a2, struct s_141b1f490_2 *a3)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    struct class_14667c1a0 *v1;
    uint32_t v2, v3, v7, v8, v9, v10, v26, v27;
    uint64_t v4, v13, v14, v16, v17, v18, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v42, v43,
        v47, v50, v54, v55;
    void *v5, *v28, *v44, *v46, *v51, *v53;
    uint16_t v6, v41, v45, v49, v52;
    v256_t v11, v12, v15, v19, v20, v21, v22, v23, v25;
    uint128_t v24;
    struct s_141b1f490_32 *v37;
    struct s_141b1f490_33 *v40, *v48;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;

    a1->f0x300_32 = a1->f0x300_32 + 1;
    v1 = (struct class_14667c1a0 *)a1->f0x140_64;
    if (v1 == NULL) {
        v1 = (struct class_14667c1a0 *)sub_144f97130(144);
        if (v1 == NULL) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return;
        }
        ((struct class_14667c1a0 *)(v1))->ctor(a1);
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    } else {
        a1->f0x140_64 = 0;
    }
    ((struct class_14667c1a0 *)(v1))->sub_141b1fab0(a3);
    v3 = a1->f0x114_32;
    if (v3 == a1->f0x110_32) {
        sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 272)), (v3 > 1 ? v3 >> 1 : 1) + v3);
        v4 = a1->f0x114_32;
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    } else {
        v4 = v3;
    }
    v5 = (void *)a1->f0x118_64;
    a1->f0x114_32 = v4 + 1;
    *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v1;
    v6 = a3->f0x8_16;
    v7 = a1->f0x1bc_32;
    v8 = v7 + (uint64_t)v6;
    v1->f0x24_32 = v7;
    if (v7 < v8) {
        if (a1->f0x1b8_32 < v8) {
            sub_1456a6590(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 440)), v8);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
    }
    a1->f0x1bc_32 = v8;
    if (a1->f0x1cc_32 < v8) {
        if (a1->f0x1c8_32 < v8) {
            sub_1456a6590(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 456)), v8);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
    }
    a1->f0x1cc_32 = v8;
    if (a1->f0x1dc_32 < v8) {
        if (a1->f0x1d8_32 < v8) {
            sub_1457ef310(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 472)), v8);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
    }
    a1->f0x1dc_32 = v8;
    if (a1->f0x1ec_32 < v8) {
        if (a1->f0x1e8_32 < v8) {
            sub_1457ef310(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 488)), v8);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
    }
    a1->f0x1ec_32 = v8;
    if (a1->f0x1fc_32 < v8) {
        if (a1->f0x1f8_32 < v8) {
            sub_1457ef310(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 504)), v8);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
    }
    a1->f0x1fc_32 = v8;
    local_a0 = (uint64_t)a2;
    if (a1->f0x20c_32 < v8) {
        if (a1->f0x208_32 < v8) {
            sub_145e717c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 520)), v8);
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
    }
    a1->f0x20c_32 = v8;
    v9 = a1->f0x21c_32;
    if (v9 < v8) {
        if (a1->f0x218_32 < v8) {
            sub_14571fe80(((struct s_140196e10_32 *)(((char *)((void *)a1)) + 536)), v8);
            v10 = a1->f0x21c_32;
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        } else {
            v10 = v9;
        }
        if (v10 != v8) {
            v11 = concat256_128(ymm4h, xmm4);
            v12 = v_eq32x8(v11, v11);
            v13 = (uint64_t)v10 << 2;
            v14 = ((uint64_t)v8 << 2) - v13 - 4;
            v15 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v16 = a1->f0x220_64 + v13;
            v17 = 0;
            do {
                v18 = v17 + 8;
                v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
                v20 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v16 + 24), (uint128_t)(v16 + 28), 0, 2), v_shuffle64x2((uint128_t)(v16 + 16), (uint128_t)(v16 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v16 + 8), (uint128_t)(v16 + 12), 0, 2), v_shuffle64x2((uint128_t)v16, (uint128_t)(v16 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v12);
                v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)));
                v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v12);
                v24 = (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21)));
                v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v16,   0,   trunc128_256(v25),   0,   extract128_256(v25, 128));
                v16 = v16 + 32;
                v17 = v18;
            } while ((((v14 >> 2) + 8) & 0xfffffffffffffff8) != v17);
        }
    }
    a1->f0x21c_32 = v8;
    v26 = a1->f0x114_32;
    if (v26 == 0) {
        v27 = v3;
    } else {
        v28 = (void *)a1->f0x118_64;
        v29 = a1->f0x1c0_64;
        v30 = a1->f0x1d0_64;
        v31 = a1->f0x1e0_64;
        v32 = a1->f0x1f0_64;
        v33 = a1->f0x200_64;
        v34 = a1->f0x210_64;
        v35 = a1->f0x220_64;
        local_a8 = (uint64_t)v28;
        local_b0 = v29;
        local_b8 = v30;
        v27 = v3;
        v36 = 0;
        do {
            v37 = ((struct s_1412a3100_32 *)(*(ptr_u *)(((char *)(v28)) + v36)));
            if (v37 != NULL) {
                v38 = v37->f0x24_32;
                v39 = v38 << 5;
                v37->f0x28_64 = v29 + v39;
                v37->f0x30_64 = v30 + v39;
                v37->f0x38_64 = v31 + v39;
                v37->f0x40_64 = v32 + v39;
                v37->f0x48_64 = v39 + v33;
                v37->f0x50_64 = (v38 << 4) + v34;
                v37->f0x88_64 = v35 + (v38 << 2);
            }
            v36 = v36 + 8;
            v27 = v27;
        } while ((uint64_t)v26 << 3 != v36);
    }
    ((struct class_14667c1a0 *)(v1))->sub_141b1fac0();
    v40 = (struct s_141b1f490_33 *)a1->f0x2f8_64;
    if (v40->f0x10_16 == 0) {
        sub_1453fbfb0(v40);
    }
    v41 = v40->f0x12_16;
    v42 = (uint64_t)v41 << 3;
    v43 = v40->f0x8_64 + v42;
    *(uint16_u *)v43 = ((uint32_t)*(uint16_u *)v43 & 0xfffffff0) + 19;
    v44 = (void *)(v43 + 2);
    v45 = *(uint16_u *)v44;
    v46 = (void *)(v43 + 4);
    *(uint16_u *)(v40->f0x8_64 + ((uint64_t)*(uint16_u *)v46 << 3) + 2) = v45;
    *(uint16_u *)(v40->f0x8_64 + ((uint64_t)v45 << 3) + 4) = *(uint16_u *)v46;
    v40->f0x12_16 = *(uint16_u *)v44;
    v40->f0x10_16 = v40->f0x10_16 - 1;
    v1->f0x80_32 = ((uint32_t)*(uint16_u *)v43 & 0xfffffff0) + (uint64_t)((uint32_t)v41 << 16) + 3;
    *(uint16_u *)(*(uint64_u *)(a1->f0x2f8_64 + 8) + v42 + 2) = v27;
    if (v6 == 0) {
        v2 = v1->f0x80_32;
        *(uint32_u *)a2 = v2;
        return;
    }
    v47 = 0;
    do {
        v48 = (struct s_141b1f490_33 *)a1->f0x2f8_64;
        if (v48->f0x10_16 == 0) {
            sub_1453fbfb0(v48);
        }
        v49 = v48->f0x12_16;
        v50 = v48->f0x8_64 + ((uint64_t)v49 << 3);
        *(uint16_u *)v50 = ((uint32_t)*(uint16_u *)v50 & 0xfffffff0) + 20;
        v51 = (void *)(v50 + 2);
        v52 = *(uint16_u *)v51;
        v53 = (void *)(v50 + 4);
        *(uint16_u *)(v48->f0x8_64 + ((uint64_t)*(uint16_u *)v53 << 3) + 2) = v52;
        *(uint16_u *)(v48->f0x8_64 + ((uint64_t)v52 << 3) + 4) = *(uint16_u *)v53;
        v48->f0x12_16 = *(uint16_u *)v51;
        v48->f0x10_16 = v48->f0x10_16 - 1;
        v54 = v47 << 2;
        *(uint32_u *)(v1->f0x88_64 + v54) = ((uint32_t)*(uint16_u *)v50 & 0xfffffff0) + (uint64_t)((uint32_t)v49 << 16) + 4;
        v55 = *(uint64_u *)(a1->f0x2f8_64 + 8) + ((uint64_t)*(uint16_u *)(v1->f0x88_64 + v54 + 2) << 3);
        *(uint32_u *)(v55 + 4) = v1->f0x80_32;
        *(uint16_u *)(v55 + 2) = v47;
        v47 = v47 + 1;
    } while (v6 != v47);
    v2 = v1->f0x80_32;
    *(uint32_u *)a2 = v2;
    return;
}

void class_14667c1a0::sub_141b1fab0(struct s_140238170_38 *a2)
{
    this->f0x18_64 = (uint64_t)a2;
    this->f0x20_32 = a2->f0x8_16;
    return;
}

void class_14667c1a0::sub_141b1fac0()
{
    int64_t v1, v4;
    uint64_t v2, v3;

    if ((int32_t)this->f0x20_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v1 = v1 + 1;
        v3 = *(uint64_u *)this->f0x18_64 + (v2 << 1);
        *(v256_u *)(this->f0x28_64 + v2) = *(v256_u *)v3;
        *(uint128_t *)(this->f0x48_64 + v2) = *(uint128_t *)(v3 + 32);
        *(uint128_t *)(this->f0x48_64 + v2 + 16) = *(uint128_t *)(v3 + 48);
        v4 = (int32_t)this->f0x20_32;
        v2 = v2 + 32;
    } while (v1 < v4);
    memcpy(((void *)(this->f0x30_64)), ((void *)(this->f0x28_64)), v4 << 5);
    memset(((void *)(this->f0x38_64)), 0, (int64_t)(int32_t)this->f0x20_32 << 5);
    memcpy(((void *)(this->f0x50_64)), ((void *)(*(uint64_u *)(this->f0x18_64 + 16))), (int64_t)(int32_t)this->f0x20_32 << 4); return;
}
