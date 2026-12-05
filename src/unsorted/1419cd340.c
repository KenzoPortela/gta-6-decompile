#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419cd340.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14025ec80.h"
#include "unsorted/1409b30d0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1453e9ea0.h"

int32_t sub_1419cd340(uint64_t a1)
{
    uint64_t v1;

    sub_140004b40(&g_14ab444b8);
    v1 = sub_1419cd380(a1);
    sub_144d9dab0(&g_14ab444b8);
    return v1;
}

int8_t sub_1419cd380(uint64_t a1)
{
    void *v1, *v4, *v6;
    struct s_1419cd380_32 *v2;
    uint32_t v3, v5, v7, v8, v9;

    if ((uint8_t)sub_1453e9ea0(a1, (uint32_t)(a1 >> 32)) != 0) {
        v1 = *(ptr_u *)&g_14ab44480;
        v2 = *(ptr_u *)(v1 + (a1 >> 32 << 3));
        if (v2 != NULL) {
            if (v2->f0x4_32 != 0) {
                return 1;
            }
        }
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_14ab44410 + ((uint64_t)((uint32_t)a1 % *(uint32_u *)&g_14ab44418) << 2));
    if (v3 == -1) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14ab44400;
    v5 = v3;
    for (;;) {
        v6 = v4 + (uint64_t)v5 * 12;
        if (*(uint32_u *)v6 == (uint32_t)a1) break;
        v7 = *(uint32_u *)(v6 + 8);
        if (v7 == -1) {
            return 0;
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(v6 + 4);
    if (v8 == -1) {
        return 0;
    }
    v9 = ~v8;
    return (v9 & 0x3fffff) != 0;
}
