#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459884f0.h"
#include "unsorted/141b37510.h"
#include "unsorted/141daad20.h"
#include "unsorted/1426431a0.h"
#include "unsorted/142b1c4f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459885c0.h"

void sub_1459884f0(uint32_t a1)
{
    struct class_146325b90 *v1;

    if (a1 != 2) {
        v1 = ((struct class_146325b90 *)(*(ptr_u *)&g_147bdbff0));
    } else {
        v1 = (struct class_146325b90 *)sub_144d9c160(72);
        if (v1 != NULL) {
            ((struct class_146325b90 *)(v1))->ctor();
            v1->vt = ((struct class_146325b90_vtbl *)((void *)&g_146325b90));
        }
        *(ptr_u *)&g_147bdbff0 = v1;
    }
    v1->vt->vf1(v1, a1); return;
}

void class_146325b90::vf1(uint32_t a2)
{
    if (a2 != 2) {
        return;
    }
    sub_141b37510(120, ((char *)((void *)this)) + 8, 3); return;
}

struct class_146325b90 *class_146325b90::ctor()
{
    this->vt = ((struct class_146325b90_vtbl *)((void *)&g_146325b90));
    this->f0x8_64 = (uint64_t)&g_14632a1c0;
    this->f0x10_64 = (uint64_t)this;
    sub_1459885c0(((struct s_1411cf890_32 *)(((char *)((void *)this)) + 24)));
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    return this;
}
