#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141869c60.h"
#include "unsorted/14006bc20.h"
#include "unsorted/1401774e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f1bb50.h"

struct class_146679ff0 *class_146679ff0::deleting_dtor(uint32_t a2, uint64_t a3, uint128_t a4)
{
    this->dtor(__noarg, __noarg, a4);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146679ff0::dtor(uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_141869c90_33 *v1;
    int32_t v2;
    void *v3;
    uint128_t v4, v8, v10, v11, v14;
    uint64_t v5, v9;
    v256_t v6, v7, v12, v13, v15;

    this->vt = ((struct class_146679ff0_vtbl *)((void *)&g_146679ff0));
    v1 = (struct s_141869c90_33 *)sub_144f1bf10(*(uint32_u *)((*(uint64_u *)(this->f0x10_64 + 8) & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x24_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = v_eq32x4(a4, a4);
    v5 = (uint32_t)(v2 + 3) >> 2;
    v6 = zext256_64((uint64_t)((int64_t)v2 - 1));
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = u128(0x1, 0x0);
    v9 = 0;
    v10 = u128(0x3, 0x2);
    for (;;) {
        v11 = v_sgt64x2(v8 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000));
        if (((uint8_t)~(uint32_t)v11 & 1) != 0) {
            *(ptr_u *)(((char *)(v3)) + v9 + 176) = (void *)&g_149e48850;
        }
        if (((uint8_t)((v_shuffle32x4(v11, v11, 2, 2, 2, 2) ^ v4) >> 32) & 1) != 0) {
            *(ptr_u *)(((char *)(v3)) + v9 + 368) = (void *)&g_149e48850;
        }
        v12 = concat256_128(v10, v8);
        v13 = v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v14 = extract64_256(v13, 128);
        if (((uint8_t)((v_shuffle64x2(v14, v14, 0, 0) ^ v4) >> 64) & 1) != 0) {
            *(ptr_u *)(((char *)(v3)) + v9 + 560) = (void *)&g_149e48850;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v13, 128), extract128_256(v13, 128), 2, 2, 2, 2) ^ v4) >> 96) & 1) != 0) {
            *(ptr_u *)(((char *)(v3)) + v9 + 752) = (void *)&g_149e48850;
        }
        v15 = v_add64x4(v12, v256(0x4, 0x4, 0x4, 0x4));
        v9 = v9 + 768;
        if ((v5 << 8) + (v5 << 9) == v9) break;
        v8 = trunc128_256(v15);
        v10 = extract128_256(v15, 128);
    }
    return;
}
