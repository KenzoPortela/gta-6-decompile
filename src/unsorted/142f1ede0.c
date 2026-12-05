#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f1ede0.h"
#include "unsorted/1424a1860.h"
#include "unsorted/144d9a260.h"

void sub_142f1ede0(uint64_t a1, struct s_142f1ede0_1 *a2)
{
    uint16_t v1, v6;
    void *v2, *v4, *v7, *v9;
    uint64_t v3, v5, v8, v10;

    v1 = a2->f0x1a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (*(uint16_u *)(v4 + 10) == 0) goto continue_b5;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v6 = a2->f0xa_16;
    if (v6 == 0) {
        return;
    }
    v7 = (void *)a2->f0x0_64;
    v8 = 0;
    do {
        v9 = v7 + v8;
        if (*(uint16_u *)(v9 + 10) == 0) goto continue_b13;
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    continue_b13:
        v8 = v8 + 16;
    } while ((uint32_t)v6 << 4 != v8);
    if (v7 != NULL) {
        sub_144d9c130(v7); return;
    }
    return;
}
