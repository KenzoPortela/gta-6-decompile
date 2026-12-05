#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14339eb50.h"
#include "unsorted/140001000.h"
#include "unsorted/140070be0.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/14108ad20.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f9fd70.h"

void sub_14339eb50(struct s_14339eb50_0 *a1)
{
    uint32_t v1;
    struct s_140b6c9d0_0 *v2;

    v1 = *(uint32_u *)(sub_144fa4a90(a1->f0x9c_32) + 356);
    v2 = (struct s_140b6c9d0_0 *)sub_14108d5b0(v1, 0);
    if (v2 == NULL) {
        return;
    }
    sub_144e90590(v2, a1, 0xffffffff, 0, 0);
    sub_140b6c9d0(v2); return;
}
