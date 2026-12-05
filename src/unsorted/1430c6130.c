#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430c6130.h"
#include "unsorted/144d9a260.h"

void sub_1430c6130(uint64_t a1, struct s_1430c6130_1 *a2)
{
    uint64_t v1, v2, v4, v6, v8;
    uint16_t v3;
    void *v5, *v7;

    if (a2->f0x3a_16 != 0) {
        v1 = a2->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x2a_16 != 0) {
        v2 = a2->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a2->f0x1a_16;
    if (v3 == 0) {
        if (a2->f0xa_16 != 0) {
            v4 = a2->f0x0_64;
            if (v4 != 0) {
                sub_144d9c130(v4); return;
            }
        }
        return;
    }
    v5 = (void *)a2->f0x10_64;
    v6 = 0;
    do {
        v7 = v5 + v6;
        if (*(uint16_u *)(v7 + 18) == 0) goto continue_b11;
        v8 = *(uint64_u *)(v7 + 8);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    continue_b11:
        v6 = v6 + 24;
    } while ((uint64_t)v3 * 24 != v6);
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    if (a2->f0xa_16 != 0) {
        v4 = a2->f0x0_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}
