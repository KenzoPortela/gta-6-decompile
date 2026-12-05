#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426e6d00.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1402a6520.h"
#include "unsorted/141332150.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144f136d0.h"

struct class_14620e0c0 *class_14620e0c0::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4)
{
    void *v1;

    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 40;
    this->f0x14_64 = 0xbf80000000000000;
    this->f0x1c_8 = this->f0x1c_8 & 0xe0;
    this->f0x20_8 = this->f0x20_8 & 0xf0;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    this->f0x10_32 = 0x5006f91b;
    this->vt = ((struct class_14620e0c0_vtbl *)((void *)&g_14620e0c0));
    if (a2 != NULL) {
        sub_1402a6520(a2, ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 56)), 2);
    }
    sub_1402a6520(a3, ((struct s_14007c4d0_32 *)(v1)), 2);
    this->f0x48_32 = a4;
    return this;
}

struct class_1466c7160 *class_14620e0c0::vf13()
{
    struct s_1426e6d90_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v9, *v10, *v11;
    struct class_1466c7160 *v8;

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
            v8 = ((struct class_1466c7160 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466c7160 *)(v8))->ctor();
            v9 = ((char *)((void *)v8)) + 16;
            *(uint32_u *)v9 = 0;
            *(uint64_u *)(((char *)((void *)v8)) + 20) = 0xbf80000000000000;
            v10 = ((char *)((void *)v8)) + 28;
            *(uint8_t *)v10 = *(uint8_t *)v10 & 0xe0;
            v11 = ((char *)((void *)v8)) + 32;
            *(uint8_t *)v11 = *(uint8_t *)v11 & 0xf0;
            v8->vt = ((struct class_1466c7160_vtbl *)((void *)&g_14620e0c0));
            *(v256_u *)(((char *)((void *)v8)) + 40) = *(v256_u *)(((char *)((void *)this)) + 40);
            *(uint32_u *)(((char *)((void *)v8)) + 72) = this->f0x48_32;
            *(uint32_u *)v9 = 0x5006f91b;
            v8->vt = ((struct class_1466c7160_vtbl *)((void *)&g_14620e0c0));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
