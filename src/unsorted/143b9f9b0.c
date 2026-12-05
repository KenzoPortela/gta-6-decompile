#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b9f9b0.h"
#include "unsorted/144d9a260.h"

void sub_143b9f9b0(uint64_t a1, struct s_143b9f9b0_1 *a2)
{
    uint64_t v1, v2, v5, v7, v8;
    uint16_t v3;
    void *v4, *v6;

    if (a2->f0x32_16 != 0) {
        v1 = a2->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x22_16 != 0) {
        v2 = a2->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a2->f0x12_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a2->f0x8_64;
    v5 = 0;
    do {
        v6 = v4 + v5;
        if (*(uint16_u *)(v6 + 34) != 0) {
            v7 = *(uint64_u *)(v6 + 24);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
        if (*(uint16_u *)(v6 + 18) == 0) goto continue_b14;
        v8 = *(uint64_u *)(v6 + 8);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    continue_b14:
        v5 = v5 + 40;
    } while ((uint64_t)v3 * 40 != v5);
    if (v4 != NULL) {
        sub_144d9c130(v4); return;
    }
    return;
}
