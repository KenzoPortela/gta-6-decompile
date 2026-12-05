#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14246e6f0.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/140989c90.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/140e0cdc0.h"
#include "unsorted/1410161a0.h"
#include "unsorted/144d9a260.h"

struct class_1465fc210 *class_1465fc210::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465fc210_vtbl *)((void *)&g_1465fc210));
    this->f0x12c_32 = 0;
    v1 = this->f0x130_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 272)));
    v2 = this->f0x118_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    ((struct class_1461d2350 *)((struct class_1461d2350 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
