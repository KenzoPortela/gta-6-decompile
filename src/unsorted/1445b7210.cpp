#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445b7210.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140d078b0.h"

void class_146634ce0::vf20(struct s_140725550_2 *a2)
{
    float v1, v3, v4, v5, v6, v7;
    uint8_t v2;
    uint128_t v8, v9;
    uint8_t local_38[16];

    sub_140d081c0(((struct class_14663d2d0 *)(this)), local_38);
    v1 = a2->f0x0_f32;
    v2 = 1;
    v3 = *(float_u *)local_38;
    if (v1 == v3) {
        v4 = a2->f0x8_f32;
        v5 = *(float_u *)&local_38[8];
        if (v4 == v5) {
            v6 = a2->f0x4_f32;
            v7 = *(float_u *)&local_38[4];
            if (v6 == v7) {
                v2 = *(float_u *)&local_38[12] != a2->f0xc_f32;
            }
        }
    }
    ((struct class_146635500 *)((struct class_146635500 *)this))->vf20(a2);
    v8 = a2->f0x8_64;
    v9 = v_fcmp_ugt32x4(v8, (uint128_t)a2->f0x0_64);
    this->f0x6a_16 = ((~v_shuffle32x4(v9, v9, 0, 0, 5, 5) & v_eq32x4(v8, v8) & u128(0x8000000000000000, 0x8000000000000000)) == 0) | ((uint32_t)this->f0x6a_16 & 0xfffffffe);
    if (v2 == 0) {
        return;
    }
    this->vt->vf21(this); return;
}
