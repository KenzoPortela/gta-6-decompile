#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f2be10.h"
#include "unsorted/140324570.h"
#include "unsorted/1404be3f0.h"
#include "unsorted/140890e50.h"

void sub_145f2be10(struct s_145f2be10_0 *a1, struct s_145f2be10_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_140894670(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + (uint64_t)(uint32_t)v2 * 40;
        *(ptr_u *)(v4 + 8) = v4 + 16;
        *(uint64_u *)v4 = 1;
        sub_140893c40(v4, a2);
        *(uint8_t *)(v4 + 36) = a2->f0x24_8;
        *(uint32_u *)(v4 + 32) = a2->f0x20_32;
    }
    return;
}
