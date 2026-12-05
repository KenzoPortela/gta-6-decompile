#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142acb8f0.h"
#include "unsorted/14153ed70.h"
#include "unsorted/141fc21f0.h"

int8_t class_146326fa0::vf6()
{
    uint32_t v1, v2, v7, v9, v10, v13, v14, v15, v16;
    uint64_t v3, v4, v6;
    void *v5, *v11;
    uint128_t v8, v12;

    v1 = *(uint32_u *)&g_14a922eb8;
    if (v1 == 0) {
        return this->f0x1c_8 == 0;
    }
    v2 = this->f0x10_32;
    v3 = ((uint64_t)v2 << 32) | this->f0x14_32;
    v4 = ((v2 >> 1) ^ v3) * 0xff51afd7ed558ccd;
    v5 = *(ptr_u *)&g_14a922ec0;
    v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = ((char *)(v5)) + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) == v3) {
                    return this->f0x1c_8 == (uint8_t)((v15 | (v10 << 4)) != -1);
                }
                v16 = (v14 - 1) & v14;
                if (v16 == 0) break;
                v14 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return this->f0x1c_8 == 0;
}
