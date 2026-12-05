#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14459e620.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/144583380.h"
#include "unsorted/14458ca90.h"
#include "unsorted/144596970.h"
#include "unsorted/14503d800.h"

struct class_146635ee0 *class_146635ee0::ctor(struct class_146568df0 *a2, struct class_146568df0 *a3, void *a4, uint32_t a5, uint32_t a6, uint16_t a7, uint64_t a8)
{
    uint32_t v1;
    uint16_t v2;

    v1 = a5;
    v2 = a7;
    ((struct class_146632b40 *)((struct class_146632b40 *)this))->ctor(a3, a6, a8);
    this->vt = ((struct class_146635ee0_vtbl *)((void *)&g_146635ee0));
    sub_14503e5b0(a2);
    this->f0x38_64 = (uint64_t)a2;
    this->f0x40_16 = v2;
    this->f0x44_32 = v1;
    this->f0x14_64 = *(uint64_u *)a4;
    return this;
}

struct class_146635ee0 *class_146635ee0::deleting_dtor(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    void *v2;

    this->vt = ((struct class_146635ee0_vtbl *)((void *)&g_146635ee0));
    v1 = (struct s_14503e5c0_0 *)this->f0x38_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    ((struct class_146632b40 *)((struct class_146632b40 *)this))->dtor();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, this);
    }
    return this;
}
