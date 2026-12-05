#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b61240.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/141b612c0.h"
#include "unsorted/144dd7160.h"

void *sub_141b61240(struct s_141b61240_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x9c_32;
    v2 = (void *)sub_144dd7540(v1);
    if (v2 == NULL) {
        if ((uint8_t)sub_141b612c0(v1) != 0) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x20047, 1, 1, 1, 1, 5);
            return sub_144dd7540(a1->f0x9c_32);
        }
        v2 = NULL;
    }
    return v2;
}
