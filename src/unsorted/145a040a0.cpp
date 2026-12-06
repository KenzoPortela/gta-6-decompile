#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a040a0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d07710.h"
#include "unsorted/144596970.h"
#include "unsorted/1456d5d80.h"

struct class_146637df0 *class_146637df0::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146637df0::ctor_2()
{
    void *v1, *v2, *v5, *v6, *v9, *v10;
    uint32_t v3, v7, v11;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v12;
    struct s_140d07710_0 *v13;

    this->vt = (void *)&g_146637df0;
    v1 = (void *)(this->f0x78_64 & 0xfffffffffffffffc);
    v2 = v1 + 8;
    v3 = atomic_add32((uint64_t)v2, 0xffffffff);
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14abcc310;
        v4->vt->vf12__purecall(v4, v1);
    }
    v5 = (void *)(this->f0x70_64 & 0xfffffffffffffffc);
    v6 = v5 + 8;
    v7 = atomic_add32((uint64_t)v6, 0xffffffff);
    if (v7 == 1) {
        v8 = *(ptr_u *)&g_14abcc310;
        v8->vt->vf12__purecall(v8, v5);
    }
    v9 = (void *)(this->f0x38_64 & 0xfffffffffffffffc);
    v10 = v9 + 8;
    v11 = atomic_add32((uint64_t)v10, 0xffffffff);
    if (v11 == 1) {
        v12 = *(ptr_u *)&g_14abcc310;
        v12->vt->vf12__purecall(v12, v9);
    }
    if (this->f0x20_32 == 0) {
        v13 = (struct s_140d07710_0 *)this->f0x28_64;
        if (v13 != NULL) {
            sub_140d07710(v13); return;
        }
    }
    return;
}
