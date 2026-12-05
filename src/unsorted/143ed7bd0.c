#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ed7bd0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144d9a260.h"

void sub_143ed7bd0(struct s_143ed7bd0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t ymm3h;
    void *v1, *v5, *v6, *v12;
    uint32_t v2, v3;
    uint64_t v4, v7, v10, v11;
    v256_t v8, v9, v13;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4);
            if (v5 != NULL) {
                VCALL(v5, 2)(v5);
                a2 = (uint32_t)a2;
                a4 = __clobbered_xmm3;
                ymm3h = __clobbered_ymm3h;
            }
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
        v3 = a1->f0x0_32;
        v1 = (void *)a1->f0x8_64;
    }
    if (v3 < (uint32_t)a2) {
        v6 = (void *)a1 + 16;
        if (((v1 == NULL) | (v6 == v1)) == 0) {
            sub_144d9c130(v1);
        }
        v7 = (uint32_t)a2;
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x0_32 = 8;
        v1 = (void *)sub_144d9c140(8, v7 << 3);
        if (v1 == NULL) {
            v1 = v6;
        }
        a1->f0x8_64 = (uint64_t)v1;
        a1->f0x0_32 = a2;
        a4 = __clobbered_xmm3;
        ymm3h = __clobbered_ymm3h;
    } else {
        v7 = v3;
    }
    v8 = concat256_128(ymm3h, a4);
    v9 = zext256_64(v7 - 1);
    v10 = 0;
    v11 = 0;
    do {
        v12 = v1 + v10;
        v13 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v9, v9, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 16), (uint128_t)((uint64_t)v12 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)((uint64_t)v12 + 8), 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v8, v8));
        __unknown("unlifted vpmaskmovq mem=rw",   v11,   v1,   0,   trunc128_256(v13),   0,   extract128_256(v13, 128));
        v11 = v11 + 4;
        v10 = v10 + 32;
    } while (((v7 + 3) & 0xfffffffffffffffc) != v11);
    return;
}
