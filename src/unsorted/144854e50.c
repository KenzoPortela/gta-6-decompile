#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144854e50.h"
#include "unsorted/140001000.h"
#include "unsorted/14017ec10.h"

void sub_144854e50(struct s_144854e50_0 *a1, struct s_144854e50_1 *a2)
{
    uint64_t v1, v2, v3, v4, v6;
    void *v5, *v7, *v8;

    if (a2->f0x28_32 != 0) {
        v1 = a1->f0x4_32;
        v2 = 0;
        v3 = 0;
        do {
            v4 = v1 + v2;
            v5 = (void *)a2->f0x20_64;
            v2 = v2 + 1;
            a1->f0x4_32 = v4 + 1;
            v6 = (uint64_t)a1 + 8 + (uint64_t)(uint32_t)v4 * 12;
            *(uint64_u *)v6 = 0xffffffffffffffff;
            v7 = (void *)(v6 + 8);
            *(uint32_u *)v7 = 0xe4df46d5;
            v8 = v5 + v3;
            *(uint32_u *)v7 = *(uint32_u *)(v8 + 8);
            *(uint64_u *)v6 = *(uint64_u *)v8;
            v3 = v3 + 12;
        } while (v2 < a2->f0x28_32);
    }
    return;
}
