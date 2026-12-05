#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143531b70.h"
#include "unsorted/14000aa70.h"

void sub_143531b70(struct s_143531b70_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5;

    v1 = a1->f0xac_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xb0_64;
    v3 = (uint64_t)v1 << 2;
    v4 = v2;
    v5 = v3;
    for (;;) {
        v6 = v4 + 4;
        if (*(uint32_u *)v4 == a2) break;
        if (v5 == 4) {
            return;
        }
        v4 = v6;
        v5 = v5 - 4;
    }
    memmove(v4, v6, v2 + v3 - (uint64_t)v6);
    a1->f0xac_32 = a1->f0xac_32 - 1;
    return;
}
