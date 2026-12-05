#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433f6c10.h"
#include "unsorted/14104ea70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145d574f0.h"

struct class_1464011d8 *class_1464011d8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1464011d8::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1464011d8_vtbl *)((void *)&g_1464011d8));
    this->sub_145d574f0();
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
