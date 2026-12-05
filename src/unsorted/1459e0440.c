#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459e0440.h"
#include "unsorted/140117f00.h"
#include "unsorted/141cbb8d0.h"
#include "unsorted/141cfc360.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451d0920.h"

uint64_t sub_1459e0440(struct class_146192020 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v10;
    void *v6;
    uint32_t local_18;
    uint32_t local_14;

    v1 = sub_141cbb8d0(a1->f0x8_32, &local_18);
    v2 = local_18;
    if (v2 == 0) {
        return v1;
    }
    v3 = *(uint32_u *)&g_14abcc550;
    v1 = v2 / v3;
    v4 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v2 % v3) << 2));
    if (v4 == -1) {
        return v1;
    }
    v1 = *(uint64_u *)&g_14abcc538;
    v5 = v4;
    for (;;) {
        v6 = (void *)(v1 + (uint64_t)v5 * 12);
        if (*(uint32_u *)v6 == v2) break;
        v7 = *(uint32_u *)(v6 + 8);
        if (v7 == -1) {
            return v1;
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(v6 + 4);
    if (v8 == -1) {
        v1 = v8;
    } else {
        v9 = v8 & 0x3fffff;
        if (v9 == 0x3fffff) {
            v1 = v9;
        } else {
            v10 = *(uint32_u *)&g_14abcc4c4;
            sub_1451d0a60(&local_14, ((v10 & 0x3f) << 22) | v9, v10);
            v1 = sub_144fefc40((void *)a1 + 144, local_14, 0);
        }
    }
    return v1;
}
