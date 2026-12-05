#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cdebd0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140594970.h"
#include "unsorted/1407cd5b0.h"
#include "unsorted/1409e43a0.h"
#include "unsorted/1409e44d0.h"
#include "unsorted/1409e4590.h"
#include "unsorted/1409e4610.h"

void sub_145cdebd0(struct s_145cdebd0_0 *a1, struct s_1405949f0_0 *a2, uint8_t a3)
{
    uint64_t rbx;
    uint32_t v1, v2, v5, v6, v7, v8;
    uint8_t v3, v4;
    uint64_t v9, v10, v11;
    uint128_t v12, v13;

    if (a3 != 0) {
        v1 = 0xffffffff;
    } else {
        v1 = a1->f0x0_32;
    }
    v2 = a1->f0x14_32;
    v3 = a1->f0x38_8;
    v4 = a1->f0x4_8;
    v5 = a1->f0x28_32;
    v6 = (v3 & 1) == 0 ? v2 : (uint32_t)(uint8_t)(((uint8_t)v2 == 0) + 5);
    if ((uint8_t)v6 != 0) {
        v7 = (uint32_t)(uint8_t)v6 - 1;
        if (v7 >= 8) {
            return;
        }
        v8 = a1->f0x2c_32;
        switch ((uint64_t)v7) {
        case 0: case 1:
            if ((uint8_t)sub_1409e4610(a2, "initializeHold") == 0) {
                return;
            }
            sub_1409e43a0(a2, v1);
            sub_1409e43a0(a2, v4);
            sub_1409e44d0(a2, (v3 & 2) >> 1);
            sub_1409e43a0(a2, v8);
            sub_1409e43a0(a2, v5);
            v9 = ((uint64_t)v6 & 0xffffffffffffff00) | ((v5 != 0) & ((uint8_t)v6 == 2));
            sub_1409e44d0(a2, v9);
            sub_1409e4590(a2, 0); return;
        case 2: case 3:
            if ((uint8_t)sub_1409e4610(a2, "initializeRotate") == 0) {
                return;
            }
            sub_1409e43a0(a2, v1);
            sub_1409e43a0(a2, v4);
            sub_1409e44d0(a2, (v3 & 2) >> 1);
            sub_1409e43a0(a2, 0xffffffff);
            v10 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v6 == 3);
            goto L_b6;
        case 4: case 5:
            if ((uint8_t)sub_1409e4610(a2, "initializeMash") == 0) {
                return;
            }
            sub_1409e43a0(a2, v1);
            sub_1409e43a0(a2, v4);
            sub_1409e44d0(a2, (v3 & 2) >> 1);
            sub_1409e43a0(a2, 0xffffffff);
            sub_1409e43a0(a2, v5);
            v9 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v6 == 6);
            sub_1409e44d0(a2, v9);
            sub_1409e4590(a2, 0); return;
        case 6:
            v11 = (uint64_t)"initializePressWithGutter";
            break;
        case 7:
            v12 = a1->f0x1c_32;
            v13 = a1->f0x20_32;
            if ((uint8_t)sub_1409e4610(a2, "initializeHold") == 0) {
                return;
            }
            sub_1409e43a0(a2, v1);
            sub_1409e43a0(a2, v4);
            sub_1409e44d0(a2, (v3 & 2) >> 1);
            sub_1409e43a0(a2, v8);
            sub_1409e43a0(a2, v5);
            sub_1409e44d0(a2, 0);
            sub_1409e4590(a2, 0);
            sub_140594970(a2, "targetValue", v12, 1);
            sub_140594970(a2, "targetRange", v13, 1); return;
        default:
            __unreachable();
        }
    } else {
        v11 = (uint64_t)"initializePress";
    }
    if ((uint8_t)sub_1409e4610(a2, v11) == 0) {
        return;
    }
    sub_1409e43a0(a2, v1);
    sub_1409e43a0(a2, v4);
    v10 = (uint32_t)((rbx & 0xffffffffffffff00) | ((v3 & 2) >> 1));
L_b6:
    sub_1409e44d0(a2, v10);
    sub_1409e43a0(a2, v5);
    sub_1409e4590(a2, 0); return;
}
