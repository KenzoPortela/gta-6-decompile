#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c87b80.h"
#include "unsorted/140164010.h"
#include "unsorted/144d9a260.h"

void sub_143c87b80(struct s_143c87b80_0 *a1)
{
    uint16_t v1, v3, v5, v8;
    uint64_t v2, v6, v7, v9, v11;
    void *v4, *v10;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = a1->f0x10_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x32_16;
    if (v5 != 0) {
        v6 = a1->f0x28_64;
        v7 = 0;
        do {
            sub_143c87b80(v6 + v7);
            v7 = v7 + 56;
        } while ((uint64_t)v5 * 56 != v7);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    v8 = a1->f0x22_16;
    if (v8 == 0) {
        if (a1->f0x12_16 != 0) {
            v9 = a1->f0x8_64;
            if (v9 != 0) {
                sub_144d9c130(v9); return;
            }
        }
        return;
    }
    v10 = (void *)a1->f0x18_64;
    v11 = 0;
    do {
        sub_140164010(*(uint64_u *)(v10 + v11 + 8));
        v11 = v11 + 16;
    } while ((uint32_t)v8 << 4 != v11);
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    if (a1->f0x12_16 != 0) {
        v9 = a1->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9); return;
        }
    }
    return;
}
