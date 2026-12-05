#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453205c0.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/14043b7d0.h"
#include "unsorted/1404a6900.h"
#include "unsorted/140604510.h"
#include "unsorted/14501fbc0.h"

void sub_1453205c0(void)
{
    uint32_t v1, v4, v6;
    struct s_1453205c0_33 *v2;
    uint16_t v3, v5, v7;

    if (*(uint8_t *)&g_149e68a1c != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_14764e82c;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&g_149e68a08 = v1;
    *(uint64_u *)&g_149e68a0c = v_add32x4(v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0), 0x300000001) & u128(0x300000003, 0x300000003);
    *(uint32_u *)&g_149e665ec = 0;
    v3 = *(uint16_u *)&g_149e68a18;
    if (v3 != 0xffff) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = v4 + 1;
            *(uint16_u *)(g_149e665f0 + ((uint64_t)v4 << 1)) = v5;
            v7 = *(uint16_u *)(g_149e5b5d8 + ((uint32_t)v5 << 4));
            v4 = v6;
            v5 = v7;
        } while (v5 != 0xffff);
        *(uint32_u *)&g_149e665ec = v6;
    }
    v2->f0x7ac_8 = 0;
    return;
}
