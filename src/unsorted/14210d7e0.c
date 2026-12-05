#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14210d7e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401a2420.h"
#include "unsorted/140217360.h"
#include "unsorted/1403c7f50.h"
#include "unsorted/1410ea7d0.h"
#include "unsorted/1411d0d30.h"
#include "unsorted/1413e6420.h"
#include "unsorted/14383aef0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/145305070.h"

int32_t sub_14210d7e0(struct class_146663950 *a1)
{
    uint64_t rbp;
    struct s_140217560_1 *v1;
    struct s_14210d7e0_32 *v2;
    struct s_14210d7e0_33 *v3;
    uint32_t v4, v8, v9;
    uint64_t v5, v6, v7;

    v1 = (struct s_140217560_1 *)a1->f0x10_64;
    v2 = (struct s_14210d7e0_32 *)sub_1411d14d0(a1->f0x140_32);
    if (v2 == NULL || (uint8_t)(v2->f0xfa_8 - 7) >= 2) {
        rbp = 0;
        return rbp;
    }
    if ((a1->f0x1bc_8 & 0x10) != 0 || (a1->f0x1c7_8 & 0x10) != 0) {
        rbp = 0;
        return rbp;
    }
    v3 = (struct s_14210d7e0_33 *)sub_144eb3780(v2->f0x9c_32);
    if (v3 == NULL) {
        rbp = 0;
        return rbp;
    }
    if ((uint8_t)sub_1413e6420(v1, v2, 0x7ef923a9, a1->f0x310_32) == 0) {
        rbp = 0;
        return rbp;
    }
    v4 = a1->f0x318_32;
    if (v4 != (uint32_t)(int8_t)v3->f0x40_8) {
        v5 = sub_144db6340(v2->f0x9c_32);
        if (v5 != 0) {
            if ((uint8_t)sub_1401a2a90(v5 + 1664, 0x5cb301a5) != 0) {
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return rbp;
            }
        }
    } else {
        v6 = v3->f0x8_64;
        v7 = sub_1403c7f50(v6, v4);
        if (v7 == 0) {
            rbp = 0;
            return rbp;
        }
        v8 = 0;
        for (;;) {
            v9 = (uint32_t)sub_144db6280(v6);
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v8 < v9);
            if (v8 >= v9) {
                return rbp;
            }
            if (v8 == a1->f0x318_32) goto continue_b14;
            if (sub_145305130(v6, v8) != v7) goto continue_b14;
            if (sub_14383aef0(v2->f0x9c_32, v8, 0, 0) != 0) {
                return rbp;
            }
            v6 = v3->f0x8_64;
        continue_b14:
            v8 = v8 + 1;
        }
    }
    rbp = 0;
    return rbp;
}
