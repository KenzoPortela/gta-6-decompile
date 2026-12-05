#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14457f3c0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/142a23630.h"
#include "unsorted/142a23780.h"
#include "unsorted/14503d800.h"
#include "unsorted/1453896f0.h"

void class_14674ac50::vf1(void *a2)
{
    void *v1;
    struct class_14674ac50 *v2;
    float v3, v8;
    uint32_t v4;
    struct s_14503e5b0_0 *v5;
    uint64_t v6;
    uint128_t v7;

    if (a2 == NULL) {
        v1 = *(ptr_u *)&g_14abcc310;
        a2 = (void *)VCALL(v1, 15)(v1, this);
    }
    v2 = (struct class_14674ac50 *)VCALL(a2, 10)(a2, 80, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x48_f32;
    v4 = this->f0x4c_32;
    v2->f0x8_32 = 1;
    v2->f0x10_32 = 1;
    v2->f0x14_8 = 0;
    v2->vt = ((struct class_14674ac50_vtbl *)((void *)&g_14674ac10));
    *(uint128_u *)(((char *)((void *)v2)) + 24) = *(uint128_u *)(((char *)((void *)this)) + 24);
    v2->f0x28_64 = this->f0x28_64;
    v2->f0x30_32 = this->f0x30_32;
    v2->f0x34_32 = this->f0x34_32;
    v2->f0x38_32 = this->f0x38_32;
    v5 = (struct s_14503e5b0_0 *)this->f0x40_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        sub_14503e5b0(v5);
        v6 = this->f0x40_64;
    }
    v2->f0x40_64 = v6;
    v2->vt = ((struct class_14674ac50_vtbl *)((void *)&g_14674ac50));
    v7 = sub_145389d90(v3 * 0.05f);
    v2->f0x4c_32 = v4;
    v2->f0x48_32 = v7;
    v8 = as_f32((uint32_t)v7) * as_f32((uint32_t)as_u128(sinf(v4)));
    v2->f0x28_f32 = as_f32((uint32_t)v7) * as_f32((uint32_t)as_u128(cosf(v4)));
    v2->f0x2c_f32 = v8;
    return;
}
