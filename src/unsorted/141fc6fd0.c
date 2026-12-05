#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc6fd0.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1404184a0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/14540c4c0.h"

void sub_141fc6fd0(struct s_141fc6fd0_0 *a1, struct s_14540c4c0_1 *a2)
{
    struct s_141fc6fd0_32 *v1;
    struct s_1400746e0_0 *v2;
    uint64_t v3;
    uint32_t local_1c;

    v1 = (struct s_141fc6fd0_32 *)a1->f0x10_64;
    v2 = (struct s_1400746e0_0 *)sub_144e25940(v1->f0x170_64, v1->f0x1a0_64);
    local_1c = 0xffffffff;
    if (v2 == NULL) {
        v3 = 0xffffffff;
    } else {
        sub_1400746e0(v2, *(uint32_u *)(a1->f0x8_64 + 8), &local_1c);
        v1 = (struct s_141fc6fd0_32 *)a1->f0x10_64;
        v3 = local_1c;
    }
    sub_14540c4c0(v1, a2, v3); return;
}
