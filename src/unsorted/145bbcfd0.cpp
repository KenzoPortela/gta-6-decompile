#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bbcfd0.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140623dc0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d078b0.h"
#include "unsorted/141722dd0.h"
#include "unsorted/1418a1310.h"
#include "unsorted/141dc3220.h"
#include "unsorted/1445c32b0.h"
#include "unsorted/1445c4280.h"
#include "unsorted/14503d800.h"

struct class_1466364d0 *class_1466364d0::ctor(void *a2, void *a3)
{
    struct s_14503e5c0_0 *v1;
    struct s_14503e5c0_0 *v2;
    struct s_14503e5c0_0 *v3;
    uint64_t local_38;
    uint8_t local_30[32];

    this->vt = ((struct class_1466364d0_vtbl *)((void *)&g_1466364d0));
    local_38 = 0;
    sub_145bbd040(((struct s_143dd1cd0_34 *)(local_30)), a2, a3, &local_38);
    this->sub_145bbd0b0(((struct s_143dd1cd0_34 *)(local_30)));
    v1 = ((struct class_146568df0 *)(*(ptr_u *)&local_30[24]));
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    v2 = ((struct class_146568df0 *)(*(ptr_u *)&local_30[16]));
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    v3 = ((struct class_146568df0 *)(*(ptr_u *)&local_30[8]));
    if (v3 != NULL) {
        sub_14503e5c0(v3);
    }
    return this;
}

struct s_145bbd040_0 *sub_145bbd040(struct s_145bbd040_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_14503e5b0_0 *v1;
    uint64_t v2, v4, v6;
    struct s_14503e5b0_0 *v3;
    struct s_14503e5b0_0 *v5;

    a1->f0x0_32 = 0;
    v1 = ((struct class_146568df0 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_14503e5b0(v1);
        v2 = *(uint64_u *)a2;
    }
    a1->f0x8_64 = v2;
    v3 = ((struct class_146568df0 *)(*(ptr_u *)a3));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        sub_14503e5b0(v3);
        v4 = *(uint64_u *)a3;
    }
    a1->f0x10_64 = v4;
    v5 = ((struct class_146568df0 *)(*(ptr_u *)a4));
    if (v5 != NULL) {
        sub_14503e5b0(v5);
        v6 = *(uint64_u *)a4;
    } else {
        v6 = 0;
    }
    a1->f0x18_64 = v6;
    return a1;
}

void class_1466364d0::sub_145bbd0b0(struct s_143dd1cd0_34 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v6;
    struct class_146636e08 *v3;
    struct class_146636518 *v5;
    struct class_1466320f8 *v7;

    v1 = a2->f0x0_32;
    this->f0x18_32 = v1;
    v2 = *(ptr_u *)&g_14abcc310;
    v3 = (struct class_146636e08 *)VCALL(v2, 10)(v2, 40, 0);
    if (v3 != NULL) {
        ((struct class_146636e08 *)(v3))->ctor((uint8_t)((v1 >> 28) & 1));
    }
    this->f0x10_64 = (uint64_t)v3;
    v4 = *(ptr_u *)&g_14abcc310;
    v5 = (struct class_146636518 *)VCALL(v4, 10)(v4, 112, 0);
    if (v5 == NULL) {
        this->f0x8_64 = 0;
        return;
    }
    ((struct class_146636518 *)(v5))->ctor(((struct class_146636e08 *)(this->f0x10_64)), (uint8_t)((v1 >> 28) & 1));
    this->f0x8_64 = (uint64_t)v5;
    this->vt->vf2(this, 12, a2->f0x8_64);
    v6 = *(ptr_u *)&g_14abcc310;
    v7 = (struct class_1466320f8 *)VCALL(v6, 10)(v6, 32, 0);
    v7->f0x8_32 = 1;
    v7->f0x10_32 = 16;
    v7->vt = ((struct class_1466320f8_vtbl *)((void *)&g_1466320f8));
    v7->f0x18_32 = 0;
    this->vt->vf2(this, 16, v7);
    sub_14503e5c0(((struct class_146568df0 *)(v7)));
    this->vt->vf2(this, 29, a2->f0x10_64);
    this->vt->vf2(this, 30, a2->f0x18_64); return;
}

struct class_146636e08 *class_146636e08::ctor(uint8_t a2)
{
    void *v1;
    struct class_146636e20 *v2;

    this->f0x8_32 = 1;
    this->vt = ((struct class_146636e08_vtbl *)((void *)&g_146636e08));
    this->f0x18_64 = 0;
    this->f0x20_8 = a2;
    v1 = *(ptr_u *)&g_14abcc310;
    v2 = (struct class_146636e20 *)VCALL(v1, 10)(v1, 72, 0);
    if (v2 != NULL) {
        ((struct class_146636e20 *)(v2))->ctor(this);
    }
    this->f0x10_64 = (uint64_t)v2;
    return this;
}

struct class_146636e20 *class_146636e20::ctor(struct class_146636e08 *a2)
{
    uint32_t v1;
    v256_t v2;
    void *v3, *v5;
    uint64_t v4;
    uint8_t local_38[40];

    this->f0x8_32 = 1;
    this->vt = ((struct class_146636e20_vtbl *)((void *)&g_146636e20));
    sub_141724520(((struct s_140004b40_0 *)(((char *)((void *)this)) + 24)));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x10_64 = (uint64_t)a2;
    if (a2 == NULL) {
        v1 = 4;
    } else {
        v1 = ((uint32_t)a2->f0x20_8 << 12) | 4;
    }
    v2 = *(v256_t *)&g_14617e200;
    v3 = *(ptr_u *)&g_14abcc310;
    *(uint32_u *)local_38 = v1;
    *(v256_u *)&local_38[8] = v2;
    v4 = VCALL(v3, 4)(v3, "_ResourceLib_Images", local_38);
    v5 = (void *)this->f0x40_64;
    if (v5 != NULL) {
        VCALL(v5, 8)(v5);
    }
    this->f0x40_64 = v4;
    return this;
}
