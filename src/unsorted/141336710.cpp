#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141336710.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/1453896f0.h"

void class_1466314a8::dtor()
{
    uint64_t v1;
    void *v2;

    this->vt = ((struct class_1466314a8_vtbl *)((void *)&g_1466314a8));
    v1 = this->f0x20_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
