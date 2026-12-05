#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0e100.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141d55530.h"
#include "unsorted/141d564a0.h"
#include "unsorted/144d9a260.h"

struct class_146377940 *class_146377940::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146377940_vtbl *)((void *)&g_146377940));
    if (this->f0x42_16 != 0) {
        v1 = this->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
