#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f9cdd0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1403d1f30.h"
#include "unsorted/14060c420.h"
#include "unsorted/140fc9970.h"
#include "unsorted/145282ce0.h"

int32_t class_146265ec0::vf86(struct s_1400016d0_33 *a2)
{
    struct s_145282ce0_0 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (struct s_145282ce0_0 *)this->vf58();
    if (v1 == NULL) {
        v2 = 333;
    } else if ((void *)v1 == a2) {
        v2 = 197;
    } else {
        v3 = ((uint64_t)(sub_145282ce0(a2, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0)));
        if (v3 != ((uint64_t)(sub_145282ce0(v1, 1, 0, 0)))) {
            v2 = 176;
        } else {
            v4 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
            v2 = v4 > 7 ? v4 : 1;
        }
    }
    return v2;
}
