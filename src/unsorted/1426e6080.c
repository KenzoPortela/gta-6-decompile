#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426e6080.h"
#include "unsorted/140001000.h"
#include "unsorted/1404c9d20.h"
#include "unsorted/141401460.h"
#include "unsorted/144e52860.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/145478af0.h"

void sub_1426e6080(struct s_1426e6080_0 *a1)
{
    uint64_t v1;
    struct s_1426e6080_33 *v2;

    v1 = sub_144f3aef0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != 0) {
        sub_145478af0(v1 + 16, 162, *(uint32_u *)&g_14abbef40);
        v2 = (struct s_1426e6080_33 *)a1->f0x8_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_144e52860(v2->f0x9c_32, 162)   != 0) {
                sub_1414029f0(a1->f0x0_64, 82, v2); return;
            }
        }
    }
    return;
}
