#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d6af10.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/141b37510.h"
#include "unsorted/141d693c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145b265c0.h"

void sub_141d6af10(void *a1)
{
    struct s_141d6af10_32 *v1;
    uint32_t v2;
    uint64_t v3, v6;
    struct s_141d6af10_33 *v4;
    void *v5;
    struct class_14650ee50 *v7;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff00000094;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 148) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_68);
    if (v4->f0x94_32 == -1) {
        return;
    }
    v7 = (struct class_14650ee50 *)sub_144f97130(176);
    v7->f0x8_64 = 0;
    v7->f0x10_32 = 0;
    v7->f0xa0_64 = 0;
    v7->f0xa8_32 = 0;
    *(uint128_u *)((void *)v7 + 24) = 0;
    v7->f0x90_32 = 0;
    v7->f0x93_32 = 0;
    v7->f0x98_8 = 1;
    v7->vt = (void *)&g_14650ee50;
    *(ptr_u *)a1 = v7;
    sub_145b265c0(v4, v7);
    sub_141b37510(148, &g_148fe31a8, 3); return;
}
