#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f04a50.h"
#include "unsorted/141a16f80.h"
#include "unsorted/144d9a260.h"

void sub_145f04a50(struct s_145f04a50_0 *a1)
{
    void *v1, *v4, *v5;
    uint32_t v2;
    uint64_t v3, v6;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 28) = 0;
            v5 = v4 + 32;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 24) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 48;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 5) != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if ((uint64_t)a1 + 16 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 1;
    a1->f0x8_64 = 0;
    return;
}
