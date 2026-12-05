#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14195c8b0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14503d800.h"

struct class_146635df0 *class_146635df0::vf0(uint32_t a2)
{
    void *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_146635df0::ctor()
{
    void *v1;
    struct s_14503e5c0_0 *v2;

    this->vt = ((struct class_146635df0_vtbl *)((void *)&g_146635df0));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1, this->f0x30_64);
    }
    v2 = (struct s_14503e5c0_0 *)this->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    sub_14503e5c0(v2); return;
}
