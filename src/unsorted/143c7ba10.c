#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c7ba10.h"
#include "unsorted/14000a690.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006d010.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140acb6d0.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145299a50.h"

void sub_143c7ba10(struct s_143c7ba10_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_143c7ba10_32 *v1, *v2;
    uint32_t v3, v5;
    struct s_140acb6d0_0 *v4;
    struct s_143c7ba10_33 *v6;
    struct s_1401e3b80_0 *v7;
    uint128_t v8;
    uint8_t local_b0[8];
    uint8_t local_a8[8];
    uint8_t local_a0[8];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143c7ba10_32 *)a1->f0x0_64;
    local_48 = *(uint128_t *)((void *)a1 + 16);
    VCALL(v1, 76)(v1, &local_48, 1, 0, 1, 0, 1, 0, 1, 1, 1);
    v2 = (struct s_143c7ba10_32 *)a1->f0x0_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_140acb6d0_0 *)sub_144ec2d10(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_140acb6d0(v4, 0.0f);
        *(uint32_u *)local_a0 = 0;
        sub_144ec2e30(local_a0, 0.0f);
        local_78 = *(uint64_u *)local_a0;
        sub_145299a50(v4, 0x281e61a500000000, &local_78, 0, 0);
        *(uint32_u *)local_a8 = 0;
        sub_144ec2e30(local_a8, 1.0f);
        local_88 = *(uint64_u *)local_a8;
        sub_145299a50(v4, 0xea0151dc00000000, &local_88, 0, 0);
        *(uint32_u *)local_b0 = 0;
        sub_144ec2e30(local_b0, 0.0f);
        local_98 = *(uint64_u *)local_b0;
        sub_145299a50(v4, 0xe83633c00000000, &local_98, 0, 0);
        v2 = (struct s_143c7ba10_32 *)a1->f0x0_64;
        v5 = v2->f0x9c_32;
    }
    v6 = (struct s_143c7ba10_33 *)sub_144da0df0(v5);
    if (v6 != NULL) {
        v6->f0x14_32 = v6->f0x14_32 | 0x20;
        v2 = (struct s_143c7ba10_32 *)a1->f0x0_64;
        v5 = v2->f0x9c_32;
    }
    v7 = (struct s_1401e3b80_0 *)sub_1450bb780(v5);
    if (v7 != NULL) {
        v8 = a1->f0x24_32;
        VCALL(v2, 142)(v2, &local_58, 0);
        local_68 = v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), local_58);
        sub_1401e3b80(v7, &local_68);
    }
    return;
}
