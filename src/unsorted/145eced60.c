#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eced60.h"
#include "unsorted/14005c700.h"
#include "unsorted/140609a20.h"
#include "unsorted/141fe5960.h"

void sub_145eced60(struct s_145eced60_0 *a1, struct s_145eced60_1 *a2)
{
    uint32_t v1, v3;
    void *v2, *v5, *v7, *v8;
    uint64_t v4, v6;

    a1->f0x59_8 = 1;
    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = a2->f0x0_32;
        v4 = 0;
        do {
            v5 = v2 + v4;
            if (*(uint32_u *)v5 == v3 && *(uint32_u *)(v5 + 4) == a2->f0x4_32 && *(uint32_u *)(v5 + 8) == a2->f0x8_32) {
                return;
            }
            v4 = v4 + 12;
        } while (((uint64_t)v1 << 2) + ((uint64_t)v1 << 3) != v4);
    }
    if (v1 == a1->f0x28_32) {
        sub_141fe5960((void *)a1 + 40, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v6 = a1->f0x2c_32;
    } else {
        v6 = v1;
    }
    v7 = (void *)a1->f0x30_64;
    a1->f0x2c_32 = v6 + 1;
    v8 = v7 + (uint64_t)(uint32_t)v6 * 12;
    *(uint32_u *)(v8 + 8) = a2->f0x8_32;
    *(uint64_u *)v8 = a2->f0x0_64;
    return;
}
