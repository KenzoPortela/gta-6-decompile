#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141de0c90.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14041bc50.h"
#include "unsorted/145a4dbd0.h"

void sub_141de0c90(void)
{
    struct s_141de0c90_32 *v1;
    uint32_t v2;
    uint64_t v3, v6;
    struct s_141de0c90_33 *v4;
    void *v5;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    if (*(uint64_u *)&g_14875fef8 == 0) {
        return;
    }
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
    *(uint64_u *)&local_58[16] = 0xffffffff00000267;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 615) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_58);
    if (v4->f0x94_32 != -1) {
        sub_145a4dbd0(*(uint64_u *)&g_14abcd240, v4, *(uint64_u *)&g_14875fef8); return;
    }
    return;
}
