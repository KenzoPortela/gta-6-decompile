#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a53c50.h"
#include "unsorted/142a45970.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void class_1463157d0::ctor(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 8;
    *(ptr_u *)v1 = (void *)&g_1463157b0;
    this->vt = ((struct class_1463157d0_vtbl *)((void *)&g_1463157d0));
    sub_144fb0750(((void *)(this->f0x8_64)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}
