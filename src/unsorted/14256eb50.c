#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14256eb50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/145b93570.h"

void sub_14256eb50(uint64_t a1, struct s_14256eb50_1 *a2)
{
    uint32_t v1, v3, v8;
    struct s_14256eb50_32 *v2;
    uint16_t v4;
    void *v5, *v7;
    uint64_t v6, v9;

    v1 = a2->f0x4_32;
    v2 = (struct s_14256eb50_32 *)a2->f0x8_64;
    v3 = v1;
    while (v3 != 0) {
        if (v2->f0x0_32 == 0) goto continue_b9;
        v2->f0x0_32 = 0;
        v4 = v2->f0x1a_16;
        if (v4 != 0) {
            v5 = (void *)v2->f0x10_64;
            v6 = 0;
            do {
                v7 = v5 + v6;
                sub_144fb0750(*(uint64_u *)(v7 + 16));
                sub_145b93570(*(uint64_u *)v7, *(uint16_u *)(v7 + 10));
                v6 = v6 + 24;
            } while ((uint64_t)v4 * 24 != v6);
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
        }
        v8 = a2->f0x4_32 - 1;
        a2->f0x4_32 = v8;
        v3 = v8;
    continue_b9:
        v2 = (void *)v2 + 32;
    }
    v9 = a2->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
