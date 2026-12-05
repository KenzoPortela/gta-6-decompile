#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14209ebd0.h"
#include "unsorted/140001000.h"
#include "unsorted/1416aba60.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1455db8cc.h"

void class_1465596e0::vf3()
{
    struct class_1465596e0 *v1;
    uint16_t v2, v27, v32, v51, v58;
    void *v3, *v11, *v19, *v23, *v25, *v30, *v33, *v41, *v49, *v55, *v56, *v62, *v63;
    uint64_t v4, v7, v9, v10, v20, v28, v29, v31, v34, v37, v39, v40, v50, v52, v53, v54, v57, v59, v60,
        v61, v64;
    v256_t v5, v6, v8, v12, v13, v14, v15, v16, v18, v21, v22, v26, v35, v36, v38, v42, v43, v44, v45,
        v46, v48;
    uint128_t v17, v47;
    uint32_t v24;

    v1 = (struct class_1465596e0 *)sub_144f97130(288);
    if (v1 == NULL) {
        return;
    }
    v1->vt = ((struct class_1465596e0_vtbl *)((void *)&g_1465596e0));
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    v2 = this->f0x10_16;
    if (v2 != 0) {
        v1->f0x10_16 = v2;
        v1->f0x12_16 = v2;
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
        v1->f0x8_64 = (uint64_t)v3;
        v19 = (void *)this->f0x8_64;
        v20 = 0;
        do {
            *(uint32_u *)(((char *)(v3)) + v20) = *(uint32_u *)(((char *)(v19)) + v20);
            v20 = v20 + 4;
        } while ((uint32_t)v2 << 2 != v20);
    }
    v21 = *(v256_u *)(((char *)((void *)this)) + 24);
    v22 = *(v256_u *)(((char *)((void *)this)) + 56);
    *(v256_u *)(((char *)((void *)v1)) + 76) = *(v256_u *)(((char *)((void *)this)) + 76);
    *(v256_u *)(((char *)((void *)v1)) + 24) = v21;
    *(v256_u *)(((char *)((void *)v1)) + 56) = v22;
    v1->f0x70_64 = this->f0x70_64;
    v23 = ((char *)((void *)v1)) + 120;
    *(uint128_u *)v23 = 0;
    v24 = this->f0x7c_32;
    if (v24 != 0) {
        v25 = (void *)this->f0x80_64;
        sub_1418d8b20(((struct s_1409cd730_32 *)(v23)), v24);
        memcpy(((void *)(v1->f0x80_64)), v25, (uint64_t)v24 << 2);
        v1->f0x7c_32 = v24;
    }
    v1->f0xc8_32 = this->f0xc8_32;
    v26 = *(v256_u *)(((char *)((void *)this)) + 136);
    *(v256_u *)(((char *)((void *)v1)) + 168) = *(v256_u *)(((char *)((void *)this)) + 168);
    *(v256_u *)(((char *)((void *)v1)) + 136) = v26;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1->f0xcc_32 = this->f0xcc_32;
    v1->f0xd0_32 = this->f0xd0_32;
    v1->f0xd8_64 = 0;
    v1->f0xe0_32 = 0;
    v27 = this->f0xe0_16;
    if (v27 != 0) {
        v1->f0xe0_16 = v27;
        v1->f0xe2_16 = v27;
        v28 = (uint32_t)v27 << 2;
        v29 = sub_144d9c140(4, v28);
        v1->f0xd8_64 = v29;
        v30 = (void *)this->f0xd8_64;
        v31 = 0;
        do {
            *(uint32_u *)(v29 + v31) = *(uint32_u *)(((char *)(v30)) + v31);
            v31 = v31 + 4;
        } while (v28 != v31);
    }
    v1->f0xe8_64 = 0;
    v1->f0xf0_32 = 0;
    v32 = this->f0xf0_16;
    if (v32 != 0) {
        v1->f0xf0_16 = v32;
        v1->f0xf2_16 = v32;
        v33 = (void *)sub_144d9c140(4, (uint64_t)v32 << 2);
        v34 = (uint64_t)v32 + 0x3fffffffffffffff;
        v35 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v36 = v_eq32x8(v35, v35);
        v37 = v34 & 0x3fffffffffffffff;
        v38 = or256(v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v39 = 0;
        v40 = 0;
        do {
            v41 = ((char *)(v33)) + v39;
            v42 = v_shuffle64x4(zext256_64(v40), zext256_64(v40), 0, 0, 0, 0);
            v43 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v41 + 24), (uint128_t)((uint64_t)v41 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v41 + 16), (uint128_t)((uint64_t)v41 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v41 + 8), (uint128_t)((uint64_t)v41 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)((uint64_t)v41 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v44 = xor256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), v36);
            v45 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)));
            v46 = xor256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), v36);
            v47 = (((uint128_t)v_truncsats32to16x4(extract128_256(v46, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v46))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44)));
            v48 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v47, v47, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v33,   v40,   0,   trunc128_256(v48),   0,   extract128_256(v48, 128));
            v40 = v40 + 8;
            v39 = v39 + 32;
        } while (v37 - ((uint32_t)v34 & 7) + 8 != v40);
        v1->f0xe8_64 = (uint64_t)v33;
        v49 = (void *)this->f0xe8_64;
        v50 = 0;
        do {
            *(uint32_u *)(((char *)(v33)) + v50) = *(uint32_u *)(((char *)(v49)) + v50);
            v50 = v50 + 4;
        } while ((uint32_t)v32 << 2 != v50);
    }
    v1->f0xf8_64 = 0;
    v1->f0x100_32 = 0;
    v51 = this->f0x100_16;
    if (v51 != 0) {
        v52 = (uint64_t)v51 << 3;
        v1->f0x100_16 = v51;
        v1->f0x102_16 = v51;
        v53 = sub_144d9c140(8, v52);
        v54 = 0;
        do {
            v55 = (void *)(v53 + v54);
            if (v55 != NULL) {
                *(uint64_u *)v55 = 0;
            }
            v54 = v54 + 8;
        } while (v52 != v54);
        v1->f0xf8_64 = v53;
        v56 = (void *)this->f0xf8_64;
        v57 = 0;
        do {
            *(uint64_u *)(v53 + v57) = *(uint64_u *)(((char *)(v56)) + v57);
            v57 = v57 + 8;
        } while ((uint32_t)v51 << 3 != v57);
    }
    v1->f0x108_64 = 0;
    v1->f0x110_32 = 0;
    v58 = this->f0x110_16;
    if (v58 == 0) {
        v1->f0x118_32 = this->f0x118_32;
        return;
    }
    v59 = (uint64_t)v58 << 3;
    v1->f0x110_16 = v58;
    v1->f0x112_16 = v58;
    v60 = sub_144d9c140(8, v59);
    v61 = 0;
    do {
        v62 = (void *)(v60 + v61);
        if (v62 != NULL) {
            *(uint64_u *)v62 = 0;
        }
        v61 = v61 + 8;
    } while (v59 != v61);
    v1->f0x108_64 = v60;
    v63 = (void *)this->f0x108_64;
    v64 = 0;
    do {
        *(uint64_u *)(v60 + v64) = *(uint64_u *)(((char *)(v63)) + v64);
        v64 = v64 + 8;
    } while ((uint32_t)v58 << 3 != v64);
    v1->f0x118_32 = this->f0x118_32;
    return;
}
