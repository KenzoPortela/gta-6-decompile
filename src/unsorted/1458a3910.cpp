#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a3910.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14503d800.h"
#include "unsorted/1456d5d80.h"
#include "unsorted/1458a39a0.h"

struct class_1466365e0 *class_1466365e0::vf0(uint32_t a2)
{
    void *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_1466365e0::ctor_2()
{
    struct s_14503e5c0_0 *v1;
    void *v2;

    this->vt = ((struct class_1466365e0_vtbl *)((void *)&g_1466365e0));
    this->f0x20_64 = (uint64_t)&g_146636670;
    sub_1458a39a0(((struct s_1458a39a0_0 *)(this->f0x40_64)));
    v1 = (struct s_14503e5c0_0 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    v2 = (void *)this->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 2)(v2, this->f0x30_64); return;
}
