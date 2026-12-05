#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143176470.h"
#include "unsorted/143169a00.h"
#include "unsorted/143176180.h"
#include "unsorted/144d9a260.h"

struct class_1463d1948 *class_1463d1948::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463d1948_vtbl *)((void *)&g_1463d1948));
    sub_143176180(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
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
