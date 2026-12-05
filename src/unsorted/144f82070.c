#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f82070.h"
#include "unsorted/140126df0.h"
#include "unsorted/140df7db0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f820f0.h"
#include "unsorted/145073c10.h"
#include "unsorted/14520b510.h"

void sub_144f82070(struct s_144f82070_0 *a1)
{
    uint64_t v1, v3;
    struct s_144f82070_33 *v2;

    v1 = sub_14520d610();
    if (v1 != 0) {
        sub_144ed0120(a1, 0, v1);
        sub_144ed0120(a1, 1, *(uint64_u *)(sub_144f820f0() + 456));
    }
    v2 = (struct s_144f82070_33 *)sub_145073c10();
    v3 = v2->f0xc08_64;
    if (((v3 == 0) | (v2->f0xbfc_16 == 0)) == 0) {
        sub_144ed0120(a1, 2, v3);
    }
    a1->f0x101_8 = 1;
    return;
}
