#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143de0560.h"
#include "unsorted/140006c10.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066080.h"

int32_t sub_143de0560(struct s_143de0560_0 *a1)
{
    uint32_t v1, v3;
    struct s_143de0560_34 *v2;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
        v3 = *(uint32_u *)&g_1498c1934 + 1;
        *(uint32_u *)&g_1498c1934 = v3;
        v2->f0x14_32 = v3;
        a1->f0xc_32 = v3;
        return v3;
    }
    return v1;
}
