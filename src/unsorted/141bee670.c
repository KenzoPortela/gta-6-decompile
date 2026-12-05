#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bee670.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140d078b0.h"
#include "unsorted/14130e080.h"
#include "unsorted/141848cd0.h"
#include "unsorted/1458d7230.h"

void sub_141bee670(struct s_141bee670_0 *a1, void *a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2, v3, v6, v7, v8;
    v256_t v4, v5, v9;
    void *v10, *v12, *v15;
    struct s_141bee670_34 *v11;
    struct s_141bee670_35 *v13;
    uint32_t v14, v16;
    uint8_t local_59;

    sub_141848cd0(a1, &local_59);
    v1 = local_59;
    if (v1 != 1) {
        *(uint8_t *)a2 = v1;
        return;
    }
    v2 = a1->f0x20_64;
    sub_1458d7230((void *)a1 + 24, a1->f0x30_64, a3);
    v3 = a3 - v2;
    if (a3 <= v2) {
        *(uint8_t *)a2 = v1;
        return;
    }
    v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v5 = zext256_64(v3 - 1);
    v6 = (v2 << 3) + a1->f0x18_64;
    v7 = 0;
    do {
        v8 = v7 + 4;
        v9 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v6 + 16), (uint128_t)(v6 + 24), 0, 2), v_shuffle64x2((uint128_t)v6, (uint128_t)(v6 + 8), 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v4, v4));
        __unknown("unlifted vpmaskmovq mem=rw",   v6,   0.0,   trunc128_256(v9),   0,   extract128_256(v9, 128));
        v6 = v6 + 32;
        v7 = v8;
    } while (((v3 + 3) & 0xfffffffffffffffc) != v7);
    do {
        v10 = (void *)a1->f0x18_64;
        v11 = *(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 16) + 536);
        v11->f0x98_32 = v11->f0x98_32 + 2;
        v12 = v10 + (v2 << 3);
        v13 = *(ptr_u *)v12;
        if (v13 != NULL) {
            v14 = v13->f0x18_32;
            v13->f0x18_32 = v14 - 1;
            if (v14 == 1) {
                sub_140d0a190(v13, v8);
                v8 = __clobbered_rdx;
            }
        }
        v15 = (void *)v11 + 128;
        *(ptr_u *)v12 = v15;
        v16 = v11->f0x98_32;
        v11->f0x98_32 = v16 - 1;
        if (v16 == 1) {
            sub_140d0a190(v15, v8);
            v8 = __clobbered_rdx;
        }
        v2 = v2 + 1;
    } while (a3 != v2);
    *(uint8_t *)a2 = v1;
    return;
}
