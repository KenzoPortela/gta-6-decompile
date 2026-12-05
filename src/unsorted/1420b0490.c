#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420b0490.h"
#include "unsorted/140073030.h"
#include "unsorted/1419eecd0.h"

void sub_1420b0490(struct s_1420b0490_0 *a1, uint64_t a2)
{
    uint16_t v1, v4;
    uint64_t v2, v5, v6;
    int32_t v3, v7;

    v1 = a1->f0x18_16;
    v2 = sub_1419eecd0(a1->f0x10_64, v1, a2);
    if ((int32_t)v2 < 0) {
        return;
    }
    v3 = (uint32_t)v1 - 1;
    if (v3 <= (uint16_t)v2) {
        v4 = v3;
    } else {
        v5 = (uint16_t)v2;
        do {
            v6 = a1->f0x10_64 + (v5 << 2);
            *(uint32_u *)v6 = *(uint32_u *)(v6 + 4);
            v5 = v5 + 1;
            v7 = (uint32_t)a1->f0x18_16 - 1;
        } while (v7 > (int32_t)v5);
        v4 = v7;
    }
    a1->f0x18_16 = v4;
    return;
}
