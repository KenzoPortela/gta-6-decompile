#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c3cf10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_141c3cf10(struct s_141c3cf10_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v7;
    uint32_t v2;
    void *v3, *v5, *v6;

    v1 = sub_144d9c140(4, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = 0;
        do {
            v5 = (void *)(v1 + v4);
            if (v5 != NULL) {
                v6 = v3 + v4;
                *(uint32_u *)v5 = *(uint32_u *)v6;
                *(uint32_u *)(v5 + 4) = *(uint32_u *)(v6 + 4);
                *(uint64_u *)(v5 + 8) = *(uint64_u *)(v6 + 8);
            }
            v4 = v4 + 16;
        } while ((uint64_t)v2 << 4 != v4);
    }
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
