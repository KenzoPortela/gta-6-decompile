#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142382670.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400598b0.h"
#include "unsorted/14087d240.h"
#include "unsorted/144d9a260.h"

void sub_142382670(uint64_t a1, struct s_142382670_1 *a2)
{
    void *v1, *v4, *v7;
    uint32_t v2;
    struct s_142382670_32 *v3, *v6;
    uint64_t v5, v8, v9;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        v3 = v1 + 24;
        v4 = v1;
        do {
            v5 = 0;
            v6 = v3;
            do {
                v7 = v4 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b9;
                *(uint8_t *)v7 = 128;
                sub_14087d240((void *)v6 + 16);
                v8 = v6->f0x18_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                v6->f0x18_64 = 0;
                sub_14087d240(v6);
                v9 = v6->f0x8_64;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                v6->f0x8_64 = 0;
            continue_b9:
                v5 = v5 + 1;
                v6 = (void *)v6 + 40;
            } while (v5 != 16);
            v4 = v4 + 656;
            v3 = (void *)v3 + 656;
        } while ((uint64_t)v4 != (uint64_t)v2 * 656 + (uint64_t)v1);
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
