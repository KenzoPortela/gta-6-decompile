#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cd59f0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400bffd0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14127e0d0.h"
#include "unsorted/1417872d0.h"
#include "unsorted/1419f0ba0.h"

void sub_141cd59f0(uint32_t a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v6, v7, v8, v9, v11;
    void *v4;
    struct s_141cd59f0_32 *v5;
    uint16_t v10;

    v1 = *(uint32_u *)&g_1491cb968;
    if (v1 >= 1) {
        if (*(uint32_u *)&g_1491cb974 != a2) {
            v2 = (int64_t)v1 - 1;
            v3 = 0;
            v4 = (void *)&g_1491cb9b4;
            for (;;) {
                if (v2 == v3) goto L_141cd5a47;
                if (*(uint32_u *)v4 == a2) break;
                v3 = v3 + 1;
                v4 = v4 + 64;
            }
        } else {
            v4 = (void *)&g_1491cb974;
        }
        *(uint32_u *)v4 = 0xffffffff;
        goto L_b9;
    }
L_141cd5a47:
L_b9:
    v5 = *(ptr_u *)&g_14924f9a0;
    v6 = 0;
    for (;;) {
        v7 = v6 << 3;
        v8 = v7 + (uint64_t)g_1491cc970;
        if (*(uint32_u *)v8 != a2) goto continue_141cd5aa9;
        v9 = v7 + (uint64_t)g_1491cc974;
        v10 = *(uint16_u *)v9;
        *(uint32_u *)v8 = 0xffffffff;
        *(uint16_u *)v9 = 0xffff;
        if (v10 > 2047) goto continue_141cd5aa9;
        v11 = v5->f0x20_64 + (uint64_t)v10 * 1696;
        if ((~*(uint32_u *)(v11 + 1664) & 0xc0000) == 0 && *(uint32_u *)(v11 + 16) == a1) {
            sub_1403375f0(v10);
            *(uint32_u *)&g_1491cb96c = *(uint32_u *)&g_1491cb96c - 1;
            break;
        }
    continue_141cd5aa9:
        if (v6 == 127) break;
        v6 = v6 + 1;
    }
    return;
}
