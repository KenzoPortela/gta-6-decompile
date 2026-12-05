#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bf1850.h"
#include "unsorted/1424a1860.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void sub_142bf1850(uint64_t a1, struct s_142bf1850_1 *a2)
{
    uint16_t v1, v5;
    void *v2, *v4, *v6;
    uint64_t v3, v7;

    v1 = a2->f0x1a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            sub_144fb0750(*(uint64_u *)(v4 + 8));
            sub_144fb0750(*(uint64_u *)v4);
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v5 = a2->f0xa_16;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a2->f0x0_64;
    v7 = 0;
    do {
        sub_144fb0750(*(uint64_u *)(v6 + v7));
        v7 = v7 + 24;
    } while ((uint64_t)v5 * 24 != v7);
    if (v6 != NULL) {
        sub_144d9c130(v6); return;
    }
    return;
}
