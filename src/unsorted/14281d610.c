#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14281d610.h"
#include "unsorted/14087d240.h"
#include "unsorted/141e197f0.h"
#include "unsorted/144d9a260.h"

void sub_14281d610(uint64_t a1, struct s_14281d610_1 *a2)
{
    uint64_t v1, v6, v9, v11;
    void *v2, *v4, *v5, *v7, *v8, *v10;
    uint32_t v3;

    sub_14087d240((void *)a2 + 16);
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_64 = 0;
    v2 = (void *)a2->f0x8_64;
    v3 = a2->f0x0_32;
    if (v3 != 0) {
        v4 = v2 + 48;
        v5 = v2;
        do {
            v6 = 0;
            v7 = v4;
            do {
                v8 = v5 + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b11;
                *(uint8_t *)v8 = 128;
                *(uint32_u *)(v7 - 4) = 0;
                v9 = *(uint64_u *)v7;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v7 - 8) = 0;
                *(uint64_u *)v7 = 0;
                *(uint32_u *)(v7 - 20) = 0;
                v10 = v7 - 16;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)(v7 - 24) = 0;
                *(uint64_u *)v10 = 0;
            continue_b11:
                v6 = v6 + 1;
                v7 = v7 + 40;
            } while (v6 != 16);
            v5 = v5 + 656;
            v4 = v4 + 656;
        } while ((uint64_t)v5 != (uint64_t)v3 * 656 + (uint64_t)v2);
        v2 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
