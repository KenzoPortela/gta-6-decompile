#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439c5dd0.h"
#include "unsorted/140007210.h"
#include "unsorted/141472660.h"
#include "unsorted/141e25510.h"
#include "unsorted/144f9fd70.h"

struct s_1439c5dd0_16 *sub_1439c5dd0(struct s_1439c5dd0_0 *a1)
{
    struct s_1439c5dd0_16 *v1;
    struct s_141e25510_0 *v2;

    v1 = (struct s_1439c5dd0_16 *)sub_144fa1860(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    v2 = (struct s_141e25510_0 *)a1->f0x0_64;
    sub_141472660(v1->f0x8_64);
    return sub_141e25510(v2);
}
