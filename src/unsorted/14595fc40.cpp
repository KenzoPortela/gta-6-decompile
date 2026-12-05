#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14595fc40.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140054850.h"
#include "unsorted/1402ee070.h"
#include "unsorted/140765e40.h"
#include "unsorted/1412fdfc0.h"
#include "unsorted/1415ae860.h"
#include "unsorted/141c80690.h"
#include "unsorted/141cb41e0.h"

struct class_1465af680 *class_1465af680::ctor(struct s_14595fc40_1 *a2)
{
    struct s_14595fc40_32 *v1;
    uint32_t v2, v3;
    uint128_t local_38;

    ((struct class_1465ae2f0 *)((struct class_1465ae2f0 *)this))->ctor(((struct s_141c80690_1 *)(a2)));
    this->vt = ((struct class_1465af680_vtbl *)((void *)&g_1465af680));
    this->f0x2d0_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 728) = 0;
    this->f0x2f0_64 = 127;
    this->f0x2e8_64 = 0xffffffff00000000;
    this->f0x2f8_32 = 0;
    this->f0x304_32 = 1000;
    *(v256_u *)(((char *)((void *)this)) + 776) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 792) = v256(0, 0, 0, 0);
    this->f0x340_64 = 0xffffffff;
    this->f0x348_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 848) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 872) = v256(0, 0, 0, 0);
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 912)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 940)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 968)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 996)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1024)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1052)));
    sub_1412fe200(((struct s_14076ff70_0 *)(((char *)((void *)this)) + 1080)));
    this->f0x454_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 1112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1128) = v256(0, 0, 0, 0);
    this->f0x488_64 = 0xffffffffffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 1168) = 0;
    this->f0x4a0_8 = 0;
    this->f0x4a1_8 = this->f0x4a1_8 & 0xfe;
    sub_14595fe20(this);
    sub_1407674c0(((struct s_1407674c0_0 *)(&local_38)), ((struct s_140481920_32 *)(*(uint64_u *)(this->f0x2d0_64 + 128))));
    v1 = (struct s_14595fc40_32 *)this->f0x480_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)this)) + 1144) = local_38;
    return this;
}

struct class_1465ae2f0 *class_1465ae2f0::ctor(struct s_141c80690_1 *a2)
{
    ((struct class_1465addd0 *)((struct class_1465addd0 *)this))->ctor(a2);
    this->vt = ((struct class_1465ae2f0_vtbl *)((void *)&g_1465ae2f0));
    this->f0x2c0_8 = 0;
    this->f0x2c4_32 = 0;
    return this;
}

void sub_14595fe20(struct class_1465af680 *a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    struct s_14595fe20_32 *v1;
    uint16_t v2;
    v256_t v3, v5, v6, v14, v15, v16, v17, v18, v19, v21, v22;
    uint64_t v4, v11;
    uint128_t v7, v8, v9, v10, v12, v13, v20;

    a1->f0x30c_32 = 0;
    v1 = (struct s_14595fe20_32 *)a1->f0x2d0_64;
    v2 = v1->f0x40_16;
    if (v2 == 0 || v1->f0xd8_8 != 1) {
        return;
    }
    if (a1->f0x308_32 < v2) {
        sub_140054850(((struct s_140054850_0 *)(((char *)((void *)a1)) + 776)), v2);
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    a1->f0x30c_32 = v2;
    v3 = concat256_128(ymm5h, xmm5);
    v4 = a1->f0x310_64;
    v5 = zext256_64((uint64_t)v2 - 1);
    v6 = xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v7 = u128(0x1, 0x0);
    v8 = u128(0x3, 0x2);
    v9 = u128(0x5, 0x4);
    v10 = u128(0x7, 0x6);
    v11 = 0;
    v12 = u128(0x300000002, 0x100000000);
    v13 = u128(0x700000006, 0x500000004);
    do {
        v14 = concat256_128(v8, v7);
        v15 = concat256_128(v10, v9);
        v16 = v_add64x4(v14, v256(0x8, 0x8, 0x8, 0x8));
        v17 = v_add64x4(v15, v256(0x8, 0x8, 0x8, 0x8));
        v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)), v_truncsats32to16x8(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)));
        v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v_eq32x8(v3, v3));
        v20 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19));
        v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v4,   v11,   v12,   trunc128_256(v21),   v13,   extract128_256(v21, 128));
        v11 = v11 + 8;
        v22 = v_add32x8(concat256_128(v13, v12), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v7 = trunc128_256(v16);
        v8 = extract128_256(v16, 128);
        v9 = trunc128_256(v17);
        v10 = extract128_256(v17, 128);
        v12 = trunc128_256(v22);
        v13 = extract128_256(v22, 128);
    } while ((((uint32_t)v2 + 7) & 0xfffffff8) != v11);
    return;
}
