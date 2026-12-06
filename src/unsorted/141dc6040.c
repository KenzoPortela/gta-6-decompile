#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dc6040.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1401154a0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/145accdc0.h"
#include "unsorted/145accde0.h"
#include "unsorted/145dab6c0.h"

void sub_141dc6040(void)
{
    struct s_141dc6040_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7, v9;
    struct s_141dc6040_33 *v5;
    void *v6;
    struct s_140115800_0 *v8;
    uint8_t local_d8[128];
    uint8_t local_58[64];

    sub_145accdc0();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000001ee;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 494) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_58);
    if (v5->f0x94_32 != -1) {
        v8 = *(ptr_u *)&g_14abcd240;
        *(uint64_u *)local_d8 = 0;
        sub_145dab6c0(v8, v5, local_d8);
        v9 = *(uint64_u *)local_d8;
        sub_145accde0(*(uint64_u *)&g_1492ac920);
        *(uint64_u *)&g_1492ac920 = v9;
    }
    return;
}
