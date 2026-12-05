#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145849430.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/141987590.h"
#include "unsorted/144d9a260.h"

struct class_14669ed98 *class_14669ed98::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14669ed98_vtbl *)((void *)&g_14669ed98));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
