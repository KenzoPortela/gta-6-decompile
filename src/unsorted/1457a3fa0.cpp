#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a3fa0.h"
#include "unsorted/1416ad3b0.h"
#include "unsorted/141cd8ba0.h"
#include "unsorted/144d9a260.h"

struct class_146645ea0 *class_146645ea0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146645ea0_vtbl *)((void *)&g_146645ea0));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146645dc0 *)((struct class_146645dc0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
