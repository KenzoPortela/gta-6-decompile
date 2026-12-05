#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426e7650.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400773e0.h"
#include "unsorted/141332150.h"
#include "unsorted/144f136d0.h"

struct class_14620e300 *class_14620e300::ctor()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x14_64 = 0xbf80000000000000;
    this->f0x1c_8 = this->f0x1c_8 & 0xe0;
    this->f0x20_8 = this->f0x20_8 & 0xf0;
    this->f0x10_32 = 0x6bb0b270;
    this->vt = ((struct class_14620e300_vtbl *)((void *)&g_14620e300));
    this->f0x28_32 = 1;
    return this;
}

struct class_14620e300 *class_14620e300::vf13()
{
    struct s_1426e76a0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_14620e300 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14856e300));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_14620e300 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_14620e300 *)(v8))->ctor_2(((char *)((void *)this)) + 40);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_14620e300 *class_14620e300::ctor_2(void *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->f0x10_32 = 0;
    this->f0x14_64 = 0xbf80000000000000;
    this->f0x1c_8 = this->f0x1c_8 & 0xe0;
    this->f0x20_8 = this->f0x20_8 & 0xf0;
    this->f0x28_32 = *(uint32_u *)a2;
    this->f0x10_32 = 0x6bb0b270;
    this->vt = ((struct class_14620e300_vtbl *)((void *)&g_14620e300));
    return this;
}
