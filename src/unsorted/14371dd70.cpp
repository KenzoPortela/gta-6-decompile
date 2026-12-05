#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14371dd70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1405cbca0.h"
#include "unsorted/1419694b0.h"
#include "unsorted/141969580.h"
#include "unsorted/14371dd00.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1464f58d0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14371dd70_32 *v3;

    v1 = ((uint64_t)(sub_144e6ea20(a2, this->f0x10_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint32_t)sub_141969580(((void *)(v1)));
    if (v2 == -1) {
        return 0;
    }
    v3 = ((struct s_1405cc200_0 *)(*(ptr_u *)(*(uint64_u *)&g_14ab76d10 + ((uint64_t)v2 << 3))));
    if (v3 != NULL) {
        if (this->f0x14_8 == 1 && v3->f0xf70_8 != 1) {
            return 0;
        }
    }
    return 1;
}
