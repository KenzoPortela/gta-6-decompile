#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aea7f0.h"
#include "unsorted/142779fc0.h"
#include "unsorted/144d9a260.h"

void sub_142aea7f0(uint64_t a1, struct s_142aea7f0_1 *a2)
{
    uint64_t v1, v4, v7;
    void *v2, *v5, *v6;
    uint32_t v3;

    a2->f0x14_32 = 0;
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v2 = (void *)a2->f0x8_64;
    v3 = a2->f0x4_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 20) = 0;
            v6 = v5 + 24;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 16) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 40;
        } while ((uint64_t)v3 * 40 != v4);
        v2 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
