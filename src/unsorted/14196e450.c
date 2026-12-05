#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14196e450.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140068c00.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140803cf0.h"
#include "unsorted/14092db00.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140974810.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1450e1760.h"

int32_t sub_14196e450(struct s_14196e450_0 *a1, uint64_t a2)
{
    struct s_14196e450_32 *v1;
    struct s_14196e450_34 *v2;
    struct s_14196e450_35 *v3;
    uint8_t v4;
    uint64_t v5;
    struct s_14196e450_33 *v6;
    uint32_t v7;

    if (a1->f0x30_8 != 2) {
        return 0;
    }
    if (((uint32_t)a1->f0xfa_8 | 4) == 5) {
        if ((uint8_t)VCALL(a1, 144)(a1, 1)   != 0) {
            return 0;
        }
    }
    v1 = (struct s_14196e450_32 *)sub_144db62b0(a1);
    if ((uint32_t)a2 == -1 || v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1409713a0(a1, (uint32_t)a2) != 0) {
        v2 = (struct s_14196e450_34 *)sub_144eb3780(a1->f0x9c_32);
        v3 = (struct s_14196e450_35 *)sub_140974810(v2->f0x8_64, v2->f0x40_8, (uint32_t)a2);
        if (v3 != NULL) {
            if ((v3->f0x12_8 & 0x40) != 0) {
                return 1;
            }
        }
    }
    v4 = v1->f0x83c_8;
    if (v4 == 0) {
        return 0;
    }
    v5 = 0;
    do {
        v6 = (struct s_14196e450_33 *)sub_1450e1790(a1, (uint32_t)v5);
        if (v6->f0x2c_32 != 0) goto continue_14196e4df;
        if ((uint32_t)sub_1450e1760(v6, 0, 0xffffffff) != (uint32_t)a2) goto continue_14196e4df;
        if ((uint8_t)sub_140803cf0(a1, (uint32_t)v5, 38) != 0) {
            return (v5 & 0xffffffffffffff00) | 1;
        }
    continue_14196e4df:
        v7 = (uint32_t)v5 + 1;
        v5 = v7;
    } while (v4 != v7);
    return 0;
}
