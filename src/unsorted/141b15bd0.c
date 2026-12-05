#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b15bd0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140008d40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1403d2c50.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14079e350.h"
#include "unsorted/140d347e0.h"
#include "unsorted/140fa8740.h"
#include "unsorted/141c99500.h"
#include "unsorted/141f8b320.h"
#include "unsorted/144f66800.h"

void sub_141b15bd0(struct s_141b15bd0_0 *a1)
{
    uint64_t v1, v4, v7, v10;
    struct s_141b15bd0_32 *v2;
    uint32_t v3;
    struct s_141b15bd0_33 *v5;
    void *v6;
    struct s_14079e350_0 *v8;
    struct s_140d347e0_0 *v9;
    uint32_t local_12c;
    uint8_t local_128[128];
    uint8_t local_a8[64];

    v1 = sub_141c99500();
    sub_143ec6290(a1, (uint8_t)v1);
    v2 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_a8, 0, 0);
    *(uint64_u *)&local_a8[29] = 0;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint32_u *)&local_a8[37] = 1;
    *(uint8_t *)&local_a8[41] = 1;
    *(uint64_u *)&local_a8[44] = 0;
    *(uint64_u *)&local_a8[56] = 0;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[16] = 0xffffffff00000298;
    v3 = v2->f0x4_32 + 1;
    v4 = 0xffffffffffffff40;
    for (;;) {
        if (v3 == 1) {
            v5 = (void *)v2 + 96;
            break;
        }
        v6 = (void *)v2->f0x8_64;
        v7 = v4 + 192;
        if (*(uint32_u *)(v6 + v4 + 336) == 664) {
            v5 = v6 + v7;
            break;
        }
        v3 = v3 - 1;
        v4 = v7;
    }
    sub_1403c9020(local_a8);
    if (v5->f0x94_32 != -1) {
        sub_14079e350((void *)a1 + 64, v5);
        v8 = (struct s_14079e350_0 *)a1->f0x40_64;
        v9 = *(ptr_u *)&g_148fdce30;
        sub_141f8b320(local_128, (int8_t)a1->f0x4f_8 < 0 ? (uint64_t)&a1->f0x40_64 : (v8 != NULL ? (uint64_t)v8 : (uint64_t)&g_14678d1bb));
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(13, local_128,   &v10);
        sub_140d347e0(v9, &local_12c, v10);
        a1->f0x50_32 = local_12c;
    }
    return;
}
