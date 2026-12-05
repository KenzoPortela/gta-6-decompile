#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444287d0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14117a410.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"

uint64_t class_146603050::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v3;
    void *v2;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = ((uint64_t)(sub_144e6ea20(a2, this->f0x10_32)));
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a01fed0;
        if (v2 != NULL) {
            local_38 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_38, local_28);
            v3 = VCALL(v2, 22)(v2, local_28);
            return v3;
        }
    }
    return 0;
}
