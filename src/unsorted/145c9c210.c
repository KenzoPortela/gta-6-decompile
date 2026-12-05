#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c9c210.h"
#include "unsorted/1400042c0.h"
#include "unsorted/144d9a260.h"

void sub_145c9c210(struct s_145c9c210_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint64_t v2, v4, v6, v7, v8, v11;
    v256_t v5, v9, v10;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 5;
    v3 = (void *)sub_144d9c140(16, v2);
    v4 = (uint64_t)a3 << 5;
    memcpy(v3, v1, v4);
    if (a3 != a2) {
        v5 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
        v6 = v2 - v4 - 32;
        v7 = 0;
        v8 = v4 + (uint64_t)v3;
        do {
            v9 = v_add64x4(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x60, 0x40, 0x20, 0x0));
            v10 = xor256(or256(v_eq64x4(v9, v256(0, 0, 0, 0)), v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 5), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)))), v_eq32x8(v5, v5));
            if ((trunc8_256(v10) & 1) != 0) {
                *(uint64_u *)(trunc64_256(v9) + 16) = 0;
            }
            v11 = v_truncsats32to16x4(extract128_256(v10, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v10)) >> 32) & 1) != 0) {
                *(uint64_u *)(extract64_256(v9, 64) + 16) = 0;
            }
            if (((uint8_t)v11 & 1) != 0) {
                *(uint64_u *)(extract64_256(v9, 128) + 16) = 0;
            }
            if (((uint8_t)(v11 >> 32) & 1) != 0) {
                *(uint64_u *)(extract64_256(v9, 192) + 16) = 0;
            }
            v7 = v7 + 4;
            v8 = v8 + 128;
        } while ((((v6 >> 5) + 4) & 0xfffffffffffffffc) != v7);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
