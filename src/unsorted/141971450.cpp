#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141971450.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d04b00.h"
#include "unsorted/141213b10.h"
#include "unsorted/141611980.h"
#include "unsorted/1454b8e30.h"

struct class_14663e950 *class_14663e950::vf2(uint32_t a2)
{
    void *v1;

    this->ctor_3();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_14663e950::ctor_3()
{
    this->vt = ((struct class_14663e950_vtbl *)((void *)&g_14663e950));
    sub_1454b8e30(((struct s_1445e3d00_0 *)(this->f0x28_64 & 0xfffffffffffffffe)), ((struct class_14663e700 *)(this)));
    ((struct class_14663e7d0 *)((struct class_14663e7d0 *)this))->ctor_2(); return;
}
