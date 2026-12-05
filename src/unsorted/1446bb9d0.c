#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446bb9d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000dce0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/140a83ca0.h"
#include "unsorted/141747590.h"
#include "unsorted/143d38ac0.h"
#include "unsorted/144f680e0.h"
#include "unsorted/1453c0060.h"

void sub_1446bb9d0(struct s_1446bb9d0_0 *a1)
{
    struct s_1446bb9d0_32 *v1;
    struct s_1446bb9d0_33 *v2;
    uint32_t v3;
    struct s_1446bb9d0_35 *v4;
    uint8_t local_20[17];

    v1 = (struct s_1446bb9d0_32 *)sub_141747590(a1->f0x0_64);
    if (v1 == NULL) {
        return;
    }
    v1->f0x14_8 = v1->f0x14_8 | 1;
    v2 = (struct s_1446bb9d0_33 *)sub_143d38ac0(v1, a1->f0x8_8, a1->f0xc_32);
    if (v2 != NULL) {
        v3 = v2->f0x9c_32;
        if ((uint8_t)sub_144f680e0(v3) != 0) {
            v4 = *(ptr_u *)(sub_1453c0100(v3) + 24);
            if (v4->f0xa8_f32 > v4->f0xa0_f32) {
                *(uint64_u *)local_20 = 0;
                *(uint64_u *)&local_20[8] = 0x4148000041480000;
                *(uint8_t *)&local_20[16] = 3;
                sub_140a83ca0(v4, 0, local_20, 0.0);
            }
        }
    }
    return;
}
