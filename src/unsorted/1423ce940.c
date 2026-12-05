#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423ce940.h"
#include "unsorted/144d9a260.h"

void sub_1423ce940(uint64_t a1, struct s_1423ce940_1 *a2)
{
    uint16_t v1, v7;
    void *v2, *v4, *v9, *v11;
    uint64_t v3, v5, v6, v8, v10, v12;

    v1 = a2->f0x3a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x30_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (*(uint16_u *)(v4 + 146) == 0) goto continue_b5;
            v5 = *(uint64_u *)(v4 + 136);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 160;
        } while ((uint64_t)v1 * 160 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x2a_16 != 0) {
        v6 = a2->f0x20_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    v7 = a2->f0x1a_16;
    if (v7 == 0) {
        if (a2->f0xa_16 != 0) {
            v8 = a2->f0x0_64;
            if (v8 != 0) {
                sub_144d9c130(v8); return;
            }
        }
        return;
    }
    v9 = (void *)a2->f0x10_64;
    v10 = 0;
    do {
        v11 = v9 + v10;
        if (*(uint16_u *)(v11 + 50) == 0) goto continue_b16;
        v12 = *(uint64_u *)(v11 + 40);
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    continue_b16:
        v10 = v10 + 256;
    } while ((uint32_t)v7 << 8 != v10);
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    if (a2->f0xa_16 != 0) {
        v8 = a2->f0x0_64;
        if (v8 != 0) {
            sub_144d9c130(v8); return;
        }
    }
    return;
}
