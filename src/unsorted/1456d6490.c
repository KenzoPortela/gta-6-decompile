#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456d6490.h"
#include "unsorted/140253860.h"

void sub_1456d6490(struct s_1456d6490_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4;
    void *v5, *v6, *v8;
    uint64_t v7, v9;

    v1 = (a2 + 31) >> 5;
    v2 = (a1->f0x0_32 + 31) >> 5;
    v3 = v2 << 1;
    v4 = v1 <= v3 ? v3 : v1;
    if (v4 <= v2) {
        return;
    }
    v5 = (void *)a1->f0x8_64;
    v6 = (void *)a1->f0x10_64;
    v7 = v4 << 2;
    v8 = *(ptr_u *)v6;
    if ((void *)v5 != &a1->f0x4_32) {
        v9 = VTCALL(v8, 11)(v6, v5, v7);
    } else {
        v9 = VTCALL(v8, 10)(v6, v7, 0);
        *(uint32_u *)v9 = a1->f0x4_32;
    }
    a1->f0x8_64 = v9;
    memset(v9 + ((uint64_t)v2 << 2), 0, (uint64_t)(v4 - v2) << 2);
    a1->f0x0_32 = v4 << 5;
    return;
}
