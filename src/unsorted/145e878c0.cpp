#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e878c0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141b4b560.h"
#include "unsorted/141cd54e0.h"
#include "unsorted/144d9a260.h"

struct class_1466a3cc0 *class_1466a3cc0::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v2;

    this->vt = ((struct class_1466a3cc0_vtbl *)((void *)&g_1466a3cc0));
    v1 = this->f0x32_16;
    if (v1 != 0) {
        sub_141b4b560(((void *)(this->f0x28_64)), v1);
    }
    v2 = this->f0x22_16;
    if (v2 != 0) {
        sub_141b4b560(((void *)(this->f0x18_64)), v2);
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
