#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419f92d0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1403e37c0.h"
#include "unsorted/140cb5b20.h"
#include "unsorted/141479b50.h"
#include "unsorted/1419aa5b0.h"
#include "unsorted/1422231a0.h"
#include "unsorted/142995040.h"
#include "unsorted/144f61f30.h"

struct class_146309280 *class_1463093a0__vf11(uint64_t a1, struct s_141479b90_1 *a2)
{
    struct s_1419f92d0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_146309280 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc4fe0));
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
            v8 = ((struct class_146309280 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146309280 *)(v8))->ctor_2(a2);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_146309280 *class_146309280::ctor_2(struct s_141479b90_1 *a2)
{
    uint32_t v1;
    struct s_1419f9370_32 *v2;

    ((struct class_14618c2a0 *)((struct class_14618c2a0 *)this))->ctor(((struct s_1400b3550_70 *)(a2)));
    this->vt = ((struct class_146309280_vtbl *)((void *)&g_146309280));
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    ((struct class_1466fe130 *)((struct class_1466fe130 *)((uint64_t)this + 168)))->ctor(a2);
    sub_142996170(((struct s_142996170_0 *)(((char *)((void *)this)) + 208)), this, 0);
    sub_142996170(((struct s_142996170_0 *)(((char *)((void *)this)) + 248)), this, 1);
    this->f0x120_16 = 0;
    this->f0x123_8 = (this->f0x123_8 & 0xf0) | 8;
    this->f0x124_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 296) = 0;
    this->f0x122_8 = 16;
    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = (struct s_1419f9370_32 *)sub_144f61f30(v1);
        if (v2 != NULL && v2->f0x344_8 != 7) {
            *(ptr_u *)(((char *)(sub_144f61f30(this->f0x1c_32))) + 888) = this;
        }
    }
    return this;
}
