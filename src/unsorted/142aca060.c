#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aca060.h"
#include "unsorted/144d9a260.h"

void sub_142aca060(uint64_t a1, struct s_142aca060_1 *a2)
{
    uint64_t v1, v4, v7, v9;
    uint16_t v2;
    void *v3, *v5, *v6, *v8;

    a2->f0x2c_32 = 0;
    v1 = a2->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    v2 = a2->f0x1a_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0x10_64;
    v4 = 0;
    do {
        v5 = v3 + v4;
        *(uint32_u *)(v5 + 28) = 0;
        v6 = v5 + 32;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(v5 + 24) = 0;
        *(uint64_u *)v6 = 0;
        *(uint32_u *)(v5 + 12) = 0;
        v8 = v5 + 16;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)(v5 + 8) = 0;
        *(uint64_u *)v8 = 0;
        v4 = v4 + 40;
    } while ((uint64_t)v2 * 40 != v4);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}
