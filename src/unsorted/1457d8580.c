#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d8580.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1418d57b0.h"
#include "unsorted/145d0ff50.h"

void sub_1457d8580(struct s_1457d8580_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_1457d8580_33 *v4;

    if (a1->f0x168_64 == 0) {
        return;
    }
    sub_1418d57b0(a1);
    v1 = a1->f0xa8_16;
    if (v1 == 0) {
        *(uint32_u *)(a1->f0x168_64 + 24) = 0;
        return;
    }
    v2 = (void *)a1->f0xa0_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4->f0xd0_32 == 1) {
            sub_145d102c0(v4, 0);
        }
        v3 = v3 + 8;
        if ((uint32_t)v1 << 3 == v3) break;
    }
    *(uint32_u *)(a1->f0x168_64 + 24) = 0;
    return;
}
