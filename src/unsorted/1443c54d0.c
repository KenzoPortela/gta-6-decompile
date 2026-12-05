#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443c54d0.h"
#include "unsorted/1430c6130.h"
#include "unsorted/144d9a260.h"

void sub_1443c54d0(struct s_1443c54d0_0 *a1)
{
    uint64_t v1, v2, v4, v6;
    uint16_t v3;
    void *v5, *v7;

    if (a1->f0x3a_16 != 0) {
        v1 = a1->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v2 = a1->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a1->f0x1a_16;
    if (v3 == 0) {
        if (a1->f0xa_16 != 0) {
            v4 = a1->f0x0_64;
            if (v4 != 0) {
                sub_144d9c130(v4); return;
            }
        }
        return;
    }
    v5 = (void *)a1->f0x10_64;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v5 + v6);
        if (v7 != NULL) {
            VCALL(v7, 0)(v7, 1);
        }
        v6 = v6 + 32;
    } while ((uint32_t)v3 << 5 != v6);
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    if (a1->f0xa_16 != 0) {
        v4 = a1->f0x0_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}
