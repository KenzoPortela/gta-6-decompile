#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420410e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1452d2970.h"

uint64_t class_1464b8470::vf55(struct s_1420410e0_1 *a2)
{
    struct s_1420410e0_32 *v1;
    uint32_t v2;
    uint64_t local_18;

    if (this->f0x70_32 == 1) {
        v1 = (struct s_1420410e0_32 *)a2->f0x10_64;
        if (v1 != NULL) {
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_18, this->f0x2e8_16, this->f0x2ea_8);
            v2 = *(uint32_u *)&g_14a9b3f50;
            return sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140384900_34 *)(local_18))))), 0, 0.5f, v2);
        }
    }
    return 0;
}
