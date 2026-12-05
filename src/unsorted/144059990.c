#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144059990.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1405ec360.h"
#include "unsorted/141bf1fe0.h"
#include "unsorted/1420abd20.h"
#include "unsorted/145b6f610.h"

void sub_144059990(void)
{
    struct s_144059990_32 *v1;
    uint32_t v2, v8;
    uint64_t v3, v6;
    struct s_144059990_33 *v4;
    void *v5;
    struct s_144059990_34 *v7;
    struct s_144059990_35 *v9;
    int32_t v10;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = *(ptr_u *)&g_14abcd238;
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
    *(uint64_u *)&local_58[16] = 0xffffffff0000006a;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 106) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_58);
    if (v4->f0x94_32 != -1) {
        sub_145b6f610(v4);
    }
    sub_1420abd20();
    if (*(uint16_u *)&g_1499fb460 == 0) {
        return;
    }
    v7 = (struct s_144059990_34 *)&g_1499fb450;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(v7->f0x8_64 + ((uint64_t)v8 << 4) + 8);
        if (v9 != NULL) {
            v9->f0x1c_64 = v_fmul32x4((uint128_t)v9->f0x1c_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        }
        v10 = v8 + 1;
        if (v10 < v7->f0x10_16) {
            v8 = v10;
        } else {
            v8 = 0;
            v7 = NULL;
        }
    } while (((v7 != NULL) | (v8 != 0)) != 0);
    return;
}
