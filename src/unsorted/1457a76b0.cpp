#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a76b0.h"
#include "unsorted/1416aaa20.h"
#include "unsorted/142ae4c40.h"
#include "unsorted/144d9a260.h"

struct class_1463241b0 *class_1463241b0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463241b0_vtbl *)((void *)&g_1463241b0));
    sub_1416aaa20(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 16)));
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
