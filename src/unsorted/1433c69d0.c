#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433c69d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14020c490.h"
#include "unsorted/1433c6940.h"
#include "unsorted/1451cabb0.h"

void sub_1433c69d0(struct s_1433c69d0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1433c69d0_33 *v2;
    void *v6;

    if (sub_1451cada0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return;
    }
    v1 = a1->f0x8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab56668;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff && (v5 = v2->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v2->f0x0_64;
        if (v6 != NULL) {
            sub_1433c6940(v6 + v3 * v2->f0x8_32, a1->f0x0_64); return;
        }
    }
    return;
}
