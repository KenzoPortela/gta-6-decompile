#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145078000.h"
#include "unsorted/14001b0b0.h"
#include "unsorted/14001bbd0.h"
#include "unsorted/140062fc0.h"
#include "unsorted/144df2420.h"
#include "unsorted/145078050.h"
#include "unsorted/145078170.h"

void sub_145078000(struct s_145078050_0 *a1, uint64_t a2, struct s_145078000_2 *a3)
{
    uint64_t v1;
    struct s_145078170_2 *v2;

    v1 = *(uint64_u *)(a3->f0x0_64 + 200);
    if (v1 != (uint64_t)sub_144df3e70) {
        v2 = (struct s_145078170_2 *)((fn_t)v1)(a3, a2, sub_144df3e70);
        a2 = (uint32_t)a2;
    } else {
        v2 = (struct s_145078170_2 *)a3->f0x28_64;
    }
    sub_145078170(a1, a2, v2);
    sub_145078050(a1, a3); return;
}
