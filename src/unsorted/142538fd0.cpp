#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142538fd0.h"
#include "unsorted/140006000.h"
#include "unsorted/14000a040.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1400f9df0.h"
#include "unsorted/140500080.h"
#include "unsorted/1432eec20.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/1453bc3d0.h"

void sub_142538fd0(struct class_1461fb980 *a1, uint8_t a2)
{
    float v1, v2, v3, v6, v7, v8, v9;
    struct s_142538fd0_32 *v4;
    struct s_142538fd0_33 *v5;
    bool v10;
    struct s_142538fd0_36 *v11;
    uint8_t local_38[16];

    if (a2 == 0) {
        if (a1->f0x34_8 == 1) {
            v1 = a1->f0x40_f32;
            if (v1 != 1.0f) {
                return;
            }
        }
        v2 = a1->f0x2c_f32;
        v3 = a1->f0x30_f32;
        if (v2 == v3) {
            return;
        }
    }
    v4 = (struct s_142538fd0_32 *)a1->f0x20_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_142538fd0_33 *)sub_1453bc3d0(((struct class_1462e6510 *)(v4->f0x340_64)));
    if (v5 == NULL) {
        return;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_38))->ctor_25();
    sub_14505b690(((struct class_1465eac40 *)(local_38)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
    v6 = *(float_u *)(*(uint64_u *)&local_38[8] + 32);
    if (!(v6 > 0.0f)) {
        v7 = a1->f0x30_f32;
        a1->f0x2c_f32 = v7;
    } else {
        v7 = a1->f0x2c_f32;
        v8 = a1->f0x30_f32;
        v9 = *(float_u *)&g_14abbef4c;
        if (!(v8 > v7)) {
            if (!(v7 > v8)) goto L_b16;
            v7 = f32_fma(-v9, v6, v7);
            v10 = !(v8 > v7);
        } else {
            v7 = f32_fma(v9, v6, v7);
            v10 = !(v7 > v8);
        }
        a1->f0x2c_f32 = v7;
        if (!v10) {
            a1->f0x2c_f32 = v8;
            v7 = v8;
        }
    }
L_b16:
    v11 = (struct s_142538fd0_36 *)v5->f0x8_64;
    sub_1400f9df0(((void *)(v5->f0x0_64)), ((void *)(v11->f0x0_64)), v11->f0x30_32, 0x2deefadd, 0x92485810, v7);
    return;
}
