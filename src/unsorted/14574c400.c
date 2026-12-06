#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14574c400.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/1404f4ef0.h"
#include "unsorted/14061ae20.h"
#include "unsorted/1407f0910.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3e760.h"
#include "unsorted/14501bbd0.h"
#include "unsorted/14520b510.h"
#include "unsorted/1452dd690.h"

int8_t sub_14574c400(struct s_14574c400_0 *a1)
{
    uint64_t v1, v5, v9, v10, v12;
    struct s_14574c400_32 *v2;
    struct s_144f3ea40_0 *v3;
    struct s_14574c400_33 *v4;
    struct s_14574c400_34 *v6;
    struct s_14574c400_35 *v7;
    uint32_t v8;
    uint8_t v11;

    v1 = sub_14520d610();
    if (v1 == 0 || a1 == NULL) {
        return 0;
    }
    if (a1->f0x30_8 != 3) {
        return 0;
    }
    v2 = (struct s_14574c400_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144f3ea40_0 *)v2->f0x650_64;
    v4 = (struct s_14574c400_33 *)sub_1407f0910(v3);
    if (v4 != NULL) {
        v5 = v4->f0x838_32;
    } else {
        v6 = (struct s_14574c400_34 *)sub_14061ae20(v3);
        if (v6 == NULL) {
            v7 = (struct s_14574c400_35 *)sub_1452dd690(v3);
            if (v7 == NULL) {
                return 0;
            }
            v8 = v7->f0x1a0_32;
            v9 = sub_14501bbd0(v8, v7->f0x1f0_8);
            if ((uint8_t)v9 == 0) {
                v10 = 0;
            } else {
                v9 = sub_144de7c70(v8);
                v10 = v9;
            }
            if (v10 != v1) {
                v11 = 0;
            } else {
                v11 = 1;
            }
            return v11;
        }
        v5 = v6->f0x948_32;
    }
    v12 = sub_144f3a220(v5);
    if (v12 == v1) {
        return 1;
    }
    return 0;
}
