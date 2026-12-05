#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144352b40.h"
#include "unsorted/142effba0.h"
#include "unsorted/144d9a260.h"

void sub_144352b40(struct s_144352b40_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v6, v12;
    struct s_144352b40_32 *v3;
    void *v7, *v9;
    uint32_t v8, v10, v11;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x8_64 + v2 + 8);
            if (v3 == NULL) goto continue_b8;
            v3->f0x14_32 = 0;
            v4 = v3->f0x18_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v3->f0x10_32 = 0;
            v3->f0x18_64 = 0;
            v3->f0x4_32 = 0;
            v5 = v3->f0x8_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            sub_144d9c130(v3);
        continue_b8:
            v2 = v2 + 16;
        } while ((uint32_t)v1 << 4 != v2);
    }
    a1->f0x2c_32 = 0;
    v6 = a1->f0x30_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    v7 = (void *)a1->f0x20_64;
    v8 = a1->f0x1c_32;
    v9 = v7;
    v10 = v8;
    while (v10 != 0) {
        if (*(uint32_u *)v9 != 0) {
            v11 = v10 - 1;
            *(uint32_u *)v9 = 0;
            a1->f0x1c_32 = v11;
            v10 = v11;
        }
        v9 = v9 + 8;
    }
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    if (a1->f0x12_16 != 0) {
        v12 = a1->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12); return;
        }
    }
    return;
}
