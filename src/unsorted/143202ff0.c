#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143202ff0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140264ac0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1406e55d0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140a00460.h"
#include "unsorted/1419193a0.h"
#include "unsorted/141f87840.h"
#include "unsorted/1431f7580.h"
#include "unsorted/143498c70.h"
#include "unsorted/14522d050.h"

uint64_t sub_143202ff0(struct s_143202ff0_0 *a1, struct s_143202ff0_1 *a2, struct s_14004d4a0_0 *a3, struct s_143202ff0_3 *a4)
{
    uint32_t v1, v2, v4;
    uint128_t v3;
    uint64_t v5;
    uint8_t local_49;

    v1 = *(uint32_u *)((void *)a4 + ((uint64_t)a4->f0x40_8 << 2) + 20);
    v2 = (uint32_t)sub_143200020(a2);
    ((int32_t (*)(FD_ANYARGS))sub_1406ffbb0)(a2, 1, -1.0f, -1.0f, 1,   &v3);
    a1->f0x28_32 = (uint32_t)sub_1406ffe30(a2, 1, v3);
    a1->f0x2c_32 = v3;
    if (v2 == 0 || v1 == 0) {
        if ((uint32_t)sub_140703240(a2->f0x9c_32) == 0) {
            v4 = 0;
        } else if ((uint8_t)sub_140481200(a2) != 0) {
            v4 = 0;
        } else {
            v4 = (uint8_t)sub_141f87840(a2) == 0 ? v1 : 0;
        }
    } else {
        v4 = 1;
    }
    sub_140a00f00(a4, v4, 0, 0);
    a1->f0x10_32 = v1 != 0;
    local_49 = 1;
    sub_140264ac0(a3, 0x7c784639, &local_49, 0x8000);
    sub_1419193a0(a3, 0x18255416);
    v5 = sub_14522d050(a3);
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    return sub_1434a6470(a3, 1);
}
