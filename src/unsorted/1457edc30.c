#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457edc30.h"
#include "unsorted/140001000.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14006d010.h"
#include "unsorted/1407a0c50.h"
#include "unsorted/14169d2d0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/145069f10.h"
#include "unsorted/1450718b0.h"
#include "unsorted/145122bd0.h"
#include "unsorted/145415650.h"

void sub_1457edc30(uint8_t a1, struct s_1457edc30_1 *a2)
{
    uint32_t v1;
    struct s_145415650_0 *v2;
    uint128_t v3;

    if ((a1 & 0x20) != 0) {
        sub_1457edcd0(a2); return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_145415650_0 *)sub_144ec2d10(v1);
    if (v2 == NULL) {
        sub_1457edcd0(a2); return;
    }
    if (a2->f0xfa_8 != 1) {
        v3 = 0;
        sub_145415650(v2, v3, 0);
        sub_1457edcd0(a2); return;
    }
    if ((uint8_t)sub_144ec4150(v1) == 0) {
        v3 = 0;
    } else if ((uint8_t)VCALL(a2, 144)(a2, 1)   == 0) {
        v3 = 0;
    } else {
        if (sub_1450718b0(sub_144eb3750(a2->f0x9c_32), 1) == 0) {
            sub_1457edcd0(a2); return;
        }
        v3 = 0x3f800000;
    }
    sub_145415650(v2, v3, 0);
    sub_1457edcd0(a2); return;
}

void sub_1457edcd0(struct s_1457edcd0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1457edcd0_32 *v4;
    int32_t v5;

    v1 = a1->f0x9c_32;
    v2 = sub_144ec34b0(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_1451245a0(v2 + 48, 20, 0);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_1457edcd0_32 *)sub_1407a0c50(sub_14506c3d0(v3));
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x78_32;
    if (v5 != 0) {
        v6 = 0;
        for (;;) {
            sub_14169d340(*(uint64_u *)(*(uint64_u *)((void *)v4 + v6 + 104) + 1124));
            v6 = v6 + 8;
            if ((uint64_t)((int64_t)v5 << 3) == v6) break;
        }
    }
    return;
}
