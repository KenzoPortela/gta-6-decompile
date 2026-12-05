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
    void *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_146637df0::ctor_2()
{
    void *v1, *v2, *v4, *v5, *v6, *v8, *v9, *v10, *v12;
    uint32_t v3, v7, v11;
    struct s_140d07710_0 *v13;

    this->vt = ((struct class_146637df0_vtbl *)((void *)&g_146637df0));
    v1 = (void *)(this->f0x78_64 & 0xfffffffffffffffc);
    v2 = ((char *)(v1)) + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14abcc310;
        VCALL(v4, 12)(v4, v1);
    }
    v5 = (void *)(this->f0x70_64 & 0xfffffffffffffffc);
    v6 = ((char *)(v5)) + 8;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v7 - 1;
    if (v7 == 1) {
        v8 = *(ptr_u *)&g_14abcc310;
        VCALL(v8, 12)(v8, v5);
    }
    v9 = (void *)(this->f0x38_64 & 0xfffffffffffffffc);
    v10 = ((char *)(v9)) + 8;
    v11 = *(uint32_u *)v10;
    *(uint32_u *)v10 = v11 - 1;
    if (v11 == 1) {
        v12 = *(ptr_u *)&g_14abcc310;
        VCALL(v12, 12)(v12, v9);
    }
    if (this->f0x20_32 == 0) {
        v13 = (struct s_140d07710_0 *)this->f0x28_64;
        if (v13 != NULL) {
            sub_140d07710(v13); return;
        }
    }
    return;
}
