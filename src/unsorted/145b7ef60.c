#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b7ef60.h"
#include "unsorted/140001000.h"
#include "unsorted/141416f80.h"
#include "unsorted/141971180.h"
#include "unsorted/144df2420.h"
#include "unsorted/1450d8ed0.h"

void sub_145b7ef60(struct s_145b7ef60_0 *a1, uint128_t a2)
{
    struct s_141971180_0 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_141971180_0 *)sub_1450dbe50(a1->f0x9c_32);
    if (100.0f >= as_f32((uint32_t)a2)) {
        if (as_f32((uint32_t)a2) >= 0.0f && v1 != NULL) {
            sub_145b7efc0(v1, a2); return;
        }
    }
    return;
}

uint128_t sub_145b7efc0(struct s_141971180_0 *a1, uint128_t a2)
{
    uint128_t v1;

    if (!(as_f32((uint32_t)a2) >= 0.0f)) {
        v1 = 0;
    } else {
        if (100.0f >= as_f32((uint32_t)a2)) {
            return sub_141971180(a1, insert128(a2, as_u32(as_f32((uint32_t)a2) * *(float_u *)(sub_144df8430(a1) + 56)), 0, 32), 0);
        }
        v1 = 0x42c80000;
    }
    return v1;
}
