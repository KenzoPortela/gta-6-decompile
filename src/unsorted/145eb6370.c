#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb6370.h"
#include "unsorted/140ae9680.h"
#include "unsorted/141b60590.h"

void *sub_145eb6370(struct s_145eb6370_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        sub_141b60590(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    v4 = v3 + ((uint64_t)(uint32_t)v2 << 6);
    if (v3 != NULL) {
        *(v256_u *)(v4 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v4 = v256(0, 0, 0, 0);
    }
    return v4;
}
