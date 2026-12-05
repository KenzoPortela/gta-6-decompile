#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d948f0.h"
#include "unsorted/141cc0aa0.h"
#include "unsorted/144d9a260.h"

void sub_144d948f0(uint64_t a1, struct s_144d948f0_1 *a2)
{
    uint16_t v1;
    void *v2, *v4, *v5;
    uint64_t v3, v6, v7;

    v1 = a2->f0xa_16;
    v2 = (void *)a2->f0x0_64;
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = v2 + v3;
            v5 = v4 + 16;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 24) = 0;
            if (*(uint16_u *)(v4 + 10) == 0) goto continue_b7;
            v7 = *(uint64_u *)v4;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b7:
            v3 = v3 + 32;
        } while ((uint32_t)v1 << 5 != v3);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return;
}
