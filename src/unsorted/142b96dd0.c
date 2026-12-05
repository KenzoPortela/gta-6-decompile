#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b96dd0.h"
#include "unsorted/1401a0eb0.h"
#include "unsorted/141fc8780.h"
#include "unsorted/144d9a260.h"

void sub_142b96dd0(uint64_t a1, struct s_142b96dd0_1 *a2)
{
    uint32_t v1, v3, v6;
    void *v2, *v4;
    uint64_t v5, v7, v8, v9, v14, v15;
    uint16_t v10, v13;
    struct s_142b96dd0_32 *v11, *v12;

    v1 = a2->f0x3c_32;
    v2 = (void *)(a2->f0x40_64 + 16);
    v3 = v1;
    while (v3 != 0) {
        v4 = v2 - 16;
        if (*(uint32_u *)v4 == 0) goto continue_b6;
        *(uint32_u *)v4 = 0;
        *(uint32_u *)(v2 - 4) = 0;
        v5 = *(uint64_u *)v2;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v2 - 8) = 0;
        *(uint64_u *)v2 = 0;
        v6 = a2->f0x3c_32 - 1;
        a2->f0x3c_32 = v6;
        v3 = v6;
    continue_b6:
        v2 = v2 + 24;
    }
    v7 = a2->f0x40_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a2->f0x38_32 = 0;
    a2->f0x40_64 = 0;
    a2->f0x2c_32 = 0;
    v8 = a2->f0x30_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    a2->f0x1c_32 = 0;
    v9 = a2->f0x20_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    v10 = a2->f0x12_16;
    if (v10 == 0) {
        return;
    }
    v11 = (struct s_142b96dd0_32 *)a2->f0x8_64;
    v12 = v11;
    do {
        v13 = v12->f0x1a_16;
        if (v13 == 0) goto continue_b20;
        v14 = v12->f0x10_64;
        v15 = 8;
        for (;;) {
            sub_141fc8780(v14 + v15);
            if ((uint64_t)v13 * 0xffffffffffffffd0 + v15 != -40) {
                v15 = v15 + 48;
            } else {
                break;
            }
        }
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    continue_b20:
        v12 = (void *)v12 + 32;
    } while ((uint64_t)v12 != ((uint32_t)v10 << 5) + (uint64_t)v11);
    if (v11 != NULL) {
        sub_144d9c130(v11); return;
    }
    return;
}
