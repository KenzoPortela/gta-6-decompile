#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142acb7c0.h"
#include "unsorted/141fc21f0.h"
#include "unsorted/142acb6d0.h"

int32_t class_146326fe0::vf6()
{
    uint32_t v1, v2, v4, v10, v12, v13, v16, v17, v18, v19;
    void *v3, *v5, *v6, *v14;
    uint64_t v7, v8, v9;
    uint128_t v11, v15;

    v1 = this->f0x1c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14a922eb8;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)this->f0x20_64;
    v4 = this->f0x10_32;
    v5 = *(ptr_u *)&g_14a922ec0;
    v6 = v3;
    do {
        v7 = ((uint64_t)v4 << 32) | *(uint32_u *)v6;
        v8 = (v7 ^ (v4 >> 1)) * 0xff51afd7ed558ccd;
        v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
        v10 = (v9 >> 33) ^ v9;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & (v2 - 1);
            v14 = ((char *)(v5)) + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                for (;;) {
                    v18 = ctz32(v17);
                    if (*(uint64_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) == v7) {
                        if ((v18 | (v13 << 4)) == -1) goto break_142acb8aa;
                        return 1;
                    }
                    v19 = (v17 - 1) & v17;
                    if (v19 == 0) break;
                    v17 = v19;
                }
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    break_142acb8aa:
        v6 = ((char *)(v6)) + 4;
    } while ((uint64_t)v6 != (uint64_t)v3 + ((uint64_t)v1 << 2));
    return 0;
}
