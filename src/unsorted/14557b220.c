#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14557b220.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140091790.h"
#include "unsorted/144da3280.h"
#include "unsorted/144e332b0.h"

uint64_t sub_14557b220(struct s_14557b220_0 *a1)
{
    uint32_t v1, v2, v4, v8;
    void *v3, *v5, *v7;
    uint64_t v6;
    uint128_t v9, v10, v11;
    uint32_t local_58;
    uint8_t local_54[4];
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = *(uint32_u *)&g_14ab5cdc4;
    *(uint32_u *)local_4c = 0x3f800000;
    local_50 = 0x3f800000;
    *(uint32_u *)local_54 = 0;
    local_58 = 0;
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)sub_144e333d0(v2 * 20, 4, 1, 1);
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x8_64;
        *(ptr_u *)&local_4c[4] = v3;
        v6 = 0;
        v7 = v3 + 16;
        do {
            v8 = *(uint32_u *)(v5 + v6);
            *(uint32_u *)(v7 - 12) = v8 + v1;
            sub_144da33f0(v8, local_4c, &local_50, local_54, &local_58, v7 - 4, v7);
            v9 = *(uint32_u *)local_4c;
            v6 = v6 + 4;
            __unknown("unlifted vcvtps2ph",   local_50,   &v10);
            __unknown("unlifted vcvtps2ph",   v9,   &v11);
            *(uint32_u *)(v7 - 16) = ((uint32_t)v10 << 16) | (uint16_t)v11;
            *(uint32_u *)(v7 - 8) = (local_58 << 16) | *(uint16_u *)local_54;
            v7 = v7 + 20;
        } while ((uint64_t)v4 << 2 != v6);
        v3 = *(ptr_u *)&local_4c[4];
    }
    return (uint64_t)v3;
}
