#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a7fd0.h"
#include "unsorted/1416aa1d0.h"
#include "unsorted/143e52c40.h"
#include "unsorted/144d9a260.h"

struct class_14655cc90 *class_14655cc90::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14655cc90_vtbl *)((void *)&g_14655cc90));
    sub_1416aa1d0(((struct s_1416aa1d0_0 *)(((char *)((void *)this)) + 48)));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
