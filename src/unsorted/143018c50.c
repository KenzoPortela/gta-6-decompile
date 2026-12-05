#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143018c50.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140127220.h"
#include "unsorted/140dc6080.h"
#include "unsorted/140f4a1b0.h"
#include "unsorted/1412dac60.h"
#include "unsorted/145ed0840.h"

void sub_143018c50(struct s_143018c50_0 *a1)
{
    struct s_143018c50_33 *v1;
    uint32_t v2, v5, v6;
    struct s_1412dac60_1 *v3, *v7;
    struct s_143018c50_34 *v4;
    uint64_t v8;
    uint128_t local_28;

    v1 = (struct s_143018c50_33 *)sub_140dc6270(*(uint32_u *)(a1->f0x0_64 + 156), a1->f0x8_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_145ed0840(v1);
    if ((int32_t)(v1->f0x2c40_32 - a1->f0xc_32) > -1) {
        return;
    }
    if (a1->f0x10_8 == 1) {
        v2 = a1->f0x14_32;
        if (v2 == 0x1ffff) {
            v3 = NULL;
            sub_1412dac60(v1, v3);
        } else {
            v4 = *(ptr_u *)&g_14abbe8c8;
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v7 = NULL;
            } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v7 = NULL;
            } else {
                v7 = (struct s_1412dac60_1 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
            }
            sub_1412dac60(v1, v7);
        }
    }
    if (a1->f0x18_8 == 1) {
        v1->f0x2b60_32 = a1->f0x1c_32;
        v8 = a1->f0xc_32;
        local_28 = *(uint128_t *)((void *)a1 + 32);
        sub_140f50c40(v1, &local_28, v8);
    }
    return;
}
