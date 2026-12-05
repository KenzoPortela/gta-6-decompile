#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143762860.h"
#include "unsorted/140006c10.h"
#include "unsorted/142105720.h"

void sub_143762860(struct s_143762860_0 *a1)
{
    int32_t v1;
    uint32_t v2, v3;

    v1 = a1->f0xc_32;
    if (v1 != 3) {
        v2 = *(uint32_u *)(v1 > 0 ? (uint64_t)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 2) : (uint64_t)&g_1466723e0);
        a1->f0xc_32 = 3;
        if (v1 <= 2) {
            v3 = v1;
            do {
                *(uint32_u *)((void *)a1 + ((uint64_t)v3 << 2)) = v2;
                v3 = v3 + 1;
            } while (v3 != 3);
        }
    }
    return;
}
