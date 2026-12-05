#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ba5ac0.h"
#include "unsorted/140c99be0.h"
#include "unsorted/1410989d0.h"
#include "unsorted/143e5cf70.h"
#include "unsorted/144d9a260.h"

void sub_145ba5ac0(void)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v7;
    uint64_t v3, v6, v8;

    sub_145ba5b60();
    v1 = *(uint32_u *)&g_1498e6384;
    if (v1 == 0) {
        *(uint32_u *)&g_1498e6384 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1498e6388;
    v3 = 0;
    for (;;) {
        sub_140c99be0(v2 + 96 + v3);
        v4 = v2 + v3;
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
        if ((uint64_t)v1 << 7 == v3) break;
    }
    *(uint32_u *)&g_1498e6384 = 0;
    return;
}

void sub_145ba5b60(void)
{
    uint32_t v1;
    struct s_143e5cf70_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1498e6384;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1498e6388;
        v3 = (uint64_t)v1 << 7;
        for (;;) {
            sub_143e5cf70(v2, 0);
            if (v3 == 128) break;
            v2 = (void *)v2 + 128;
            v3 = v3 - 128;
        }
    }
    return;
}
