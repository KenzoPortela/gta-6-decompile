#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14156d5f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140428560.h"
#include "unsorted/140c30ba0.h"
#include "unsorted/140c31800.h"
#include "unsorted/14156d2e0.h"
#include "unsorted/1417abe10.h"
#include "unsorted/145267140.h"

struct class_1463d6040 *class_1463d8bb0::vf2(uint64_t a2)
{
    struct s_14156d5f0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1463d6040 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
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
            v8 = ((struct class_1463d6040 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463d6040 *)(v8))->ctor(this, a2);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1463d6040 *class_1463d6040::ctor(struct class_1463d8bb0 *a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3;

    ((struct class_1463d6080 *)((struct class_1463d6080 *)this))->ctor(a2, ((void *)(a3)));
    this->vt = ((struct class_1463d6040_vtbl *)((void *)&g_1463d6040));
    this->f0x18_32 = *(uint32_u *)&g_14abbef40;
    this->f0x20_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x3f800000;
    this->f0xa0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    this->f0xa8_64 = 0x20ffffffff;
    this->f0xb0_32 = 0;
    this->f0xb4_8 = 0;
    v1 = a2->f0x8_32;
    v2 = a2->f0xc_32;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)(sub_145267140(((void *)(*(uint64_u *)&g_149dc5d28)), v1, v2)));
    }
    this->f0x28_64 = v3;
    return this;
}
