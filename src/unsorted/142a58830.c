#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a58830.h"
#include "unsorted/1416c2650.h"

uint64_t sub_142a58830(struct s_142a58830_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v9, *v10;
    uint64_t v3, v5, v7, v8;

    v1 = a1->f0x484_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a1->f0x488_64;
    v3 = (uint64_t)v1 << 3;
    v4 = v2;
    v5 = v3;
    while (*(uint64_u *)v4 != (uint64_t)&g_146bc8ca8) {
        v6 = (void *)(v5 - 8);
        if (v5 == 8) {
            return (uint64_t)v6;
        }
        v4 = v4 + 8;
        v5 = (uint64_t)v6;
    }
    v7 = (uint64_t)v4 - (uint64_t)v2;
    v8 = ~v7;
    if ((uint32_t)(v8 >> 3) == 0) {
        v6 = (void *)(v8 >> 3);
    } else {
        v9 = v2 + (v7 & 0x7fffffff8);
        v10 = v9 + 8;
        v6 = (void *)memmove(v9, v10, v2 + v3 - (uint64_t)v10);
        a1->f0x484_32 = a1->f0x484_32 - 1;
    }
    return (uint64_t)v6;
}
