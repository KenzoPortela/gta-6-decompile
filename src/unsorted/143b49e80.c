#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b49e80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140080df0.h"
#include "unsorted/141890420.h"
#include "unsorted/143b273a0.h"
#include "unsorted/143b42640.h"
#include "unsorted/143b49f40.h"

void sub_143b49e80(struct s_143b40590_0 *a1, uint64_t a2, struct s_143b49e80_2 *a3)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;
    struct s_143b49e80_32 *v5;
    struct s_143b49e80_33 *v6;

    if (a3 == NULL) {
        return;
    }
    v1 = a3->f0x3c_32;
    if (v1 != 0) {
        v2 = (void *)a3->f0x40_64;
        v3 = 0;
        while (*(uint64_u *)(v2 + v3) != a2) {
            v3 = v3 + 8;
            if ((uint64_t)v1 << 3 == v3) {
                return;
            }
        }
        sub_143b2f560(a3, a2);
        if (a3->f0x3c_32 != 0) {
            return;
        }
    }
    if (a3->f0x1a0_32 == 8) {
        return;
    }
    v4 = a3->f0x14_32;
    if ((a3->f0x91_8 & 0x40) == 0) {
        sub_143b40590(a1, v4); return;
    }
    v5 = (struct s_143b49e80_32 *)sub_143b49f40(v4);
    if (v5 != NULL) {
        v6 = (struct s_143b49e80_33 *)sub_143b35ca0(v5->f0x20_64);
        if (v6 == NULL || (v6->f0x40_8 & 0x20) == 0) {
            sub_143b42640(v5, 1, 0); return;
        }
        return;
    }
    sub_143b40590(a1, v4); return;
}
