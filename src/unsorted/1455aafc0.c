#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455aafc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003bf10.h"

void sub_1455aafc0(struct s_1455aafc0_0 *a1, uint32_t a2, struct s_1455aafc0_2 *a3)
{
    int32_t v1;
    uint64_t v2, v5;
    uint32_t v3, v6, v7, v8;
    void *v4;

    v1 = a2 & 0x3fffff;
    v2 = a1->f0x70_64 + (v1 != 4194303 ? v1 : -1) * a1->f0x88_64;
    v3 = *(uint32_u *)(v2 + 4);
    if (v3 != 0) {
        v4 = *(ptr_u *)(v2 + 8);
        v5 = 0;
        v6 = a3->f0x4_32;
        do {
            v7 = *(uint32_u *)(v4 + v5);
            v8 = v6 + 1;
            v5 = v5 + 4;
            a3->f0x4_32 = v8;
            *(uint32_u *)((void *)a3 + ((uint64_t)v6 << 2) + 8) = v7;
            v6 = v8;
        } while ((uint64_t)v3 << 2 != v5);
    }
    return;
}
