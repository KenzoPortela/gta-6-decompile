#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440551c0.h"
#include "unsorted/140152eb0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_1440551c0(uint64_t a1, struct s_1440551d0_0 *a2)
{
    sub_1440551d0(a2); return;
}

void sub_1440551d0(struct s_1440551d0_0 *a1)
{
    uint64_t v1, v5, v7, v8;
    uint16_t v2, v6;
    struct s_1440551d0_32 *v3, *v4;

    if (a1->f0x72_16 != 0) {
        v1 = a1->f0x68_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a1->f0xa_16;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1440551d0_32 *)a1->f0x0_64;
    v4 = v3;
    do {
        if (v4->f0x22_16 != 0) {
            v5 = v4->f0x18_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        v6 = v4->f0x12_16;
        if (v6 == 0) goto continue_b13;
        v7 = v4->f0x8_64;
        v8 = 0;
        do {
            sub_1403c9020(v7 + v8);
            v8 = v8 + 16;
        } while ((uint32_t)v6 << 4 != v8);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b13:
        v4 = (void *)v4 + 144;
    } while ((uint64_t)v4 != ((uint32_t)((uint64_t)v2 * 9) << 4) + (uint64_t)v3);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}
