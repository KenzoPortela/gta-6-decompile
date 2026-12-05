#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a53ca0.h"
#include "unsorted/142a45970.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

struct class_1463157b0 *class_1463157b0::deleting_dtor_2(uint32_t a2)
{
    this->vt = ((struct class_1463157b0_vtbl *)((void *)&g_1463157b0));
    this->f0x8_64 = (uint64_t)&g_1463157d0;
    sub_144fb0750(((void *)(this->f0x10_64)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
