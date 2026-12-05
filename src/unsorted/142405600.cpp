#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142405600.h"
#include "unsorted/14041aa80.h"
#include "unsorted/142405660.h"
#include "unsorted/144d9a260.h"

struct class_1461dd1f0 *class_1461dd1f0::vf0(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1461dd1f0_vtbl *)((void *)&g_1461dd1f0));
    this->f0x38_64 = (uint64_t)&g_1461dd290;
    sub_142405880(((char *)((void *)this)) + 80);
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
