#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142acfcb0.h"
#include "unsorted/1416aa870.h"
#include "unsorted/142acfdb0.h"
#include "unsorted/144d9a260.h"

void sub_142acfcb0(struct s_142acfcb0_0 *a1)
{
    uint16_t v1, v4;
    struct s_142acfcb0_32 *v2, *v3;
    uint64_t v5, v6, v7, v8, v9, v10, v11;

    v1 = a1->f0x82_16;
    if (v1 != 0) {
        v2 = (struct s_142acfcb0_32 *)a1->f0x78_64;
        v3 = v2;
        do {
            v4 = v3->f0x12_16;
            if (v4 == 0) goto continue_b7;
            v5 = v3->f0x8_64;
            v6 = 0;
            do {
                sub_142acfdb0(v5 + v6);
                v6 = v6 + 32;
            } while ((uint32_t)v4 << 5 != v6);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b7:
            v3 = (void *)v3 + 24;
        } while ((uint64_t)v3 != (uint64_t)v2 + (uint64_t)v1 * 24);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x6a_16 != 0) {
        v7 = a1->f0x60_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v8 = a1->f0x50_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (a1->f0x4a_16 != 0) {
        v9 = a1->f0x40_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x2a_16 != 0) {
        v10 = a1->f0x20_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v11 = a1->f0x10_64;
        if (v11 != 0) {
            sub_144d9c130(v11); return;
        }
    }
    return;
}
