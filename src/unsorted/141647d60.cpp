#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141647d60.h"
#include "unsorted/140138e50.h"
#include "unsorted/140f9c7d0.h"
#include "unsorted/140f9c840.h"
#include "unsorted/14161dd40.h"

struct class_1466786c0 *class_1466786c0::vf0(uint32_t a2)
{
    this->ctor_2();
    if (a2 != 0) {
        sub_140f9c800(((struct class_14668b560 *)(this)));
    }
    return this;
}

void class_1466786c0::ctor_2()
{
    this->vt = ((struct class_1466786c0_vtbl *)((void *)&g_1466786c0));
    sub_140f9c840(((struct class_14668baa0 *)(this)));
    ((struct class_14668baa0 *)((struct class_14668baa0 *)this))->ctor(); return;
}
