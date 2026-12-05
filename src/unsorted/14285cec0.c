#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14285cec0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140070be0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140759c40.h"
#include "unsorted/14471a530.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144eaf250.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/1453b7790.h"
#include "unsorted/1453b77c0.h"

void sub_14285cec0(struct s_14285cec0_0 *a1, uint32_t a2)
{
    struct s_14285cec0_32 *v1;
    struct s_14285cec0_33 *v2;
    uint32_t v3, v8, v13;
    void *v4;
    uint64_t v5;
    struct s_14285cec0_34 *v6;
    struct s_14285cec0_35 *v7;
    struct s_14285cec0_36 *v9;
    struct s_14285cec0_37 *v10;
    struct s_14285cec0_38 *v11;
    struct s_14285cec0_39 *v12;
    uint8_t local_40[16];

    v1 = (struct s_14285cec0_32 *)sub_144eb0080(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14285cec0_33 *)v1->f0x58_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x14_32 == 0) {
        return;
    }
    *(uint32_u *)local_40 = 0;
    *(uint64_u *)&local_40[8] = 0;
    sub_1453b7790(local_40);
    v3 = v2->f0x14_32;
    if (v3 != 0) {
        v4 = (void *)v2->f0x18_64;
        v5 = 0;
        do {
            if (a1->f0x4_32 == a1->f0x0_32) break;
            v6 = *(ptr_u *)(v4 + v5);
            if (v6 == NULL) goto continue_b21;
            if ((v6->f0x59_8 & 8) == 0) goto continue_b21;
            v7 = (struct s_14285cec0_35 *)sub_14075a460(v6);
            if (v7 == NULL || v7->f0x30_8 != 3) goto continue_b21;
            if ((uint8_t)sub_144e23920(v7->f0x9c_32) != 0) goto continue_b21;
            if ((uint8_t)sub_1450a0e20(v7, 0) != 0) goto continue_b21;
            v8 = v7->f0x9c_32;
            v9 = (struct s_14285cec0_36 *)sub_144fa1860(v8);
            if (v9 != NULL && (v9->f0xe59_8 & 0x10) != 0) goto continue_b21;
            v10 = (struct s_14285cec0_37 *)sub_144e23bb0(v8);
            if (v10 != NULL) {
                if ((~v10->f0x10_32 & 0x2000001) == 0) goto continue_b21;
            }
            v11 = (struct s_14285cec0_38 *)sub_144da10f0(v8);
            if (v11 != NULL) {
                v12 = (struct s_14285cec0_39 *)sub_144f3ea40(v11->f0x650_64, 167);
                if (v12 == NULL) goto continue_b21;
                if ((uint8_t)sub_14471a530(v12->f0xd0_32) != 0 || (v12->f0x1ec_8 & 3) != 0) goto continue_b21;
            }
            v13 = a1->f0x4_32;
            a1->f0x4_32 = v13 + 1;
            *(ptr_u *)((void *)a1 + ((uint64_t)v13 << 3) + 8) = v7;
        continue_b21:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    }
    while (*(uint32_u *)local_40 != 0) {
        sub_1453b77c0(local_40);
    }
    return;
}
