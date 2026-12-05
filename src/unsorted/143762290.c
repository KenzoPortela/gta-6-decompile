#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143762290.h"
#include "unsorted/1424a1860.h"
#include "unsorted/144d9a260.h"

void sub_143762290(uint64_t a1, struct s_143762290_1 *a2)
{
    uint16_t v1, v5;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v7;

    v1 = a2->f0x1a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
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
        v8 = *(ptr_u *)(v6 + v7);
        if (v8 != NULL) {
            VCALL(v8, 0)(v8, 1);
        }
        v7 = v7 + 16;
    } while ((uint32_t)v5 << 4 != v7);
    if (v6 != NULL) {
        sub_144d9c130(v6); return;
    }
    return;
}
