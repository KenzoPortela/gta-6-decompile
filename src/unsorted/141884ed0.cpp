#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141884ed0.h"
#include "unsorted/140f975c0.h"
#include "unsorted/1416aac30.h"
#include "unsorted/141805410.h"
#include "unsorted/1418056d0.h"
#include "unsorted/141885350.h"

struct class_146545c08 *class_146545c08::ctor()
{
    uint32_t v1, v4, v6, v16, v24, v32, v40, v48;
    uint64_t v2, v3, v5;
    uint128_t v7, v8, v14, v22, v30, v38, v46, v54;
    v256_t v9, v10, v11, v12, v13, v15, v17, v18, v19, v20, v21, v23, v25, v26, v27, v28, v29, v31, v33,
        v34, v35, v36, v37, v39, v41, v42, v43, v44, v45, v47, v49, v50, v51, v52, v53, v55;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_146545c08_vtbl *)((void *)&g_146545c08));
    this->f0x30_64 = 6;
    this->f0x3a0_64 = 6;
    this->f0x5f0_64 = 6;
    this->f0x660_64 = 6;
    memset(((char *)((void *)this)) + 1936, 0, 664);
    this->f0x7c8_32 = 6;
    this->f0xa20_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2576) = 0;
    this->f0x798_64 = (uint64_t)&g_146546910;
    ((struct class_146559660 *)((struct class_146559660 *)((uint64_t)this + 2608)))->ctor();
    *(uint64_u *)(((char *)((void *)this)) + 3328) = 0x4974240000000000;
    *(uint64_u *)(((char *)((void *)this)) + 3336) = 6;
    this->f0xda0_32 = 0;
    v1 = this->f0x5f4_32;
    if (v1 > 5) {
        this->f0x5f4_32 = 6;
        v2 = 3344;
    } else {
        v3 = (uint64_t)v1 << 4;
        memset(((char *)((void *)this)) + v3 + 1528, 0, 1616 - (uint64_t)((uint32_t)v3 + 1520));
        v4 = this->f0xd0c_32;
        this->f0x5f4_32 = 6;
        if (v4 > 5) {
            if (v4 == 6) goto L_b4;
            v5 = 0;
            do {
                *(uint64_u *)(((char *)((void *)this)) + v5 + 3488) = 4;
                v5 = v5 + 24;
            } while ((uint64_t)v4 * 24 - 144 != v5);
            goto L_b4;
        }
        v2 = (uint64_t)v4 * 24 + 3344;
    }
    do {
        *(uint64_u *)(((char *)((void *)this)) + v2) = 4;
        v2 = v2 + 24;
    } while (v2 != 3488);
L_b4:
    this->f0xd0c_32 = 6;
    v6 = this->f0xd14_32;
    if (v6 > 3) {
        v7 = __clobbered_xmm2;
        v8 = __clobbered_ymm2h;
    } else {
        v9 = concat256_128(__clobbered_ymm2h, __clobbered_xmm2);
        v10 = zext256_32((20 - (uint32_t)(((uint64_t)v6 << 2) + 8)) >> 2);
        v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
        v12 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v11, *(v256_u *)&g_14615b2c0)), v_truncsats32to16x8(xor256(v_slt64x4(v11, v256(0x3, 0x2, 0x1, 0x0)), v_eq32x8(v9, v9))));
        v13 = v_shuffle64x4(v12, v12, 0, 2, 1, 3);
        v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
        v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v6,   this,   trunc128_256(v15),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v15, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
        v7 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
        v8 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
    }
    this->f0xd14_32 = 4;
    v16 = this->f0xd2c_32;
    if (v16 <= 3) {
        v17 = concat256_128(v8, v7);
        v18 = zext256_32((20 - (uint32_t)(((uint64_t)v16 << 2) + 8)) >> 2);
        v19 = v_shuffle64x4(v18, v18, 0, 0, 0, 0);
        v20 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v19, *(v256_u *)&g_14615b2c0)), v_truncsats32to16x8(xor256(v_slt64x4(v19, v256(0x3, 0x2, 0x1, 0x0)), v_eq32x8(v17, v17))));
        v21 = v_shuffle64x4(v20, v20, 0, 2, 1, 3);
        v22 = ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21));
        v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v16,   this,   trunc128_256(v23),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v23, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
        v7 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
        v8 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
    }
    this->f0xd2c_32 = 4;
    v24 = this->f0xd44_32;
    if (v24 <= 3) {
        v25 = concat256_128(v8, v7);
        v26 = zext256_32((20 - (uint32_t)(((uint64_t)v24 << 2) + 8)) >> 2);
        v27 = v_shuffle64x4(v26, v26, 0, 0, 0, 0);
        v28 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v27, *(v256_u *)&g_14615b2c0)), v_truncsats32to16x8(xor256(v_slt64x4(v27, v256(0x3, 0x2, 0x1, 0x0)), v_eq32x8(v25, v25))));
        v29 = v_shuffle64x4(v28, v28, 0, 2, 1, 3);
        v30 = ((uint128_t)v_truncsats32to16x4(extract128_256(v29, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v29));
        v31 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v30, v30, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v24,   this,   trunc128_256(v31),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v31, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
        v7 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
        v8 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
    }
    this->f0xd44_32 = 4;
    v32 = this->f0xd5c_32;
    if (v32 <= 3) {
        v33 = concat256_128(v8, v7);
        v34 = zext256_32((20 - (uint32_t)(((uint64_t)v32 << 2) + 8)) >> 2);
        v35 = v_shuffle64x4(v34, v34, 0, 0, 0, 0);
        v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v35, *(v256_u *)&g_14615b2c0)), v_truncsats32to16x8(xor256(v_slt64x4(v35, v256(0x3, 0x2, 0x1, 0x0)), v_eq32x8(v33, v33))));
        v37 = v_shuffle64x4(v36, v36, 0, 2, 1, 3);
        v38 = ((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37));
        v39 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v38, v38, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v32,   this,   trunc128_256(v39),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v39, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
        v7 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
        v8 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
    }
    this->f0xd5c_32 = 4;
    v40 = this->f0xd74_32;
    if (v40 <= 3) {
        v41 = concat256_128(v8, v7);
        v42 = zext256_32((20 - (uint32_t)(((uint64_t)v40 << 2) + 8)) >> 2);
        v43 = v_shuffle64x4(v42, v42, 0, 0, 0, 0);
        v44 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v43, *(v256_u *)&g_14615b2c0)), v_truncsats32to16x8(xor256(v_slt64x4(v43, v256(0x3, 0x2, 0x1, 0x0)), v_eq32x8(v41, v41))));
        v45 = v_shuffle64x4(v44, v44, 0, 2, 1, 3);
        v46 = ((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45));
        v47 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v46, v46, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v40,   this,   trunc128_256(v47),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v47, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
        v7 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
        v8 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
    }
    this->f0xd74_32 = 4;
    v48 = this->f0xd8c_32;
    if (v48 <= 3) {
        v49 = concat256_128(v8, v7);
        v50 = zext256_32((20 - (uint32_t)(((uint64_t)v48 << 2) + 8)) >> 2);
        v51 = v_shuffle64x4(v50, v50, 0, 0, 0, 0);
        v52 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v51, *(v256_u *)&g_14615b2c0)), v_truncsats32to16x8(xor256(v_slt64x4(v51, v256(0x3, 0x2, 0x1, 0x0)), v_eq32x8(v49, v49))));
        v53 = v_shuffle64x4(v52, v52, 0, 2, 1, 3);
        v54 = ((uint128_t)v_truncsats32to16x4(extract128_256(v53, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v53));
        v55 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v54, v54, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v48,   this,   trunc128_256(v55),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v55, 128),   u128(0x1ffff0001ffff, 0x1ffff0001ffff));
    }
    this->f0xd8c_32 = 4;
    this->f0xda0_32 = 0x80000000;
    return this;
}
