#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e00160.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003afa0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/141279930.h"
#include "unsorted/142ad99f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145767de0.h"
#include "unsorted/145a4d970.h"
#include "unsorted/145d16b30.h"

void sub_141e00160(void)
{
    struct s_141e00160_32 *v1;
    struct s_141e00160_33 *v2;
    uint32_t v3, v9, v11;
    uint64_t v4, v7, v10, v14;
    struct s_141e00160_34 *v5;
    void *v6;
    struct s_141e00160_35 *v8;
    struct s_141e00160_36 *v12, *v13;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    if (*(uint8_t *)&g_149e40d54 != 0) {
        return;
    }
    v1 = (struct s_141e00160_32 *)sub_144f97130(48);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        sub_145767de0(v1);
        v1->f0x18_32 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
        *(uint128_u *)((void *)v1 + 31) = 0;
        v1->f0x2f_8 = 0;
    }
    v2 = *(ptr_u *)&g_14abcd238;
    *(ptr_u *)&g_149e40d38 = v1;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000264;
    v3 = v2->f0x4_32 + 1;
    v4 = 0xffffffffffffff40;
    for (;;) {
        if (v3 == 1) {
            v5 = (void *)v2 + 96;
            break;
        }
        v6 = (void *)v2->f0x8_64;
        v7 = v4 + 192;
        if (*(uint32_u *)(v6 + v4 + 336) == 612) {
            v5 = v6 + v7;
            break;
        }
        v3 = v3 - 1;
        v4 = v7;
    }
    sub_1403c9020(local_58);
    if (v5->f0x94_32 != -1) {
        if ((uint8_t)sub_145a4d970(*(uint64_u *)&g_14abcd240, v5, *(uint64_u *)&g_149e40d38) != 0) {
            *(uint8_t *)&g_149e40d54 = 1;
            sub_145d16b30(); return;
        }
    }
    v8 = *(ptr_u *)&g_149e40d38;
    if (v8 == NULL) {
        *(uint64_u *)&g_149e40d38 = 0;
        return;
    }
    sub_142ada490((void *)v8 + 32);
    v9 = v8->f0x10_32;
    if (v9 != 0) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = *(ptr_u *)(v8->f0x8_64 + (v10 << 3));
            if (v12 == NULL) goto continue_b14;
            do {
                v13 = (struct s_141e00160_36 *)v12->f0x8_64;
                sub_144d9c130(v12);
                v12 = v13;
            } while (v12 != NULL);
            v11 = v8->f0x10_32;
        continue_b14:
            v10 = v10 + 1;
        } while (v10 < v11);
    }
    v14 = v8->f0x8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    sub_144d9c130(v8);
    *(uint64_u *)&g_149e40d38 = 0;
    return;
}
