#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e87990.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141b4b560.h"
#include "unsorted/141cf28e0.h"
#include "unsorted/144d9a260.h"

struct class_1466a3750 *class_1466a3750::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v2, v3;

    this->vt = ((struct class_1466a3750_vtbl *)((void *)&g_1466a3750));
    v1 = this->f0x5a_16;
    if (v1 != 0) {
        sub_141b4b560(((void *)(this->f0x50_64)), v1);
    }
    v2 = this->f0x4a_16;
    if (v2 != 0) {
        sub_141b4b560(((void *)(this->f0x40_64)), v2);
    }
    v3 = this->f0x3a_16;
    if (v3 != 0) {
        sub_141b4b560(((void *)(this->f0x30_64)), v3);
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
