#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b4b620.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1411c5d30.h"
#include "unsorted/141d67c40.h"
#include "unsorted/144f97130.h"

void sub_145b4b620(void)
{
    int32_t v1;
    uint64_t v2, v5;
    v256_t v3, v4, v6;

    v1 = (uint32_t)sub_1400f6200(10);
    *(uint32_u *)&g_1480128e8 = v1;
    v2 = sub_144f97130(v1 > -1 ? (uint64_t)(uint32_t)v1 << 3 : 0xffffffffffffffff);
    *(uint64_u *)&g_1480128e0 = v2;
    if (v1 != 0) {
        v3 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v4 = zext256_64((uint64_t)(uint32_t)v1 - 1);
        v5 = 0;
        do {
            v6 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v4, v4, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq32x8(v3, v3));
            __unknown("unlifted vpmaskmovq mem=rw",   v2,   v5,   0,   trunc128_256(v6),   0,   extract128_256(v6, 128));
            v5 = v5 + 4;
        } while ((((uint64_t)(uint32_t)v1 + 3) & 0xfffffffffffffffc) != v5);
    }
    *(uint8_t *)&g_1480128f7 = 1;
    return;
}
