#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444f4010.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/1406dd590.h"
#include "unsorted/1412a8820.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/14526e340.h"

int32_t sub_1444f4010(struct s_1444f4010_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_1444f4010_32 *v3;
    uint32_t v4;
    struct s_1444f4010_33 *v5;
    bool v6;
    struct s_1444f4010_34 *v7;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_1444f4010_32 *)sub_14526e340(local_28);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_1444f4010_33 *)sub_144da10f0(v4);
    if (v5 == NULL) {
        return 0;
    }
    if (sub_144f3ea40(v5->f0x650_64, 451) == 0) {
        v6 = sub_144f3ea40(v5->f0x658_64, 451) != 0;
        if ((v6 & a2) == 0) {
            if (v6) {
                return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
    } else {
        v5 = (struct s_1444f4010_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
        if (a2 == 0) {
            return (uint64_t)v5;
        }
    }
    v7 = (struct s_1444f4010_34 *)sub_144f3e9a0(v4, 0, 0xffffffff);
    if (v7 != NULL && v7->f0x770_32 == 11) {
        v5 = (struct s_1444f4010_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
        if ((uint8_t)sub_1412a8910(v7, 1, 1) != 0) {
            return (uint64_t)v5;
        }
    }
    return 0;
}
