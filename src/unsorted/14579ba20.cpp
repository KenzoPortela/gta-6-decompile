#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579ba20.h"
#include "unsorted/141b14820.h"
#include "unsorted/144d9a260.h"

struct class_14647dc10 *class_14647dc10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14647dc10::dtor()
{
    void *v1;

    this->vt = ((struct class_14647dc10_vtbl *)((void *)&g_14647dc10));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
