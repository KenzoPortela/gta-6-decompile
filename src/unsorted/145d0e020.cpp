#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0e020.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141d55530.h"
#include "unsorted/141d563f0.h"
#include "unsorted/144d9a260.h"

struct class_146378680 *class_146378680::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146378680_vtbl *)((void *)&g_146378680));
    if (this->f0x2a_16 != 0) {
        v1 = this->f0x20_64;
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
