#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e1a8c0.h"
#include "unsorted/14018d860.h"
#include "unsorted/1404caea0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dda430.h"
#include "unsorted/144f97130.h"
#include "unsorted/145469660.h"

void sub_141e1a8c0(void)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v12, v13;
    uint64_t v4, v10, v11;
    bool v9;
    uint32_t local_c;

    *(uint64_u *)&g_149e384c0 = sub_144f97130(6144);
    sub_141e1a9b0();
    v1 = *(uint32_u *)&g_149e384c8;
    v2 = 0;
    do {
        if (*(uint32_u *)&g_149e384d0 - *(uint32_u *)&g_149e384cc >= v1) goto continue_b6;
        do {
            v3 = v1 - 1;
            v4 = *(uint32_u *)&g_149e384d0;
            for (;;) {
                v5 = *(uint32_u *)(*(uint64_u *)&g_149e384d8 + ((uint64_t)((uint32_t)v4 & v3) << 2));
                if (v5 != (uint32_t)v4) {
                    v6 = *(uint32_u *)&g_149e384d0;
                    if (v5 < (uint32_t)v4) break;
                    v4 = v6;
                } else {
                    v7 = v4 + 1;
                    v8 = *(uint32_u *)&g_149e384d0;
                    v9 = (uint32_t)v4 == v8;
                    *(uint32_u *)&g_149e384d0 = v9 ? v7 : v8;
                    v10 = v9 ? v4 : (uint64_t)v8;
                    if ((uint32_t)v4 == v8) {
                        v11 = (uint32_t)v10 & v3;
                        *(uint16_u *)(*(uint64_u *)&g_149e384e0 + (v11 << 1)) = v2;
                        *(uint32_u *)(*(uint64_u *)&g_149e384d8 + (v11 << 2)) = v7;
                        v1 = *(uint32_u *)&g_149e384c8;
                        goto continue_b6;
                    }
                    v4 = v10;
                }
            }
            v12 = *(uint32_u *)&g_149e384c8;
            v1 = v12;
        } while (v6 - *(uint32_u *)&g_149e384cc < v1);
        v1 = v12;
    continue_b6:
        v13 = v2 + 1;
        v2 = v13;
    } while ((uint16_t)v2 != 1536);
    memset(*(uint64_u *)&g_149e384c0, 0, 6144);
    sub_145469660(sub_144ddb100(1), &local_c, 0xe38fcf16);
    *(uint32_u *)&g_14ab4344c = local_c;
    return;
}

int32_t sub_141e1a9b0(void)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v17;
    uint64_t v2, v3, v5, v8;
    v256_t v4, v6, v7, v11, v12, v13, v15, v16;
    uint128_t v9, v10, v14;

    v1 = *(uint32_u *)&g_149e384c8;
    v2 = *(uint64_u *)&g_149e384d8;
    if (v1 <= 2047) {
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v3 = *(uint64_u *)&g_149e384e0;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v2 = sub_144f97130(8192);
        *(uint64_u *)&g_149e384d8 = v2;
        *(uint64_u *)&g_149e384e0 = sub_144f97130(4096);
        *(uint32_u *)&g_149e384c8 = 2048;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v4 = concat256_128(ymm5h, xmm5);
    v5 = v1 > 2048 ? v1 : 2048;
    v6 = zext256_64(v5 - 1);
    v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v8 = 0;
    v9 = u128(0x300000002, 0x100000000);
    v10 = u128(0x700000006, 0x500000004);
    do {
        v11 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
        v12 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
        v13 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v_eq32x8(v4, v4));
        v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
        v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v8,   v2,   v9,   trunc128_256(v15),   v10,   extract128_256(v15, 128));
        v8 = v8 + 8;
        v16 = v_add32x8(concat256_128(v10, v9), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v9 = trunc128_256(v16);
        v10 = extract128_256(v16, 128);
    } while (((v5 + 7) & 0xfffffffffffffff8) != v8);
    *(uint32_u *)&g_149e384cc = 0;
    v17 = *(uint32_u *)&g_149e384d0;
    *(uint32_u *)&g_149e384d0 = 0;
    return v17;
}
