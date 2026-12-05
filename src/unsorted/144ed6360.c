#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ed6360.h"
#include "unsorted/140001000.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140176990.h"
#include "unsorted/144ed6550.h"
#include "unsorted/144ed66c0.h"

int8_t sub_144ed6360(struct s_144ed6360_0 *a1, uint32_t a2, float a3, uint8_t a4)
{
    uint32_t v1, v4, v7, v10, v12, v16;
    struct s_144ed6360_32 *v2;
    uint64_t v3, v9, v15;
    uint8_t v5;
    struct s_144ed6550_0 *v6;
    void *v8, *v11, *v13, *v14, *v17;
    uint8_t local_190[232];
    uint8_t local_a8[108];

    *(uint32_u *)&local_190[128] = 0;
    *(uint64_u *)&local_190[136] = 0;
    *(uint32_u *)&local_190[144] = 0;
    *(uint64_u *)&local_190[152] = 0;
    *(uint32_u *)&local_190[160] = 0;
    *(uint64_u *)&local_190[168] = 0;
    *(uint32_u *)&local_190[176] = 0;
    *(uint64_u *)&local_190[184] = 0;
    *(uint32_u *)&local_190[192] = 0;
    *(uint64_u *)&local_190[200] = 0;
    *(uint32_u *)&local_190[208] = 0;
    *(uint128_u *)&local_190[216] = 0;
    sub_144ed66c0(a1->f0x10_64, local_190);
    v1 = *(uint32_u *)&local_190[192];
    if (v1 != 0) {
        v2 = *(ptr_u *)&local_190[184];
        v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
        for (;;) {
            if (v2->f0x0_32 == a2) {
                v2->f0x8_32 = as_u32(a3);
                v4 = *(uint32_u *)&g_14abbef40;
                v2->f0xc_32 = v4;
                v5 = 1;
                if (a4 == 0) {
                    return v5;
                }
                v2->f0x10_8 = 1;
                return v5;
            }
            if (v3 == 20) break;
            v2 = (void *)v2 + 20;
            v3 = v3 - 20;
        }
    }
    *(uint64_u *)&local_a8[96] = 0;
    *(uint32_u *)&local_a8[104] = 0;
    v6 = (struct s_144ed6550_0 *)a1->f0x20_64;
    if (v6 != NULL) {
        sub_144ed6550(v6, local_a8);
        v7 = *(uint32_u *)&local_a8[104];
        if (v7 != 0) {
            v8 = *(ptr_u *)&local_a8[96];
            v9 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 4);
            do {
                if (*(uint32_u *)v8 != a2) goto continue_144ed6479;
                *(float_u *)(v8 + 8) = a3;
                v10 = *(uint32_u *)&g_14abbef40;
                *(uint32_u *)(v8 + 12) = v10;
                v5 = 1;
                if (a4 == 0) {
                    return v5;
                }
                v11 = v8 + 16;
                *(uint8_t *)v11 = 1;
                return 1;
            continue_144ed6479:
                v8 = v8 + 20;
                v9 = v9 - 20;
            } while (v9 != 0);
        }
    }
    v12 = a1->f0xa4_32;
    if (v12 == 0) {
        return 0;
    }
    v13 = (void *)a1->f0xa8_64;
    v14 = v13;
    v15 = 0;
    while (*(uint32_u *)v14 != a2) {
        v15 = v15 + 1;
        if (v12 == v15) {
            return 0;
        }
        v14 = v14 + 20;
    }
    *(float_u *)(v14 + 8) = a3;
    v16 = *(uint32_u *)&g_14abbef40;
    v17 = v13 + v15 * 20;
    *(uint32_u *)(v17 + 12) = v16;
    v5 = 1;
    if (a4 == 0) {
        return v5;
    }
    v11 = v17 + 16;
    *(uint8_t *)v11 = 1;
    return 1;
}
