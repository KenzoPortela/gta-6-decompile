#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cc9670.h"
#include "unsorted/140876f40.h"
#include "unsorted/14101e810.h"
#include "unsorted/14109b1c0.h"
#include "unsorted/14109b1e0.h"
#include "unsorted/144f013e0.h"
#include "unsorted/1452da260.h"
#include "unsorted/145451dc0.h"

void sub_142cc9670(struct s_142cc9670_0 *a1)
{
    uint64_t v1, v3;
    struct s_14109b1e0_0 *v2;
    uint32_t v4, v5;

    v1 = sub_1452da260(a1->f0x8_64);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14109b1e0_0 *)sub_145451dc0(v1);
    v3 = sub_144f013e0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v3 == 0) {
        return;
    }
    v4 = a1->f0x0_32;
    if (v4 == 0) {
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            sub_141023060(v2, v5, v3 + 896, f32_to_i64_trunc(a1->f0x10_f32 * 1000.0f), 5);
        }
    } else {
        sub_14109b1c0(v2, v4, v3 + 896, f32_to_i64_trunc(a1->f0x10_f32 * 1000.0f), 5);
    }
    return;
}
