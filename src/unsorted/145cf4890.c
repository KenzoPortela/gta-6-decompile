#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cf4890.h"
#include "unsorted/140982620.h"
#include "unsorted/141de7530.h"
#include "unsorted/144d9a260.h"

void sub_145cf4890(uint32_t a1, uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2, v4, v6, v7, v8, v11;
    v256_t v5, v9, v10;

    v1 = *(ptr_u *)&g_149eddcb0;
    v2 = (uint64_t)a1 << 4;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = (uint64_t)a2 << 4;
    memcpy(v3, v1, v4);
    if (a2 != a1) {
        v5 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
        v6 = v2 - v4 - 16;
        v7 = 0;
        v8 = v4 + (uint64_t)v3;
        do {
            v9 = v_add64x4(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x30, 0x20, 0x10, 0x0));
            v10 = xor256(or256(v_eq64x4(v9, v256(0, 0, 0, 0)), v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)))), v_eq32x8(v5, v5));
            if ((trunc8_256(v10) & 1) != 0) {
                *(uint64_u *)(trunc64_256(v9) + 8) = 0;
            }
            v11 = v_truncsats32to16x4(extract128_256(v10, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v10)) >> 32) & 1) != 0) {
                *(uint64_u *)(extract64_256(v9, 64) + 8) = 0;
            }
            if (((uint8_t)v11 & 1) != 0) {
                *(uint64_u *)(extract64_256(v9, 128) + 8) = 0;
            }
            if (((uint8_t)(v11 >> 32) & 1) != 0) {
                *(uint64_u *)(extract64_256(v9, 192) + 8) = 0;
            }
            v7 = v7 + 4;
            v8 = v8 + 64;
        } while ((((v6 >> 4) + 4) & 0xfffffffffffffffc) != v7);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_149eddcba = a1;
    *(ptr_u *)&g_149eddcb0 = v3;
    return;
}
