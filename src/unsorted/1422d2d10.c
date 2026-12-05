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
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = a2->f0x94_32;
    if ((uint8_t)sub_141c2ce70(*(uint64_u *)&g_147bc7e50, v1, a2, 0) != 0) {
        v2 = a1->f0xc_32;
        if (v2 == a1->f0x8_32) {
            sub_1457647d0((void *)a1 + 8, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v3 = a1->f0xc_32;
        } else {
            v3 = v2;
        }
        v4 = (void *)a1->f0x10_64;
        a1->f0xc_32 = v3 + 1;
        *(uint32_u *)(v4 + ((uint64_t)(uint32_t)v3 << 2)) = v1;
    }
    return 1;
}
