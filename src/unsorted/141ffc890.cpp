#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffc890.h"
#include "unsorted/140486630.h"
#include "unsorted/14066d030.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/14135c6f0.h"
#include "unsorted/144d9a260.h"

struct class_1463cde98 *class_1463cde98::vf0(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 192)));
    v1 = this->f0xc8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xc0_32 = 0;
    this->f0xc8_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 176)));
    v2 = this->f0xb8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    sub_140486740(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 160)));
    v3 = this->f0xa8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    sub_140486740(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 144)));
    v4 = this->f0x98_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    ((struct class_1466fe010 *)((struct class_1466fe010 *)((uint64_t)this + 16)))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
