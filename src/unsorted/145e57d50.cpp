#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e57d50.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141cf9980.h"
#include "unsorted/1445c4280.h"

struct class_146635ae0 *class_146635ae0::ctor()
{
    void *v1;
    uint64_t v2;

    this->f0x8_32 = 1;
    this->f0x10_32 = 23;
    this->vt = ((struct class_146635ae0_vtbl *)((void *)&g_146635ae0));
    v1 = *(ptr_u *)&g_14abcc310;
    v2 = VCALL(v1, 10)(v1, 8, 0);
    if (v2 != 0) {
        *(uint64_u *)v2 = 0;
    }
    this->f0x18_64 = v2;
    return this;
}
