#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420fddb0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1411cfb90.h"

struct class_146634338 *class_146634338::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;
    struct class_14663bde0 *v2;

    this->vt = (void *)&g_146634338;
    this->f0x10_64 = (uint64_t)&g_146634340;
    v1 = *(ptr_u *)&g_14abcc310;
    v1->vt->vf12__purecall(v1, this->f0x60_64);
    ((struct class_146631f30 *)((struct class_146631f30 *)this))->dtor();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}
