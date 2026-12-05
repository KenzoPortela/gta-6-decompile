#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437a2810.h"
#include "unsorted/141e37bd0.h"
#include "unsorted/144d9a260.h"

void sub_1437a2810(uint64_t a1, struct s_1437a2810_1 *a2)
{
    uint16_t v1, v5;
    struct s_1437a2810_32 *v2, *v3;
    uint64_t v4, v7, v9;
    void *v6, *v8;

    v1 = a2->f0x1a_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1437a2810_32 *)a2->f0x10_64;
    v3 = v2;
    do {
        if (v3->f0x32_16 != 0) {
            v4 = v3->f0x28_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        v5 = v3->f0x22_16;
        if (v5 == 0) goto continue_b13;
        v6 = (void *)v3->f0x18_64;
        v7 = 0;
        do {
            v8 = v6 + v7;
            if (*(uint16_u *)(v8 + 26) == 0) goto continue_b10;
            v9 = *(uint64_u *)(v8 + 16);
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        continue_b10:
            v7 = v7 + 32;
        } while ((uint32_t)v5 << 5 != v7);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
    continue_b13:
        v3 = (void *)v3 + 240;
    } while ((uint64_t)v3 != (uint64_t)v1 * 240 + (uint64_t)v2);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
