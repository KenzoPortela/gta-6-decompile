#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b16930.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/141c2ce70.h"
#include "unsorted/14591a740.h"
#include "unsorted/145953540.h"
#include "unsorted/145a35430.h"

void sub_141b16930(void *a1)
{
    struct s_141c2ce70_0 *v1;
    uint64_t v2, v5, v8, v9;
    struct s_141b16930_32 *v3;
    uint32_t v4;
    struct s_141b16930_33 *v6;
    void *v7;
    uint8_t local_150[15];
    uint8_t local_141[217];
    uint8_t local_68[64];

    v1 = (struct s_141c2ce70_0 *)sub_14591a740();
    v2 = (uint64_t)local_141 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(ptr_u *)v2 = a1;
        *(uint8_t *)(v2 + 8) = 0;
    }
    v3 = *(ptr_u *)&g_14abcd238;
    *(ptr_u *)&local_141[65] = (void *)sub_145a35430;
    *(ptr_u *)&local_141[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_141[81] = (void *)sub_145955790;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)&local_141[89] = v256(0, 0, 0, 0);
    *(v256_u *)&local_141[121] = v256(0, 0, 0, 0);
    *(v256_u *)&local_141[153] = v256(0, 0, 0, 0);
    *(v256_u *)&local_141[185] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff0000011c;
    v4 = v3->f0x4_32 + 1;
    v5 = 0xffffffffffffff40;
    for (;;) {
        if (v4 == 1) {
            v6 = (void *)v3 + 96;
            break;
        }
        v7 = (void *)v3->f0x8_64;
        v8 = v5 + 192;
        if (*(uint32_u *)(v7 + v5 + 336) == 284) {
            v6 = v7 + v8;
            break;
        }
        v4 = v4 - 1;
        v5 = v8;
    }
    sub_1403c9020(local_68);
    if (v6->f0x94_32 != -1) {
        sub_141c2ce70(v1, 0xea085719, v6, local_150);
    }
    v9 = *(uint64_u *)&local_141[81];
    if (v9 != 0) {
        ((fn_t)v9)(v2);
    }
    return;
}
