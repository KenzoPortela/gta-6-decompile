#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142409550.h"
#include "unsorted/14018aa10.h"
#include "unsorted/141c3d2a0.h"
#include "unsorted/1424048c0.h"
#include "unsorted/144d9a260.h"

struct class_1461dd960 *class_1461dd960::deleting_dtor_2(uint32_t a2)
{
    uint64_t v1;

    this->f0x80_64 = 11;
    this->vt = ((struct class_1461dd960_vtbl *)((void *)&g_1461dd960));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    sub_141c3d2a0(((struct s_141c3d2a0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
