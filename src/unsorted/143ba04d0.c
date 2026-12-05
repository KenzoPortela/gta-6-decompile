#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ba04d0.h"
#include "unsorted/143b9ffa0.h"
#include "unsorted/144d9a260.h"

void sub_143ba04d0(uint64_t a1, struct s_143ba04d0_1 *a2)
{
    uint64_t v1, v4, v5, v9, v12, v13;
    uint16_t v2, v6, v10;
    void *v3, *v11;
    struct s_143ba04d0_32 *v7, *v8;

    v1 = a2->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a2->f0x2a_16;
    if (v2 != 0) {
        v3 = (void *)a2->f0x20_64;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(v3 + v4 + 8);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            v4 = v4 + 64;
        } while ((uint32_t)v2 << 6 != v4);
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
    v6 = a2->f0x12_16;
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_143ba04d0_32 *)a2->f0x8_64;
    v8 = v7;
    do {
        v9 = v8->f0x20_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v10 = v8->f0x1a_16;
        if (v10 == 0) goto continue_b20;
        v11 = (void *)v8->f0x10_64;
        v12 = 0;
        do {
            v13 = *(uint64_u *)(v11 + v12 + 8);
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v12 = v12 + 64;
        } while ((uint32_t)v10 << 6 != v12);
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
    continue_b20:
        v8 = (void *)v8 + 88;
    } while ((uint64_t)v8 != (uint64_t)v6 * 88 + (uint64_t)v7);
    if (v7 != NULL) {
        sub_144d9c130(v7); return;
    }
    return;
}
