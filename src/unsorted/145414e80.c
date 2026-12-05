#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145414e80.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14018ab90.h"
#include "unsorted/1408ea340.h"
#include "unsorted/144dd3030.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dd9c90.h"
#include "unsorted/145049d20.h"

void sub_145414e80(uint32_t a1, struct s_145414e80_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3;
    struct s_144dd9c90_0 *v4;
    struct s_1408ea700_0 *v5;

    v1 = *(uint64_u *)(a2->f0x0_64 + 352);
    if (v1 != (uint64_t)class_1462e68f0__vf44) {
        v2 = ((fn_t)v1)(a2);
    } else {
        v2 = class_1462e68f0__vf44((struct class_1462e68f0 *)a2);
    }
    if (v2 == 0) {
        return;
    }
    v3 = *(uint64_u *)(*(uint64_u *)v2 + 352);
    if (v3 != (uint64_t)sub_14504c120) {
        v4 = (struct s_144dd9c90_0 *)((fn_t)v3)(v2);
    } else {
        v4 = (struct s_144dd9c90_0 *)(v2 + 304);
    }
    v5 = (struct s_1408ea700_0 *)sub_144dd9c70(v4, 0x461e92af);
    if (v5 != NULL) {
        sub_1408ea700(v5, a1, a3); return;
    }
    return;
}
