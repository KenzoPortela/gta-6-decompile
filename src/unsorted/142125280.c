#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142125280.h"
#include "unsorted/140007de0.h"
#include "unsorted/140234520.h"
#include "unsorted/14048ec90.h"
#include "unsorted/144da4020.h"
#include "unsorted/1450f2b70.h"

void sub_142125280(struct s_142125280_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;
    struct s_142125280_32 *v5;
    uint8_t local_c8[160];

    if (a2 == 0) {
        return;
    }
    v1 = a2;
    v2 = 0;
    for (;;) {
        v3 = sub_140234520((void *)a1 + 1696);
        if (v3 == 0) {
            v1 = (uint32_t)v2;
            break;
        }
        *(uint64_u *)(local_c8 + (v2 << 3) + 32) = v3;
        v2 = v2 + 1;
        if (v1 == v2) break;
    }
    if ((uint32_t)v1 == 0) {
        return;
    }
    a1->f0x690_32 = a1->f0x690_32 + (uint32_t)v1;
    if ((int32_t)a1->f0x770_32 > -1) {
        sub_144da40d0(a1, (uint32_t)v1);
    }
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(local_c8 + (v4 << 3) + 32);
        v5->f0x60_32 = 0;
        sub_1450f6bb0(v5);
        v4 = v4 + 1;
        if ((uint32_t)v1 == v4) break;
    }
    return;
}
