#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14302a4a0.h"
#include "unsorted/14300e070.h"
#include "unsorted/144d9a260.h"

struct class_1463b8cf0 *class_1463b8cf0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463b8cf0_vtbl *)((void *)&g_1463b8cf0));
    sub_14300e400(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
