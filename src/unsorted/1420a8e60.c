#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a8e60.h"
#include "unsorted/141722dd0.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451d0920.h"

uint64_t sub_1420a8e60(void *a1)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v10;
    uint64_t v3;
    void *v6;
    uint32_t local_14;

    v1 = *(uint32_u *)a1;
    v2 = *(uint32_u *)&g_14ab43008;
    v3 = v1 / v2;
    v4 = *(uint32_u *)(*(uint64_u *)&g_14ab43000 + ((uint64_t)(v1 % v2) << 2));
    if (v4 == -1) {
        return v3;
    }
    v3 = *(uint64_u *)&g_14ab42ff0;
    v5 = v4;
    for (;;) {
        v6 = (void *)(v3 + (uint64_t)v5 * 12);
        if (*(uint32_u *)v6 == v1) break;
        v7 = *(uint32_u *)(v6 + 8);
        if (v7 == -1) {
            return v3;
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(v6 + 4);
    if (v8 == -1) {
        v3 = v8;
    } else {
        v9 = v8 & 0x3fffff;
        if (v9 == 0x3fffff) {
            v3 = v9;
        } else {
            v10 = *(uint32_u *)&g_14ab42f7c;
            sub_1451d0a60(&local_14, ((v10 & 0x3f) << 22) | v9, v10);
            v3 = sub_144fefc40(a1 + 4, local_14, (__clobbered_r8 & 0xffffffffffff0000) | 44);
        }
    }
    return v3;
}
