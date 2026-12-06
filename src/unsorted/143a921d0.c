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
    uint64_t v2, v3, v5, v6, v7, v8;
    struct s_143a921d0_32 *v4;

    v1 = *(uint32_u *)&g_1491cb968;
    if (v1 >= 1) {
        v2 = (int64_t)v1 << 6;
        v3 = 0;
        do {
            if (*(uint32_u *)(g_1491cb970 + v3) == a1) {
                *(uint32_u *)(g_1491cb974 + v3) = 0xffffffff;
            }
            v3 = v3 + 64;
        } while (v2 != v3);
    }
    v4 = *(ptr_u *)&g_14924f9a0;
    v5 = 0;
    do {
        v6 = v4->f0x20_64 + v5 * 1696;
        if ((~*(uint32_u *)(v6 + 1664) & 0xc0000) != 0) goto continue_b12;
        if (*(uint32_u *)(v6 + 16) != a1) goto continue_b12;
        v7 = 0;
        do {
            v8 = v7 << 3;
            if (v5 == *(uint16_u *)(g_1491cc974 + v8)) {
                sub_141cd59f0(a1, *(uint32_u *)(g_1491cc970 + v8));
            }
            v7 = v7 + 1;
        } while (v7 != 128);
    continue_b12:
        v5 = v5 + 1;
    } while (v5 != 2048);
    return;
}
