#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e51580.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_145e51580(struct s_145e51580_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v7;
    void *v2, *v5, *v6;
    uint32_t v3;

    v1 = sub_144d9c140(4, (uint64_t)a2 << 4);
    if (a1->f0x4_32 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = a1->f0x4_32;
        if (v3 != 0) {
            v4 = 0;
            do {
                v5 = (void *)(v1 + v4);
                if (v5 != NULL) {
                    v6 = v2 + v4;
                    *(uint32_u *)v5 = *(uint32_u *)v6;
                    *(uint8_t *)(v5 + 4) = *(uint8_t *)(v6 + 4);
                    *(uint32_u *)(v5 + 8) = *(uint32_u *)(v6 + 8);
                    *(uint32_u *)(v5 + 12) = *(uint32_u *)(v6 + 12);
                }
                v4 = v4 + 16;
            } while ((uint64_t)v3 << 4 != v4);
        }
    }
    v7 = a1->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
