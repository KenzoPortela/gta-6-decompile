#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cb9f20.h"
#include "unsorted/1413f98a0.h"
#include "unsorted/142cb9eb0.h"
#include "unsorted/144d9a260.h"

struct class_146369930 *class_146369930::vf0(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146369930_vtbl *)((void *)&g_14651be60));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
