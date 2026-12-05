#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14130d580.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1408ab0e0.h"
#include "unsorted/14093bc40.h"
#include "unsorted/140be7580.h"
#include "unsorted/145155df0.h"

uint64_t class_1465d86c0::vf1(struct s_14130d580_1 *a2)
{
    struct s_14130d580_32 *v1;
    struct s_14130d580_33 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8, *v9;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_14130d580_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_1465cf1b0 *)((struct class_1465cf1b0 *)v9))->ctor_2(a2, this);
            return (uint64_t)v9;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

struct class_1465cf1b0 *class_1465cf1b0::ctor_2(void *a2, struct class_1465d86c0 *a3)
{
    ((struct class_1465cf230 *)((struct class_1465cf230 *)this))->ctor_2(((uint64_t)(a3)), ((uint64_t)(a2)));
    this->vt = ((struct class_1465cf1b0_vtbl *)((void *)&g_1465cf1b0));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 32)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 56)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 80)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 104)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 128)));
    sub_1408ab380(((struct class_146400d50 *)(((char *)((void *)this)) + 152)));
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 176));
    this->f0x140_64 = 0x7f7fffff00000000;
    this->f0x148_16 = 256;
    return this;
}
