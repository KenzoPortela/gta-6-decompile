#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efac10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140677700.h"
#include "unsorted/1406b88e0.h"
#include "unsorted/144d9a260.h"

void sub_145efac10(struct s_145efac10_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v9;
    uint32_t v3;
    void *v6, *v7;
    v256_t v8;

    v1 = a2;
    v2 = sub_144d9c140(16, (v1 << 4) + (v1 << 6));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = a1->f0x8_64 + 16;
        v5 = 0;
        do {
            v6 = (void *)(v2 + v5);
            if (v6 != NULL) {
                *(ptr_u *)v6 = (void *)&g_146188928;
                v7 = (void *)(v4 + v5);
                *(uint32_u *)(v6 + 8) = *(uint32_u *)(v7 - 8);
                *(uint8_t *)(v6 + 12) = *(uint8_t *)(v7 - 4);
                *(ptr_u *)v6 = (void *)&g_1462f8c70;
                v8 = *(v256_u *)(v7 + 20);
                *(v256_u *)(v6 + 16) = *(v256_u *)v7;
                *(v256_u *)(v6 + 36) = v8;
            }
            v5 = v5 + 80;
        } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 6) != v5);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
