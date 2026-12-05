#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f90a60.h"
#include "unsorted/1401cdae0.h"
#include "unsorted/141e70010.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144fefc30.h"

int32_t sub_141f90a60(void)
{
    uint32_t v1;
    struct s_141f90a60_32 *v2;
    void *v3, *v4, *v5, *v9;
    uint64_t v6, v8, v10;
    uint8_t v7;

    v1 = *(uint32_u *)&g_14765f9dc;
    if (v1 <= 31) {
        v2 = (void *)&g_14765f9e0 + (uint64_t)v1 * 144;
        for (;;) {
            v2->f0x0_32 = 0;
            v3 = (void *)v2 + 36;
            v2->f0x20_64 = 0x800000000fffffff;
            v2->f0x8_64 = 0;
            v4 = (void *)v2 + 64;
            *(v256_u *)v4 = v256(0, 0, 0, 0);
            v2->f0x77_8 = v2->f0x77_8 & 0x7f;
            v5 = (void *)v2 + 48;
            *(uint128_u *)v5 = 0;
            v2->f0x72_32 = 0xffff;
            v2->f0x60_32 = 0x80000000;
            v2->f0x79_8 = 0;
            v2->f0x10_32 = 0;
            v2->f0x76_8 = v2->f0x76_8 & 0xc8;
            v2->f0x18_64 = 0;
            v2->f0x28_64 = 0;
            sub_144e3af50(v3);
            sub_144fefc30((void *)v2 + 32);
            v2->f0x7a_16 = 0xffff;
            v2->f0x7c_32 = 0;
            v2->f0x80_16 = 0xffff;
            v2->f0x68_64 = 0;
            v2->f0x0_32 = 0;
            v2->f0x4_16 = 0xffff;
            v2->f0x8_64 = 0;
            *(v256_u *)v4 = v256(0, 0, 0, 0);
            v2->f0x77_8 = 1;
            *(uint128_u *)v5 = 0;
            v2->f0x72_32 = 0xffff;
            v2->f0x60_32 = 0x80000000;
            v2->f0x79_8 = 0;
            v2->f0x10_32 = 0;
            v2->f0x76_8 = v2->f0x76_8 & 8;
            v2->f0x18_64 = 0;
            v2->f0x28_64 = 0;
            sub_144e3af50(v3);
            v6 = sub_144fefc30((void *)v2 + 32);
            v2->f0x7a_16 = 0xffff;
            v2->f0x7c_32 = 0;
            v2->f0x76_8 = v2->f0x76_8 & 0x3f;
            v2->f0x80_16 = 0xffff;
            v7 = (v2->f0x77_8 & 0x80) + 1;
            v2->f0x77_8 = v7;
            v2->f0x68_64 = 0;
            v2->f0x8c_8 = 0;
            v2->f0x88_32 = 0;
            if ((uint64_t)v2 == 0x147660b50) {
                v8 = (v6 & 0xffffffffffffff00) | v7;
                *(uint32_u *)&g_14765f9dc = 32;
                return v8;
            }
            v2 = (void *)v2 + 144;
        }
    }
    if (v1 == 32) {
        v8 = v1;
    } else {
        v9 = (void *)&g_147660c00;
        v10 = (uint64_t)v1 * 144 - 4608;
        do {
            sub_144e3af50(v9 + 4);
            v8 = sub_144fefc30(v9);
            v9 = v9 + 144;
            v10 = v10 - 144;
        } while (v10 != 0);
    }
    *(uint32_u *)&g_14765f9dc = 32;
    return v8;
}
