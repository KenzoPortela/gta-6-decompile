#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430eab60.h"
#include "unsorted/1430eac00.h"
#include "unsorted/144d9a260.h"

void sub_1430eab60(uint64_t a1, struct s_1430eab60_1 *a2)
{
    uint16_t v1;
    struct s_1430eab60_32 *v2, *v3;
    struct s_1430eac00_0 *v4;
    uint32_t v5;
    uint64_t v6;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1430eab60_32 *)a2->f0x0_64;
    v3 = v2;
    do {
        v4 = (struct s_1430eac00_0 *)v3->f0x10_64;
        v5 = v3->f0xc_32;
        if (v5 != 0) {
            v6 = (uint64_t)v5 * 88;
            do {
                sub_1430eac00(v4);
                v4 = (void *)v4 + 88;
                v6 = v6 - 88;
            } while (v6 != 0);
            v4 = (struct s_1430eac00_0 *)v3->f0x10_64;
        }
        v3->f0xc_32 = 0;
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        v3->f0x8_32 = 0;
        v3->f0x10_64 = 0;
        v3 = (void *)v3 + 24;
    } while ((uint64_t)v3 != (uint64_t)v1 * 24 + (uint64_t)v2);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
