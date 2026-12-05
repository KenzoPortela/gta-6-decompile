#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fda220.h"
#include "unsorted/140007210.h"
#include "unsorted/140341340.h"
#include "unsorted/141416f80.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/144edc710.h"

int8_t sub_141fda220(struct s_141fda220_0 *a1)
{
    uint32_t v1;
    struct s_141fda220_32 *v2;
    struct s_144e2d5a0_0 *v3;
    uint128_t v4;
    uint8_t local_14[4];

    if (a1->f0x78_8 != 0) {
        return 0;
    }
    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    if ((uint8_t)sub_144ed25d0(v1) == 0) {
        return 0;
    }
    if (a1->f0xba_8 == 1) {
        v2 = (struct s_141fda220_32 *)sub_144d9f7c0(v1);
        if (v2 != NULL) {
            v3 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v2);
            v4 = sub_144e2d5a0(v3, v2->f0x8_64 & 0xfffffffffffffff0, local_14, 0, 0);
            if (as_f32((uint32_t)v4) >= 2.001f) {
                return 1;
            }
        }
    }
    return 0;
}
