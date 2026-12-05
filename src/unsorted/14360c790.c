#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14360c790.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14120a580.h"
#include "unsorted/142da2470.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14520f7a0.h"

void *class_1464798a0__vf1(uint64_t a1, void *a2, struct s_14004dc20_0 *a3)
{
    struct s_14360c790_32 *v1;
    uint64_t v2;

    v1 = (struct s_14360c790_32 *)sub_144e6ea00(a3, 0);
    if (v1 != NULL) {
        v2 = sub_14520f7a0(v1->f0x9c_32);
        if (v2 != 0) {
            sub_14120a580(a2, *(uint64_u *)sub_142da4c20(v2, 1));
            return a2;
        }
    }
    *(uint32_u *)a2 = 0;
    return a2;
}
