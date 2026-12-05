#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204e7e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140275110.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145238040.h"

struct class_1465006b0 *class_1465006b0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    sub_140248650(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 88)));
    v1 = this->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x60_64 = 0;
    this->f0x4c_32 = 0;
    v2 = this->f0x50_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v3 = this->f0x40_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v4 = this->f0x30_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
