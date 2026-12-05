#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141347ba0.h"
#include "unsorted/1402b5a80.h"
#include "unsorted/140549cd0.h"
#include "unsorted/140a21470.h"
#include "unsorted/140ac20f0.h"

void class_1466861c0::vf43(uint64_t a2)
{
    ((struct class_146685fb0 *)((struct class_146685fb0 *)this))->vf43();
    ((struct class_146688960 *)((struct class_146688960 *)((uint64_t)this + 448)))->vf5(a2); return;
}

void class_146688960::vf5(uint64_t a2)
{
    sub_141347ce0(*(uint64_u *)(this->f0x8_64 + 688), ((char *)((void *)this)) + 416, ((char *)((void *)this)) + 596);
    sub_140a21bd0(((char *)((void *)this)) + 832); return;
}

void class_146685fb0::vf43()
{
    void *v1, *v2;

    v1 = (void *)this->f0x128_64;
    if (v1 != NULL) {
        VCALL(v1, 5)(v1);
    }
    v2 = (void *)this->f0x110_64;
    if (v2 != NULL) {
        VCALL(v2, 5)(v2); return;
    }
    return;
}

void sub_141347c70(struct s_141347c70_0 *a1, uint64_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    a1->f0x18_64 = a2;
    v1 = a1->f0x24_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x28_64 + (v2 << 3));
        if (v4 != NULL) {
            VCALL(v4, 5)(v4);
            v3 = a1->f0x24_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void class_1465372b0::vf5(uint64_t a2)
{
    sub_140a21bd0(((char *)((void *)this)) + 32);
    this->f0x18_64 = a2;
    return;
}

void sub_141347ce0(uint64_t a1, void *a2, void *a3)
{
    uint32_t v1, v2, v22;
    v256_t v3, v4, v5, v9, v10, v11, v13, v16, v21, v23, v24, v27;
    uint128_t v6, v7, v8, v12, v14, v15, v17, v18, v19, v20, v25, v26, v28, v29;

    v1 = (uint32_t)a1 << 8;
    v2 = (uint32_t)a1 << 6;
    v3 = v_shuffle64x4(zext256_64(a1), zext256_64(a1), 0, 0, 0, 0);
    v4 = v_lshrv64x4(v3, *(v256_u *)&g_146181a80);
    v5 = v_lshrv64x4(v3, *(v256_u *)&g_146181aa0);
    v6 = insert128(insert128(insert128((uint128_t)((uint32_t)a1 << 23), *(uint32_u *)a2, 32, 32), v2, 64, 32), v1, 96, 32);
    __unknown("unlifted vpermd",   trunc128_256(v4),   u128(0x200000000, 0x0),   extract128_256(v4, 128),   u128(0x6, 0x4),   &v7,   &v8);
    v9 = v_shuffle32x8(concat256_128(v7, v8), zext256_128(insert128((uint128_t)(uint32_t)(a1 >> 9), (uint32_t)a1 >> 8, 32, 32)), 8, 9, 2, 3, 4, 5, 6, 7);
    v10 = zext256_32((uint32_t)a1);
    v11 = v_shuffle32x8(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0);
    v12 = v_shuffle32x4(trunc128_256(v5), extract128_256(v5, 128), 0, 2, 4, 6);
    v13 = and256(concat256_128(insert128(insert128(insert128((uint128_t)((uint32_t)a1 << 7), v1, 32, 32), v2, 64, 32), (uint32_t)a1 >> 2, 96, 32), v6), *(v256_u *)&g_146181ae0);
    __unknown("unlifted vpermd",   trunc128_256(v9),   u128(0x300000002, 0x100000000),   extract128_256(v9, 128),   u128(0x6, 0x300000004),   &v14,   &v15);
    v16 = or256(v13, and256(v_shuffle32x8(concat256_128(v14, v15), concat256_128(v12, trunc128_256(v11)), 0, 1, 2, 3, 4, 5, 6, 15), *(v256_u *)&g_146181ac0));
    __unknown("unlifted vpermd",   v12,   u128(0x200000001, 0x0),   0,   0x300000000,   &v17,   &v18);
    v19 = trunc128_256(v16) | extract128_256(v16, 128);
    v20 = v19 | v_shuffle32x4(v19, v19, 2, 3, 2, 3);
    *(uint32_u *)a2 = (uint32_t)v20 | (uint32_t)v_shuffle32x4(v20, v20, 1, 1, 1, 1);
    v21 = and256(concat256_128(v_shuffle32x4(v_shlv32x4(trunc128_256(v11), u128(0xb00000004, 0x1200000003)), v_lshrv32x4(trunc128_256(v11), u128(0xb00000004, 0x1200000003)), 0, 5, 2, 7), insert128(insert128(insert128((uint128_t)((uint32_t)a1 >> 3), (uint32_t)a1, 32, 32), (uint32_t)a1 << 11, 64, 32), (uint32_t)a1 >> 16, 96, 32)), *(v256_u *)&g_146181b00);
    v22 = (((uint32_t)a1 & 8) << 18) | (*(uint32_u *)a3 & 0x9990033f);
    v23 = zext256_32((uint32_t)(a1 >> 24));
    v24 = v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(concat256_128(v17, v18), zext256_32((uint32_t)a1 >> 22), 8, 1, 2, 3, 4, 5, 6, 7), v_shuffle32x8(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shl32x8(v11, 8), 0, 1, 2, 3, 4, 5, 6, 15);
    __unknown("unlifted vpermd",   trunc128_256(v24),   u128(0x300000002, 0x100000000),   extract128_256(v24, 128),   u128(0x700000006, 0x500000002),   &v25,   &v26);
    v27 = or256(v21, and256(concat256_128(v25, v26), *(v256_u *)&g_146181b20));
    v28 = trunc128_256(v27) | extract128_256(v27, 128);
    v29 = v28 | v_shuffle32x4(v28, v28, 2, 3, 2, 3);
    *(uint32_u *)a3 = ((uint32_t)(v29 | v_shuffle32x4(v29, v29, 1, 1, 1, 1)) | v22) ^ 0x1000;
    return;
}
