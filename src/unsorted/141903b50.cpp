#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141903b50.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140650680.h"
#include "unsorted/14153f2e0.h"
#include "unsorted/14183c310.h"
#include "unsorted/141903c70.h"
#include "unsorted/141903d80.h"

struct class_1461abab0 *class_1461abab0::vf7()
{
    struct s_141903b50_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1461abab0 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9268));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1461abab0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1461abab0 *)(v8))->ctor_2(this);
            if (this->f0x114_8 == 1) {
                sub_141903c70(((struct class_1461ab6c0 *)(v8)));
            }
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1461abab0 *class_1461abab0::ctor_2(struct class_1461abab0 *a2)
{
    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)this))->ctor_3(((struct class_1461ab580 *)(a2)));
    this->vt = ((struct class_1461abab0_vtbl *)((void *)&g_1461abab0));
    this->f0xe8_64 = (uint64_t)&g_1461abba0;
    this->f0xf0_64 = (uint64_t)&g_1461abbc8;
    this->f0xf8_64 = (uint64_t)&g_1461abbd8;
    this->f0x118_32 = a2->f0x118_32;
    this->f0x120_64 = a2->f0x120_64;
    return this;
}
