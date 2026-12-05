#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144557800.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1411cfb90.h"

void class_146634340::vf0(uint32_t a2)
{
    void *v1, *v2, *v3;

    v1 = ((char *)((void *)this)) - 16;
    *(ptr_u *)v1 = (void *)&g_146634338;
    this->vt = ((struct class_146634340_vtbl *)((void *)&g_146634340));
    v2 = *(ptr_u *)&g_14abcc310;
    VCALL(v2, 12)(v2, this->f0x50_64);
    ((struct class_146631f30 *)((struct class_146631f30 *)v1))->dtor();
    if (a2 != 0) {
        v3 = *(ptr_u *)&g_14abcc310;
        VCALL(v3, 12)(v3, v1);
    }
    return;
}
