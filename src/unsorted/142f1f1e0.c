#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f1f1e0.h"
#include "unsorted/144d9a260.h"

void sub_142f1f1e0(uint64_t a1, struct s_142f1f1e0_1 *a2)
{
    uint64_t v1, v4, v7;
    uint16_t v2;
    void *v3, *v5, *v6;

    if (a2->f0x2a_16 != 0) {
        v1 = a2->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a2->f0x12_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0x8_64;
    v4 = 0;
    do {
        v5 = v3 + v4;
        *(uint32_u *)(v5 + 12) = 0;
        v6 = v5 + 16;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(v5 + 8) = 0;
        *(uint64_u *)v6 = 0;
        v4 = v4 + 24;
    } while ((uint64_t)v2 * 24 != v4);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}
