#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14241d980.h"
#include "unsorted/140162d80.h"
#include "unsorted/141c3d2a0.h"
#include "unsorted/1424048c0.h"
#include "unsorted/144d9a260.h"

struct class_1461ddc20 *class_1461ddc20::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_1461ddc20_vtbl *)((void *)&g_1461ddc20));
    this->f0x74_32 = 0;
    v1 = this->f0x78_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x64_32 = 0;
    v2 = this->f0x68_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->vt = ((struct class_1461ddc20_vtbl *)((void *)&g_1461dd960));
    this->f0x1c_32 = 0;
    v3 = this->f0x20_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    sub_141c3d2a0(((struct s_141c3d2a0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
