#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423fe7c0.h"
#include "unsorted/1423f4a80.h"
#include "unsorted/1423fdaa0.h"
#include "unsorted/144d9a260.h"

struct class_1461ddcb0 *class_1461ddcb0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1461ddcb0_vtbl *)((void *)&g_1461ddcb0));
    sub_1423fdaa0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
