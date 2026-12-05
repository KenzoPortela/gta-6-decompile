#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c391e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1409addc0.h"
#include "unsorted/141ac2e00.h"
#include "unsorted/144532340.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450cb0e0.h"

void sub_145c391e0(void)
{
    sub_145c391f0(); return;
}

int32_t sub_145c391f0(void)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v24;
    uint64_t v2, v5, v6, v12, v15;
    void *v3, *v4, *v7, *v10;
    struct s_1450cb0e0_0 *v8;
    struct s_145c391f0_32 *v9;
    v256_t v11, v13, v14, v18, v19, v20, v22, v23;
    uint128_t v16, v17, v21;

    v1 = *(uint32_u *)&g_149e2d0f0;
    v2 = *(uint64_u *)&g_149e2d100;
    if (v1 <= 31) {
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v3 = *(ptr_u *)&g_149e2d108;
        if (v3 != NULL) {
            v4 = v3 - 8;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                v6 = v5 << 4;
                do {
                    v7 = v3 - 16 + v6;
                    v8 = *(ptr_u *)v7;
                    if (v8 != NULL) {
                        sub_1450cb0e0(v8, v7);
                    }
                    *(uint64_u *)v7 = 0;
                    v6 = v6 - 16;
                } while (v6 != 0);
            }
            sub_140108890(v4);
        }
        v2 = sub_144f97130(128);
        *(uint64_u *)&g_149e2d100 = v2;
        v9 = (struct s_145c391f0_32 *)sub_144f97130(520);
        if (v9 == NULL) {
            v10 = NULL;
        } else {
            v9->f0x0_64 = 32;
            v9->f0x8_64 = 0;
            v9->f0x18_64 = 0;
            v9->f0x28_64 = 0;
            v9->f0x38_64 = 0;
            v9->f0x48_64 = 0;
            v9->f0x58_64 = 0;
            v9->f0x68_64 = 0;
            v9->f0x78_64 = 0;
            v9->f0x88_64 = 0;
            v9->f0x98_64 = 0;
            v9->f0xa8_64 = 0;
            v9->f0xb8_64 = 0;
            v9->f0xc8_64 = 0;
            v9->f0xd8_64 = 0;
            v9->f0xe8_64 = 0;
            v9->f0xf8_64 = 0;
            v9->f0x108_64 = 0;
            v9->f0x118_64 = 0;
            v9->f0x128_64 = 0;
            v9->f0x138_64 = 0;
            v9->f0x148_64 = 0;
            v9->f0x158_64 = 0;
            v9->f0x168_64 = 0;
            v9->f0x178_64 = 0;
            v9->f0x188_64 = 0;
            v9->f0x198_64 = 0;
            v9->f0x1a8_64 = 0;
            v9->f0x1b8_64 = 0;
            v9->f0x1c8_64 = 0;
            v9->f0x1d8_64 = 0;
            v9->f0x1e8_64 = 0;
            v9->f0x1f8_64 = 0;
            v10 = (void *)v9 + 8;
        }
        *(ptr_u *)&g_149e2d108 = v10;
        *(uint32_u *)&g_149e2d0f0 = 32;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v11 = concat256_128(ymm5h, xmm5);
    v12 = v1 > 32 ? v1 : 32;
    v13 = zext256_64(v12 - 1);
    v14 = xor256(v_shuffle64x4(v13, v13, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v15 = 0;
    v16 = u128(0x300000002, 0x100000000);
    v17 = u128(0x700000006, 0x500000004);
    do {
        v18 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
        v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
        v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v_eq32x8(v11, v11));
        v21 = ((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20));
        v22 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v21, v21, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v15,   v2,   v16,   trunc128_256(v22),   v17,   extract128_256(v22, 128));
        v15 = v15 + 8;
        v23 = v_add32x8(concat256_128(v17, v16), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v16 = trunc128_256(v23);
        v17 = extract128_256(v23, 128);
    } while (((v12 + 7) & 0xfffffffffffffff8) != v15);
    *(uint32_u *)&g_149e2d0f4 = 0;
    v24 = *(uint32_u *)&g_149e2d0f8;
    *(uint32_u *)&g_149e2d0f8 = 0;
    return v24;
}
