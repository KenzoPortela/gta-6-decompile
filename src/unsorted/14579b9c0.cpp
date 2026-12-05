#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14579b9c0.h"
#include "unsorted/141c9bf70.h"
#include "unsorted/144d9a260.h"

struct class_14647dca8 *class_14647dca8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14647dca8::dtor()
{
    void *v1;

    this->vt = ((struct class_14647dca8_vtbl *)((void *)&g_14647dca8));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}
