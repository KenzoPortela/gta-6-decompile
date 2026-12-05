#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416bcec0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140055560.h"
#include "unsorted/14006b940.h"
#include "unsorted/140260530.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1409c8b50.h"
#include "unsorted/1414e43a0.h"
#include "unsorted/144d9dab0.h"

uint64_t class_1466302a0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_1416bcec0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab56508)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2f0f0));
    if (v1->f0xc_32 != v1->f0x10_32) {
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
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                ((struct class_14662d490 *)((struct class_14662d490 *)v8))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab56508)));
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab56508)));
    return (uint64_t)v8;
}

struct class_14662d490 *class_14662d490::ctor(uint64_t a2)
{
    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_14662d490_vtbl *)((void *)&g_14662d490));
    ((struct class_1461d94a0 *)((struct class_1461d94a0 *)((uint64_t)this + 112)))->ctor();
    this->f0x490_32 = 0;
    this->f0x494_16 = this->f0x494_16 | 0x7ff;
    this->f0x496_8 = (this->f0x496_8 & 0xe0) | 0xf;
    this->f0x498_32 = 0xffffffff;
    return this;
}

struct class_1461d94a0 *class_1461d94a0::ctor()
{
    ((struct class_1461d9250 *)((struct class_1461d9250 *)this))->ctor();
    this->vt = ((struct class_1461d94a0_vtbl *)((void *)&g_1461d94a0));
    this->f0x410_32 = 0xffffffff;
    this->f0x388_32 = 2;
    return this;
}
