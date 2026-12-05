#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc93e0.h"
#include "unsorted/140876f40.h"
#include "unsorted/14101e810.h"
#include "unsorted/144f013e0.h"
#include "unsorted/14526f780.h"
#include "unsorted/145451dc0.h"

void sub_142cc93e0(struct s_142cc93e0_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    struct s_140876f40_0 *v3;

    v1 = *(uint32_u *)(a1->f0x8_64 + 156);
    v2 = sub_14526f780(v1);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140876f40_0 *)sub_145451dc0(v2);
    v4 = a1->f0x0_32;
    if (v4 != 0) {
        sub_141023090(v3, v4); return;
    }
    v5 = sub_144f013e0(v1);
    if (v5 != 0) {
        sub_140876f40(v3, v5 + 896, 0); return;
    }
    return;
}
