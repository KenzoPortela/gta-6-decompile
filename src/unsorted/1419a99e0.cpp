#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419a99e0.h"
#include "unsorted/140003340.h"
#include "unsorted/1400546e0.h"
#include "unsorted/140070400.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144eebc90.h"
#include "unsorted/144ffa950.h"
#include "unsorted/145145d00.h"

void class_1463cb6c8::vf1()
{
    sub_1419a99f0(((struct class_1466503a0 *)(this->f0x20_64))); return;
}

void sub_1419a99f0(struct class_1466503a0 *a1)
{
    struct s_1419a99f0_32 *v1;
    uint8_t v2;
    uint64_t v3, v9;
    void *v4, *v7;
    float v5, v6;
    uint128_t v8, v10;
    uint32_t local_2c;

    if ((uint8_t)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000) != 0) {
        return;
    }
    v1 = (struct s_1419a99f0_32 *)a1->f0x280_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (a1->f0x9d0_64 != 0) & (a1->f0x9d8_64 != 0);
    if (v2 == 1) {
        a1->f0x9fc_32 = a1->f0x9ac_32;
    }
    v3 = v1->f0x10_32;
    local_2c = 0xbf800000;
    v4 = ((char *)((void *)v1)) + v3 * 48 + 24;
    if ((uint8_t)sub_145146ab0(((struct s_14003bdc0_0 *)(v4)), 0x8c064eba, &local_2c) != 0) {
        v5 = as_f32(local_2c);
        if (v5 != 0.0f) {
            return;
        }
        v6 = a1->f0x9a0_f32;
        if (!(v6 > 0.0f)) {
            return;
        }
        v7 = (void *)a1->f0x938_64;
        v8 = VCALL(v7, 4)(v7, v5);
        v9 = 0x628250d9;
        v10 = insert128(v8, as_u32(as_f32((uint32_t)v8) * v6), 0, 32);
    } else {
        if (v2 == 0) {
            sub_144e4df00(((struct s_14003bdc0_0 *)(v4)), 0xf11c4c9b, a1->f0x9ac_32);
        }
        sub_144e4df00(((struct s_14003bdc0_0 *)(v4)), 0x29fb503d, a1->f0x98c_32);
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(v4)), 0x1a23a772, (a1->f0xb96_8 & 0x20) >> 5);
        sub_144e4df00(((struct s_14003bdc0_0 *)(v4)), 0x421a2120, 1.0f);
        sub_144e4df00(((struct s_14003bdc0_0 *)(v4)), 0xfe53cb44, a1->f0x988_32);
        v9 = 0x8c064eba;
        v10 = a1->f0x9a0_32;
    }
    sub_144e4df00(((struct s_14003bdc0_0 *)(v4)), v9, v10);
    return;
}
