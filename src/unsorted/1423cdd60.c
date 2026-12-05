#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423cdd60.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_1423cdd60(uint64_t a1, struct s_1423cdd60_1 *a2)
{
    struct s_1423cdd60_32 *v1, *v3;
    uint32_t v2, v5;
    struct s_1403c9020_0 *v4;
    uint64_t v6, v7;

    v1 = (struct s_1423cdd60_32 *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = (struct s_1403c9020_0 *)v3->f0x20_64;
            v5 = v3->f0x1c_32;
            if (v5 != 0) {
                v6 = (uint64_t)v5 << 4;
                do {
                    sub_1403c9020(v4);
                    v4 = (void *)v4 + 16;
                    v6 = v6 - 16;
                } while (v6 != 0);
                v4 = (struct s_1403c9020_0 *)v3->f0x20_64;
            }
            v3->f0x1c_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v3->f0x18_32 = 0;
            v3->f0x20_64 = 0;
            v3->f0xc_32 = 0;
            v7 = v3->f0x10_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            v3->f0x8_32 = 0;
            v3->f0x10_64 = 0;
            v3 = (void *)v3 + 40;
        } while ((uint64_t)v3 != (uint64_t)v2 * 40 + (uint64_t)v1);
        v1 = (struct s_1423cdd60_32 *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
