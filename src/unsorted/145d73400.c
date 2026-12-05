#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d73400.h"
#include "unsorted/1436ccb30.h"
#include "unsorted/1436ccc30.h"
#include "unsorted/144d9a260.h"

void sub_145d73400(struct s_145d73400_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v4, v5, v6;
    struct s_145d73400_32 *v3;

    v1 = a1->f0x48_16;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a1->f0x40_64 + v2 + 8);
            if (v3 != NULL) {
                sub_1436ccb30(v3->f0x8_64);
                sub_144d9c130(v3);
            }
            v2 = v2 + 16;
            if ((uint32_t)v1 << 4 == v2) break;
        }
    }
    if (a1->f0x4a_16 != 0) {
        v4 = a1->f0x40_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    a1->f0x2c_32 = 0;
    v5 = a1->f0x30_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x14_32 = 0;
    v6 = a1->f0x18_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}
