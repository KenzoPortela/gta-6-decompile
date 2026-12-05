#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141564be0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140096e60.h"
#include "unsorted/140fb1160.h"
#include "unsorted/141564c90.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144f205d0.h"
#include "unsorted/144f54ee0.h"
#include "unsorted/145220e10.h"

void sub_141564be0(struct s_141564be0_0 *a1)
{
    uint128_t v1;
    uint64_t v2;
    struct s_141564be0_33 *v3;
    struct s_141564be0_34 *v4;
    uint32_t v5;
    uint128_t local_38;
    uint8_t local_28[24];

    local_38 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_38, local_28);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_28, 0,   &v1);
    if (as_f32((uint32_t)v1) > 400.0f) {
        return;
    }
    if ((uint8_t)sub_145220e10() == 0) {
        return;
    }
    v2 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_141564be0_33 *)sub_144f205d0(*(uint32_u *)v2);
    if (v3 != NULL) {
        v4 = (struct s_141564be0_34 *)sub_140fb16c0(v3->f0xc_32);
        if (v4 != NULL) {
            v5 = v4->f0x80_32;
            if (v5 != 0) {
                sub_141564c90(a1, v5, 0.0, 1.0f, 0, 0, 0);
            }
        }
    }
    return;
}
