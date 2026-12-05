#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142345500.h"
#include "unsorted/140152eb0.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591410.h"
#include "unsorted/140669c40.h"
#include "unsorted/14080b2c0.h"
#include "unsorted/141033690.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/14105bdc0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/1422f98c0.h"
#include "unsorted/142344db0.h"
#include "unsorted/142a842c0.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/14530d380.h"

int8_t class_1461b4cd0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423456f0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b4cd0__vf4(uint64_t a1, void *a2)
{
    sub_1423456f0(a2);
    return a2;
}

void class_1461b4cd0::vf8(struct class_1463178b0 *a2)
{
    struct s_14080b2c0_0 *v1;
    struct s_142345560_32 *v2;
    uint64_t v3, v7;
    uint128_t v4, v6, v10;
    float v5, v11;
    struct s_1411cf320_0 *v8;
    struct class_146528770 *v9;
    uint8_t local_70[24];

    sub_14105bdc0(local_70);
    if ((uint8_t)a2->vt->vf0(a2, local_70)   == 0) {
        return;
    }
    v1 = (struct s_14080b2c0_0 *)this->f0x30_64;
    v2 = (struct s_142345560_32 *)sub_14530dc70(v1);
    v3 = *(uint64_u *)((struct class_146528770 *)((struct class_146528770 *)v2->f0x70_64))->sub_140593e30();
    v4 = v_fcmp_une32x4((uint128_t)v3, (uint128_t)this->f0x58_64);
    if ((v_shuffle32x4(v4, v4, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        return;
    }
    if (!f32_lessgreater(as_f32((uint32_t)v3), 0.0f) && !f32_unordered(as_f32((uint32_t)v3), 0.0f)) {
        v5 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 1, 1, 3, 3));
        if (v5 == 0.0f) {
            return;
        }
    }
    v6 = *(uint32_u *)((struct class_146528770 *)((struct class_146528770 *)v2))->sub_140593e30();
    v7 = v2->f0x80_64;
    v8 = (struct s_1411cf320_0 *)sub_14080b2c0(v1);
    *(uint32_u *)&local_70[8] = this->f0x48_32;
    *(uint64_u *)&local_70[16] = sub_144fb5bf0(((void *)(this->f0x50_64)), 0xffffffff);
    *(ptr_u *)local_70 = (void *)&g_146317120;
    v9 = (struct class_146528770 *)sub_1411cf280(v8, local_70);
    *(ptr_u *)local_70 = (void *)&g_146317150;
    sub_144fb0750(((void *)(*(uint64_u *)&local_70[16])));
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v11 = *(float_u *)((struct class_146528770 *)(v9))->sub_140593e30();
        if (this->f0x60_8 == 0) {
            v10 = (uint128_t)as_u32(v11);
        } else {
            v10 = (uint128_t)as_u32(v11 + v11);
        }
    }
    sub_142a842c0(((struct s_142a842c0_0 *)(*(uint64_u *)&g_147bc7ed8)), v6, v10, (uint32_t)(v7 >> 32));
    this->f0x58_64 = v3;
    return;
}

void class_1461b4cd0::vf14()
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))) + 132);
    sub_142a84870(((struct s_142a842c0_0 *)(*(uint64_u *)&g_147bc7ed8)), v1); return;
}

void sub_1423456f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146864150;
    return;
}
