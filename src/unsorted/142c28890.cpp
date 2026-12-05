#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c28890.h"
#include "unsorted/141a9afd0.h"
#include "unsorted/144d9a260.h"

struct class_146347040 *class_146347040::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146347040_vtbl *)((void *)&g_146347040));
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
