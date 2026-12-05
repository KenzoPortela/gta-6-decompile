#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ace040.h"
#include "unsorted/140077680.h"
#include "unsorted/141fc21f0.h"
#include "unsorted/142ace010.h"

int32_t class_14632eb60::vf6(struct s_1400778c0_32 *a2)
{
    uint32_t v1, v6, v8, v9, v12, v13, v14, v15, v16;
    uint64_t v2, v4, v5;
    void *v3, *v10;
    uint128_t v7, v11;

    if ((a2->f0x28_8 & 8) == 0) {
        return 1;
    }
    v1 = *(uint32_u *)&g_14a922eb8;
    if (v1 == 0) {
        return 0;
    }
    v2 = this->f0x10_32;
    v3 = *(ptr_u *)&g_14a922ec0;
    v4 = (v2 ^ 0xef7bac9e77bdd64f) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = ((char *)(v3)) + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint64_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) == v2 + 0xef7bac9e00000000) {
                    return (uint32_t)((v14 | (v9 << 4)) != -1);
                }
                v15 = (v13 - 1) & v13;
                if (v15 == 0) break;
                v13 = v15;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v16 = 0;
            break;
        }
        v8 = v9 + 1;
    }
    return v16;
}
