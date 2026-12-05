#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14256d770.h"
#include "unsorted/144d9a260.h"

void sub_14256d770(uint64_t a1, struct s_14256d770_1 *a2)
{
    uint64_t v1, v4, v7, v10, v13;
    uint16_t v2, v8;
    void *v3, *v5, *v6, *v9, *v11, *v12;

    if (a2->f0x4a_16 != 0) {
        v1 = a2->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a2->f0x32_16;
    if (v2 != 0) {
        v3 = (void *)a2->f0x28_64;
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
            sub_144d9c130(v3);
        }
    }
    v8 = a2->f0x12_16;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)a2->f0x8_64;
    v10 = 0;
    do {
        v11 = v9 + v10;
        *(uint32_u *)(v11 + 12) = 0;
        v12 = v11 + 16;
        v13 = *(uint64_u *)v12;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        *(uint32_u *)(v11 + 8) = 0;
        *(uint64_u *)v12 = 0;
        v10 = v10 + 24;
    } while ((uint64_t)v8 * 24 != v10);
    if (v9 != NULL) {
        sub_144d9c130(v9); return;
    }
    return;
}
