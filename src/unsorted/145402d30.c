#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145402d30.h"
#include "unsorted/14000aa70.h"

int32_t sub_145402d30(struct s_145402d30_0 *a1)
{
    uint32_t v1, v5, v10;
    uint64_t v2, v3, v4, v7, v8, v9;
    void *v6;

    v1 = a1->f0xac_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = v2 + 8;
            v4 = *(uint64_u *)((void *)a1 + v2 + 176) + 136;
            *(uint32_u *)v4 = *(uint32_u *)v4 & 0xffdfffff;
            v2 = v3;
        } while ((uint64_t)v1 << 3 != v2);
    }
    v5 = a1->f0xe94_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0xe98_64;
        v7 = 0;
        for (;;) {
            v8 = v7 + 8;
            v9 = *(uint64_u *)(v6 + v7) + 136;
            v10 = *(uint32_u *)v9;
            *(uint32_u *)v9 = (v10 & 0xffefffff) | ((v10 << 1) & 0x200000);
            if ((uint64_t)v5 << 3 == v8) break;
            v7 = v8;
        }
    }
    a1->f0xe94_32 = 0;
    a1->f0xee4_32 = 0;
    return 0;
}
