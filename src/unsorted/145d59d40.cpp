#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d59d40.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141d4c370.h"
#include "unsorted/144d9a260.h"

struct class_14640d570 *class_14640d570::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14640d570_vtbl *)((void *)&g_14640d570));
    if (this->f0xaa_16 != 0) {
        v1 = this->f0xa0_64;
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
