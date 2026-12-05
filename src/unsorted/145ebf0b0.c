#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ebf0b0.h"
#include "unsorted/14067ecd0.h"
#include "unsorted/1406bd310.h"
#include "unsorted/145118560.h"
#include "unsorted/1452503a0.h"
#include "unsorted/1452a2660.h"

int8_t sub_145ebf0b0(struct s_145ebf0b0_0 *a1)
{
    uint8_t v1, v2, v7;
    float v3;
    struct s_145ebf0b0_33 *v4;
    uint64_t v5;
    uint128_t v6;
    uint64_t local_68;

    v1 = a1->f0xd0_8;
    if ((v1 & 1) == 0) {
        v2 = v1;
    } else {
        v3 = a1->f0xbc_f32;
        a1->f0xd0_8 = (v1 & 0xef) | (uint8_t)(f32_unordered(v3, 1.0f) ? 16 : (f32_lessgreater(v3, 1.0f) ? 16 : (uint32_t)(v1 & 0x10)));
        a1->f0xb8_64 = 0x3f80000000000003;
        sub_1452a2660(&local_68);
        sub_1406bf840(a1->f0xb0_64, &local_68, a1);
        sub_145118560((void *)a1 + 112);
        a1->f0xc8_64 = 0x40490fdbc0490fdb;
        v4 = (struct s_145ebf0b0_33 *)sub_1452503a0(*(uint32_u *)(a1->f0xb0_64 + 156));
        if (v4 == NULL) {
            v5 = 0x40490fdbc0490fdb;
        } else {
            sub_14067ecd0(v4->f0x10_64, v4->f0x290_64, &local_68);
            v6 = local_68;
            v5 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v6, 0xc0490fdb, 4, 1, 2, 3), v_shuffle32x4(v6, 0x40490fdb, 0, 4, 2, 3)), v6, 0x40490fdbc0490fdb);
        }
        a1->f0xc0_64 = v5;
        sub_1406bf9c0(a1);
        v7 = (a1->f0xd0_8 & 0xfa) | 4;
        a1->f0xd0_8 = v7;
        v2 = v7;
    }
    return v2;
}
