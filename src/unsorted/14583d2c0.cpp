#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14583d2c0.h"
#include "unsorted/140347ca0.h"
#include "unsorted/140bd14b0.h"
#include "unsorted/141484d20.h"
#include "unsorted/141484fb0.h"
#include "unsorted/1416726d0.h"
#include "unsorted/141a8e410.h"
#include "unsorted/141a93840.h"
#include "unsorted/141b10be0.h"
#include "unsorted/141bd9130.h"
#include "unsorted/14423b7e0.h"
#include "unsorted/144ed0ab0.h"
#include "unsorted/1400773e0.h"

void class_1465bfc30::vf9()
{
    sub_14583d2f0(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_14583d2f0(struct class_1465bfc30 *a1)
{
    a1->f0x30_32 = 1;
    if (a1->f0x58_64 != 0) {
        sub_14583d350(a1); return;
    }
    return;
}

void class_1465bfc30::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_14583d3c0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void sub_14583d350(struct class_1465bfc30 *a1)
{
    uint64_t v1;
    struct s_14583d350_32 *v2;
    void *v3;
    uint64_t local_18;

    v1 = *(uint64_u *)(a1->f0x48_64 + 32);
    if (v1 == 0) {
        v1 = a1->f0x80_64;
    }
    if (v1 != 0) {
        ((struct class_1466c7160 *)(a1))->sub_141a8e410(v1);
        v2 = (struct s_14583d350_32 *)a1->f0x58_64;
        sub_141484fb0(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), &local_18, 88);
        v3 = (void *)local_18;
        if (v3 != NULL) {
            VCALL(v3, 4)(v3, ((char *)((void *)a1)) + 96);
        }
    }
    return;
}

void sub_14583d3c0(struct class_1465bfc30 *a1)
{
    struct s_14583d3c0_32 *v1, *v3, *v8;
    void *v2, *v7;
    struct s_14583d3c0_33 *v4;
    float v5;
    uint128_t v6;
    uint64_t v9;

    a1->f0x30_32 = 0;
    v1 = (struct s_14583d3c0_32 *)a1->f0x58_64;
    if (VCALL(v1, 4)(v1)   == 0) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x48_64 + 32);
    if (v2 == NULL) {
        v2 = (void *)a1->f0x80_64;
    }
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14583d3c0_32 *)a1->f0x58_64;
    v4 = (struct s_14583d3c0_33 *)VCALL(v3, 6)(v3);
    v5 = v4->f0x8_f32;
    a1->f0x90_32 = ~(int32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5) + -1.0f) & (uint32_t)as_u128(atan2f((uint128_t)v4->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v4->f0x4_32));
    if (!(v5 > -1.0f)) {
        v6 = 0xbfc90fdb;
    } else if (!(1.0f > v5)) {
        v6 = 0x3fc90fdb;
    } else {
        v6 = asinf(v5);
    }
    a1->f0x94_32 = v6;
    v7 = (void *)((struct class_1466c7160 *)(a1))->sub_141bd9130(v2);
    v8 = (struct s_14583d3c0_32 *)a1->f0x58_64;
    a1->f0x68_32 = *(uint32_u *)(a1->f0x48_64 + 24);
    sub_140bd14b0(v8->f0x1dc_32, ((void *)(v8->f0x1e0_64)), 88, ((char *)((void *)a1)) + 96, ((uint64_t)(v7)));
    sub_141b10d30(a1);
    a1->f0xa0_32 = *(uint32_u *)&g_14a95835c;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v9);
    a1->f0xa4_32 = v9;
    return;
}
