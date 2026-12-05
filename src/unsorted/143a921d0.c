#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a921d0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400bffd0.h"
#include "unsorted/14127e0d0.h"
#include "unsorted/1417872d0.h"
#include "unsorted/1419f0ba0.h"
#include "unsorted/141cd59f0.h"
#include "unsorted/141db4810.h"

void sub_143a921d0(uint32_t a1)
{
    int32_t v1;
    uint64_t v2, v4, v5, v6, v7;
    struct s_143a921d0_32 *v3;

    v1 = *(uint32_u *)&g_1491cb968;
    if (v1 >= 1) {
        v2 = 0;
        do {
            if (*(uint32_u *)(g_1491cb970 + v2) == a1) {
                *(uint32_u *)(g_1491cb974 + v2) = 0xffffffff;
            }
            v2 = v2 + 64;
        } while ((uint64_t)((int64_t)v1 << 6) != v2);
    }
    v3 = *(ptr_u *)&g_14924f9a0;
    v4 = 0;
    do {
        v5 = v3->f0x20_64 + v4 * 1696;
        if ((~*(uint32_u *)(v5 + 1664) & 0xc0000) != 0) goto continue_b12;
        if (*(uint32_u *)(v5 + 16) != a1) goto continue_b12;
        v6 = 0;
        do {
            v7 = v6 << 3;
            if (v4 == *(uint16_u *)(g_1491cc974 + v7)) {
                sub_141cd59f0(a1, *(uint32_u *)(g_1491cc970 + v7));
            }
            v6 = v6 + 1;
        } while (v6 != 128);
    continue_b12:
        v4 = v4 + 1;
    } while (v4 != 2048);
    return;
}
