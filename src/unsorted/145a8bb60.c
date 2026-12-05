#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a8bb60.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140674c70.h"
#include "unsorted/140881a70.h"
#include "unsorted/140994f10.h"
#include "unsorted/141d0d910.h"
#include "unsorted/141d0d970.h"
#include "unsorted/141d0da70.h"
#include "unsorted/144d9dab0.h"

void sub_145a8bb60(struct s_145a8bb60_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6;
    uint64_t v4, v7;
    struct s_145a8bb60_32 *v8;

    v1 = a1->f0x18_32;
    a1->f0x18_32 = 0;
    if (v1 != 0) {
        if ((a1->f0x30_64 | a1->f0x20_64) != 0) {
            ((fn_t)a1->f0x38_64)((void *)a1 + 32, 0xffffffff);
        }
    }
    sub_140881e40(a1);
    v2 = a1->f0x128_32;
    v3 = v2 & 0x3fffff;
    if (v3 <= 127) {
        v4 = (uint64_t)v3 * 24;
        if (*(uint32_u *)(g_147c33368 + v4) == v2) {
            sub_140004b40(&g_147c340b0);
            *(uint128_u *)(g_147c33360 + v4) = 0;
            sub_144d9dab0(&g_147c340b0);
        }
    }
    a1->f0x128_32 = 0;
    v5 = a1->f0x12c_32;
    if (v5 != 0) {
        v6 = v5 & 0x3fffff;
        if (v6 <= 7) {
            v7 = (uint64_t)v6 * 24;
            if (*(uint32_u *)(g_147c33f70 + v7) == v5) {
                sub_140004b40(&g_147c340d0);
                *(uint128_u *)(g_147c33f68 + v7) = 0;
                sub_144d9dab0(&g_147c340d0);
            }
        }
        a1->f0x12c_32 = 0;
    }
    sub_141d0d910(a1);
    sub_141d0da70(a1->f0x8_64, a1->f0x40_64);
    v8 = (struct s_145a8bb60_32 *)a1->f0x40_64;
    if (v8 != NULL) {
        VCALL(v8, 1)(v8);
    }
    sub_141d0d970(a1, 0); return;
}
