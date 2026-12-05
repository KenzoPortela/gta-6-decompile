#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14202c860.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140341340.h"
#include "unsorted/140a36880.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/1451f7a90.h"

uint64_t sub_14202c860(struct s_14202c860_0 *a1, struct s_14202c860_1 *a2, void *a3, void *a4)
{
    uint64_t v1, v5;
    uint32_t v2, v4, v6;
    struct s_14202c860_32 *v3;
    uint8_t local_2c[4];

    v1 = sub_1451f7a90(a1->f0x9c_32);
    if ((uint8_t)v1 == 0) {
        *(uint32_u *)a3 = 0;
        v2 = 0x41700000;
    } else {
        v3 = (struct s_14202c860_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v3->f0x148c_8 != 0 || v3->f0x1476_8 == 1) {
            sub_14002fc40(v3);
        }
        v4 = a2->f0xc_32;
        if (v4 != 5) {
            v1 = v4;
        } else {
            v1 = (uint8_t)sub_140a422f0(sub_144e2d5a0(a2, a1, local_2c, 0, 0));
        }
        if ((uint32_t)v1 > 4) {
            *(uint32_u *)a3 = 0;
        } else {
            v5 = (uint32_t)v1;
            v1 = *(int32_u *)(g_146758770 + (v5 << 2)) + (uint64_t)g_146758770;
            switch (v5) {
            case 0:
                *(uint32_u *)a3 = 0;
                v2 = 0;
                *(uint32_u *)a4 = v2;
                return v1;
            case 1:
                if (v3->f0x1474_8 != 0) {
                    v6 = v3->f0x1424_32;
                } else {
                    v6 = 0;
                }
                *(uint32_u *)a3 = v6;
                v2 = v3->f0x1438_32;
                *(uint32_u *)a4 = v2;
                return v1;
            case 2:
                v1 = ((uint32_t)v3->f0x1474_8 ^ 1) << 4;
                *(uint32_u *)a3 = *(uint32_u *)((void *)v3 + v1 + 5160);
                v2 = v3->f0x143c_32;
                *(uint32_u *)a4 = v2;
                return v1;
            case 3:
                v1 = ((uint32_t)v3->f0x1474_8 ^ 1) << 4;
                *(uint32_u *)a3 = *(uint32_u *)((void *)v3 + v1 + 5164);
                v2 = v3->f0x1440_32;
                *(uint32_u *)a4 = v2;
                return v1;
            case 4:
                v1 = ((uint32_t)v3->f0x1474_8 ^ 1) << 4;
                *(uint32_u *)a3 = *(uint32_u *)((void *)v3 + v1 + 5168);
                break;
            default:
                __unreachable();
            }
        }
        v2 = v3->f0x1444_32;
    }
    *(uint32_u *)a4 = v2;
    return v1;
}
