#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447a8a30.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1402529b0.h"
#include "unsorted/140574e10.h"
#include "unsorted/14138bd90.h"
#include "unsorted/1418f0d90.h"
#include "unsorted/145104ea0.h"
#include "unsorted/14515d910.h"

void class_14667a0d0::vf9(struct s_1402529b0_3 *a2)
{
    struct s_1447a8a30_33 *v1;
    uint64_t v2;
    struct s_1447a8a30_34 *v3;

    v1 = (struct s_1447a8a30_33 *)sub_14515d910(*(uint32_u *)((*(uint64_u *)(this->f0x10_64 + 8) & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_145105480(a2)));
        v3 = (struct s_1447a8a30_34 *)sub_1418f0d90(v1->f0x94_32, ((void *)(v1->f0x98_64)), ((void *)(*(uint64_u *)v2)));
        if (v3 != NULL) {
            v3->f0x1199_8 = v3->f0x1199_8 | 8;
        }
    }
    return;
}
