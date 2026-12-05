#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422f2ac0.h"
#include "unsorted/140003730.h"
#include "unsorted/140019da0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14050c330.h"
#include "unsorted/141033690.h"
#include "unsorted/1411cf130.h"
#include "unsorted/1422f27a0.h"
#include "unsorted/1422f2890.h"
#include "unsorted/1422f2a50.h"
#include "unsorted/142a45e30.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fb5bf0.h"

int8_t class_1461b0f50__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422f2be0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461b0f50__vf2(uint64_t a1, void *a2)
{
    sub_1422f2be0(a2);
    return a2;
}

uint64_t class_1461b0f50::vf5()
{
    struct class_1461b0f50 *self = this;
    return VCALL(&self->f0x8_64, 2)(((char *)((void *)self)) + 8);
}

int8_t class_1461b0f50::vf7(struct s_140003730_35 *a2)
{
    struct s_1422f2b30_32 *v1;
    struct s_1411cf320_0 *v2;
    struct s_1422f2b30_33 *v3;
    uint32_t v4;
    uint8_t local_30[24];

    sub_142a45e30(local_30);
    v1 = (struct s_1422f2b30_32 *)sub_1422f29d0(a2, local_30);
    if (v1 != NULL) {
        v2 = (struct s_1411cf320_0 *)v1->f0x8_64;
        if (v2 != NULL) {
            *(uint32_u *)&local_30[8] = this->f0x10_32;
            *(uint64_u *)&local_30[16] = sub_144fb5bf0(((void *)(this->f0x18_64)), 0xffffffff);
            *(ptr_u *)local_30 = (void *)&g_146317120;
            v3 = (struct s_1422f2b30_33 *)sub_1411cf280(v2, local_30);
            *(ptr_u *)local_30 = (void *)&g_146317150;
            sub_144fb0750(((void *)(*(uint64_u *)&local_30[16])));
            if (v3 != NULL) {
                sub_140019da0(v3->f0x12c_32, local_30);
                v4 = *(uint32_u *)local_30;
                return v4 == this->f0x20_32;
            }
        }
    }
    return 0;
}

void sub_1422f2be0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685c418;
    return;
}
