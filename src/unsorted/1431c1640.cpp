#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c1640.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/140c30ba0.h"
#include "unsorted/14156d2e0.h"
#include "unsorted/1417abe10.h"
#include "unsorted/1431c1610.h"

struct class_1463d6020 *class_1463d6250::vf2(uint64_t a2)
{
    struct s_1431c1640_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1463d6020 *v8;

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
            v8 = ((struct class_1463d6020 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463d6020 *)(v8))->ctor(this, a2);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1463d6020 *class_1463d6020::ctor(struct class_1463d6250 *a2, uint64_t a3)
{
    uint64_t v1, v3, v4;
    float v2, v5, v6;

    ((struct class_1463d6080 *)((struct class_1463d6080 *)this))->ctor(a2, ((void *)(a3)));
    this->vt = ((struct class_1463d6020_vtbl *)((void *)&g_1463d6020));
    this->f0x18_32 = *(uint32_u *)&g_14abbef40;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = a2->f0x8_f32;
    v3 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    this->f0x1c_f32 = f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), (a2->f0xc_f32 - v2) * 3.051851e-5f, v2);
    v5 = a2->f0x10_f32;
    v6 = a2->f0x14_f32;
    *(uint64_u *)&g_146df5b88 = v4;
    this->f0x20_f32 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), (v6 - v5) * 3.051851e-5f, v5);
    this->f0x24_32 = a2->f0x18_32;
    return this;
}
