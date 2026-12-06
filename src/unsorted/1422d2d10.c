#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422d2d10.h"
#include "unsorted/14000cce0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/140d2ed10.h"
#include "unsorted/141c2ce70.h"
#include "unsorted/1457647d0.h"

int8_t sub_1422d2d10(struct s_1422d2d10_0 *a1, struct s_1422d2d10_1 *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    void *v5;

    v1 = a2->f0x94_32;
    if ((uint8_t)sub_141c2ce70(*(uint64_u *)&g_147bc7e50, v1, a2, 0) != 0) {
        v2 = a1->f0xc_32;
        if (v2 == a1->f0x8_32) {
            v3 = v2 >> 1;
            sub_1457647d0((void *)a1 + 8, (v2 > 1 ? v3 : 1) + v2, (uint8_t)v3);
            v4 = a1->f0xc_32;
        } else {
            v4 = v2;
        }
        v5 = (void *)a1->f0x10_64;
        a1->f0xc_32 = v4 + 1;
        *(uint32_u *)(v5 + ((uint64_t)(uint32_t)v4 << 2)) = v1;
    }
    return 1;
}
