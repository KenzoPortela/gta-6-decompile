#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425397d0.h"
#include "unsorted/140001000.h"

int8_t sub_1425397d0(uint32_t a1, struct s_1425397d0_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v7, *v8;
    uint64_t v3, v5, v6;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a2 + 8;
    v3 = (uint64_t)v1 << 3;
    v4 = v2;
    v5 = v3;
    while (*(uint32_u *)(*(uint64_u *)v4 + 32) != a1) {
        if (v5 == 8) {
            return 0;
        }
        v4 = v4 + 8;
        v5 = v5 - 8;
    }
    v6 = (uint64_t)v4 - (uint64_t)v2;
    if ((uint32_t)(~v6 >> 3) != 0) {
        v7 = v2 + (v6 & 0x7fffffff8);
        v8 = v7 + 8;
        memmove(v7, v8, (void *)a2 + v3 + 8 - (uint64_t)v8);
        a2->f0x4_32 = a2->f0x4_32 - 1;
        return 1;
    }
    return 0;
}
