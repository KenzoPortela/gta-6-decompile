#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449863f0.h"
#include "unsorted/144d9a260.h"

void sub_1449863f0(uint64_t a1, struct s_1449863f0_1 *a2)
{
    uint16_t v1, v6, v11;
    void *v2, *v4, *v7, *v9, *v12, *v14;
    uint64_t v3, v5, v8, v10, v13, v15;

    v1 = a2->f0x3a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x30_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (*(uint16_u *)(v4 + 10) == 0) goto continue_b5;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 24;
        } while ((uint64_t)v1 * 24 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v6 = a2->f0x2a_16;
    if (v6 != 0) {
        v7 = (void *)a2->f0x20_64;
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (*(uint16_u *)(v9 + 10) == 0) goto continue_b13;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b13:
            v8 = v8 + 24;
        } while ((uint64_t)v6 * 24 != v8);
        if (v7 != NULL) {
            sub_144d9c130(v7);
        }
    }
    v11 = a2->f0x1a_16;
    if (v11 == 0) {
        return;
    }
    v12 = (void *)a2->f0x10_64;
    v13 = 0;
    do {
        v14 = v12 + v13;
        if (*(uint16_u *)(v14 + 10) == 0) goto continue_b21;
        v15 = *(uint64_u *)v14;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    continue_b21:
        v13 = v13 + 24;
    } while ((uint64_t)v11 * 24 != v13);
    if (v12 != NULL) {
        sub_144d9c130(v12); return;
    }
    return;
}
