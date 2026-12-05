#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14210bd50.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/14092db00.h"
#include "unsorted/1410a4240.h"
#include "unsorted/141254790.h"
#include "unsorted/144e3fa30.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f8be40.h"
#include "unsorted/144fc6390.h"
#include "unsorted/1450f85a0.h"

int8_t sub_14210bd50(struct class_1466652d0 *a1)
{
    uint32_t v1, v4, v6;
    struct s_144fc6390_0 *v2;
    uint64_t v3, v7;
    struct s_14210bd50_34 *v5;
    struct s_14210bd50_35 *v8;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_144e3fa30(v1) != 0 || (a1->f0x1c1_8 & 2) != 0) {
        return 0;
    }
    if ((int8_t)a1->f0x1b8_8 < 0) {
        v2 = (struct s_144fc6390_0 *)sub_144e63d10(v1);
        if ((uint8_t)sub_144fc6390(v2) != 0) {
            v3 = sub_144f8be40(v1, 0, 0);
            if ((uint8_t)v3 == 0) {
                return 1;
            }
        }
    }
    if ((a1->f0x1bd_8 & 4) == 0) {
        return 0;
    }
    v4 = *(uint32_u *)(sub_1450fb340(a1->f0x140_32) + 156);
    v5 = (struct s_14210bd50_34 *)sub_144eb3780(v4);
    if (v5 != NULL) {
        v6 = a1->f0x310_32;
        v7 = v5->f0x8_64;
        if ((uint8_t)sub_14092e5c0(v7, v6) != 0) {
            v8 = (struct s_14210bd50_35 *)sub_1410a4240(v7, v5->f0xf40_32, v6);
            if (v8 != NULL) {
                return (v8->f0x59_8 & 0x40) >> 6;
            }
        }
    }
    return 0;
}
