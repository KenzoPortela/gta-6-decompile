#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d11c90.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_145d11c90(struct s_145d11c90_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v7;
    uint32_t v2;
    void *v3, *v5, *v6;

    v1 = sub_144d9c140(4, (uint64_t)a2 << 3);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = 0;
        do {
            v5 = (void *)(v1 + v4);
            if (v5 != NULL) {
                v6 = v3 + v4;
                *(uint16_u *)v5 = *(uint16_u *)v6;
                *(uint32_u *)(v5 + 4) = *(uint32_u *)(v6 + 4);
            }
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
