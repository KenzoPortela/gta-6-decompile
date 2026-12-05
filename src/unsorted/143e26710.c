#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e26710.h"
#include "unsorted/144d9a260.h"

void sub_143e26710(uint64_t a1, struct s_143e26710_1 *a2)
{
    uint64_t v1, v2, v3, v4, v7, v9, v12, v15;
    void *v5, *v8, *v10, *v13, *v14;
    uint32_t v6, v11;

    a2->f0x54_32 = 0;
    v1 = a2->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x50_32 = 0;
    a2->f0x58_64 = 0;
    a2->f0x44_32 = 0;
    v2 = a2->f0x48_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    a2->f0x34_32 = 0;
    v3 = a2->f0x38_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    a2->f0x24_32 = 0;
    v4 = a2->f0x28_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    v5 = (void *)a2->f0x18_64;
    v6 = a2->f0x14_32;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = v5 + v7;
            if (*(uint16_u *)(v8 + 18) == 0) goto continue_b13;
            v9 = *(uint64_u *)(v8 + 8);
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        continue_b13:
            v7 = v7 + 24;
        } while ((uint64_t)v6 * 24 != v7);
        v5 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v10 = (void *)a2->f0x8_64;
    v11 = a2->f0x4_32;
    if (v11 != 0) {
        v12 = 0;
        do {
            v13 = v10 + v12;
            *(uint32_u *)(v13 + 4) = 0;
            v14 = v13 + 8;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)v13 = 0;
            *(uint64_u *)v14 = 0;
            v12 = v12 + 16;
        } while ((uint64_t)v11 << 4 != v12);
        v10 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
