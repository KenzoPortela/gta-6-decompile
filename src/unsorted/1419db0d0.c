#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419db0d0.h"
#include "unsorted/140007b80.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405c63d0.h"
#include "unsorted/140b454a0.h"
#include "unsorted/140dab070.h"
#include "unsorted/14108abf0.h"
#include "unsorted/1419db1e0.h"
#include "unsorted/141b464a0.h"
#include "unsorted/144f21b90.h"
#include "unsorted/144f82050.h"

int32_t sub_1419db0d0(struct s_1419db0d0_0 *a1, struct s_1419db0d0_1 *a2)
{
    struct s_1419db0d0_32 *v1;
    struct s_1419db0d0_33 *v2;
    uint64_t v3, v6;
    struct s_1419db0d0_34 *v4;
    uint8_t v5;
    uint32_t v7;
    uint64_t local_58;
    uint128_t local_48;

    v1 = (struct s_1419db0d0_32 *)sub_1405c63d0(a1->f0x16c_32, a1->f0x170_64, 0);
    v2 = (struct s_1419db0d0_33 *)sub_1419db1e0(a1);
    if (v2 == NULL) {
        v3 = 0;
        v4 = NULL;
    } else {
        v4 = (struct s_1419db0d0_34 *)v2->f0x8_64;
        if (v4 == NULL) {
            v3 = 0;
            v4 = NULL;
        } else {
            v3 = (uint32_t)sub_144f82050((uint16_t)v4->f0x148_32);
        }
    }
    if (v1 == NULL) {
        if ((uint8_t)v3 == 0) {
            return 0;
        }
        v5 = 0;
    } else {
        v6 = sub_144f82050((uint16_t)v1->f0x148_32);
        v5 = v6;
        if ((uint8_t)v3 == 0) {
            if ((uint8_t)v6 != 0) {
                sub_141b464a0(v1, &local_58);
                sub_144f21c80(a2, &local_58);
                v5 = 1;
                goto L_b12;
            }
            return 0;
        }
    }
    VCALL(v4, 66)(v4, &local_58);
    sub_144f21c80(a2, &local_58);
L_b12:
    v7 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v5);
    VCALL(a1, 107)(a1, &local_58);
    local_48 = v_fsub32x4((uint128_t)a2->f0x0_64, (uint128_t)local_58);
    sub_140b45710(a2, &local_48);
    return v7;
}
