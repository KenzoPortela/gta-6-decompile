#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14256d0b0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14256ce70.h"
#include "unsorted/144d9a260.h"

void sub_14256d0b0(uint64_t a1, struct s_14256d0b0_1 *a2)
{
    void *v1, *v3, *v5;
    uint32_t v2;
    uint64_t v4, v6, v8, v9;
    uint16_t v7;
    uint64_t local_48;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        local_48 = (uint64_t)a2;
        v3 = v1;
        do {
            v4 = 0;
            do {
                v5 = v3 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b9;
                *(uint8_t *)v5 = 128;
                v6 = (uint64_t)v3 + 16 + v4 * 40;
                v7 = *(uint16_u *)(v6 + 18);
                if (v7 == 0) goto continue_b9;
                v8 = *(uint64_u *)(v6 + 8);
                v9 = 0;
                do {
                    sub_14256cec0(v8 + v9);
                    v9 = v9 + 176;
                } while ((uint64_t)v7 * 176 != v9);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            continue_b9:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = v3 + 656;
        } while ((uint64_t)v3 != (uint64_t)v2 * 656 + (uint64_t)v1);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
