#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424a37d0.h"
#include "unsorted/140164010.h"
#include "unsorted/144d9a260.h"

void sub_1424a37d0(uint64_t a1, struct s_1424a37d0_1 *a2)
{
    uint16_t v1, v4, v7, v10;
    void *v2, *v5, *v8, *v11;
    uint64_t v3, v6, v9, v12;

    v1 = a2->f0x3a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x30_64;
        v3 = 0;
        do {
            sub_140164010(*(uint64_u *)(v2 + v3 + 8));
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v4 = a2->f0x2a_16;
    if (v4 != 0) {
        v5 = (void *)a2->f0x20_64;
        v6 = 0;
        do {
            sub_140164010(*(uint64_u *)(v5 + v6 + 8));
            v6 = v6 + 16;
        } while ((uint32_t)v4 << 4 != v6);
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
    }
    v7 = a2->f0x1a_16;
    if (v7 != 0) {
        v8 = (void *)a2->f0x10_64;
        v9 = 0;
        do {
            sub_140164010(*(uint64_u *)(v8 + v9 + 8));
            v9 = v9 + 16;
        } while ((uint32_t)v7 << 4 != v9);
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
    }
    v10 = a2->f0xa_16;
    if (v10 == 0) {
        return;
    }
    v11 = (void *)a2->f0x0_64;
    v12 = 0;
    do {
        sub_140164010(*(uint64_u *)(v11 + v12 + 8));
        v12 = v12 + 16;
    } while ((uint32_t)v10 << 4 != v12);
    if (v11 != NULL) {
        sub_144d9c130(v11); return;
    }
    return;
}
