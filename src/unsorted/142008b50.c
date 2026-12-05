#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142008b50.h"
#include "unsorted/141034900.h"
#include "unsorted/141d66380.h"
#include "unsorted/144d9a260.h"

void sub_142008b50(struct s_142008b50_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v7;
    uint32_t v2;
    void *v5, *v6;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = a1->f0x8_64 + 24;
        v4 = 0;
        do {
            v5 = (void *)(v1 + v4);
            if (v5 != NULL) {
                *(ptr_u *)v5 = (void *)&g_1463da658;
                v6 = (void *)(v3 + v4);
                *(uint64_u *)(v5 + 8) = *(uint64_u *)(v6 - 16);
                *(uint32_u *)(v5 + 16) = *(uint32_u *)(v6 - 8);
                *(uint32_u *)(v5 + 24) = *(uint32_u *)v6;
                *(uint8_t *)(v5 + 28) = *(uint8_t *)(v6 + 4);
            }
            v4 = v4 + 32;
        } while ((uint64_t)v2 << 5 != v4);
    }
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
