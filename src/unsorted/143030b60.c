#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143030b60.h"
#include "unsorted/140001000.h"
#include "unsorted/14105c410.h"
#include "unsorted/1412b75c0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144f3e760.h"

void sub_143030b60(uint64_t a1, struct s_143030b60_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2, v6;
    v256_t v3;
    uint128_t v4, v5, v7;
    void *v8;
    uint8_t local_118[48];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_88[48];

    v1 = sub_14105cfa0(sub_144f3f020(a2->f0x9c_32), local_88, 6);
    v2 = sub_144e258f0(a2);
    v3 = *(v256_u *)(v2 + 96);
    *(v256_u *)local_c8 = *(v256_u *)(v2 + 80);
    *(v256_u *)&local_c8[16] = v3;
    v4 = *(uint128_t *)(v2 + 128);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    if ((uint32_t)v1 != 0) {
        v6 = 0;
        do {
            sub_1412b75c0(*(uint64_u *)(local_118 + v6 + 144), local_c8, &local_d8, &local_e8, 1);
            v7 = v_fadd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), local_e8);
            v8 = a4 + (v6 << 2);
            *(uint128_t *)v8 = v_fadd32x4(u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), local_d8);
            *(uint128_t *)(v8 + 16) = v7;
            v6 = v6 + 8;
        } while ((uint64_t)(uint32_t)v1 << 3 != v6);
    }
    return;
}
