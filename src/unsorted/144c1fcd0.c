#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c1fcd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007980.h"
#include "unsorted/14001a900.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/140551300.h"
#include "unsorted/1409cc560.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/145245a70.h"
#include "unsorted/1452fec40.h"
#include "unsorted/1452feca0.h"

int32_t sub_144c1fcd0(struct s_144c1fcd0_0 *a1)
{
    uint32_t v1, v5, v7;
    struct s_144c1fcd0_32 *v2;
    struct s_1452feca0_0 *v3;
    struct s_144c1fcd0_34 *v4;
    struct s_144c1fcd0_35 *v6;
    struct s_144c1fcd0_33 *v8;

    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_144c1fcd0_32 *)sub_144f3e9a0(v1, 0, 0xffffffff);
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = (struct s_1452feca0_0 *)v2->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(v2->f0xd0_32, v3, 0) == 0) {
        return 0xffffffff;
    }
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        v4 = (struct s_144c1fcd0_34 *)sub_1409cc960(v3, v2->f0x3f0_64);
        if (v4 != NULL) {
            v5 = v4->f0x290_32;
            if (v5 != -1) {
                return v5;
            }
        }
        v6 = (struct s_144c1fcd0_35 *)sub_1405519b0(v2);
        if (v6 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0xb0220d24)   != 0) {
                v7 = v6->f0x290_32;
                if (v7 != -1) {
                    return v7;
                }
            }
        }
    } else {
        v8 = (struct s_144c1fcd0_33 *)sub_145245a70(a1);
        if (v8 != NULL) {
            return v8->f0x70_32;
        }
    }
    return 0xffffffff;
}
