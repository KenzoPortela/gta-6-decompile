#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e4ff60.h"
#include "unsorted/140c99be0.h"
#include "unsorted/1410989d0.h"
#include "unsorted/141de49f0.h"
#include "unsorted/144d9a260.h"

void sub_143e4ff60(void)
{
    void *v1, *v4, *v5, *v7;
    uint32_t v2;
    uint64_t v3, v6, v8;

    v1 = *(ptr_u *)&g_1498e6388;
    v2 = *(uint32_u *)&g_1498e6384;
    if (v2 != 0) {
        v3 = 0;
        do {
            sub_140c99be0(v1 + 96 + v3);
            v4 = v1 + v3;
            v5 = v4 + 104;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 84) = 0;
            v7 = v4 + 88;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v4 + 80) = 0;
            *(uint64_u *)v7 = 0;
            v3 = v3 + 128;
        } while ((uint64_t)v2 << 7 != v3);
        v1 = *(ptr_u *)&g_1498e6388;
    }
    *(uint32_u *)&g_1498e6384 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1498e6380 = 0;
    *(uint64_u *)&g_1498e6388 = 0;
    return;
}
