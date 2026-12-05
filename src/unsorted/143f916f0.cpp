#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143f916f0.h"
#include "unsorted/14019a000.h"
#include "unsorted/1409f58a0.h"
#include "unsorted/141d3f6b0.h"
#include "unsorted/14257f2d0.h"
#include "unsorted/144d9a260.h"

struct class_1465680e0 *class_1465680e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1465680e0_vtbl *)((void *)&g_1465680e0));
    sub_14257f370(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)));
    this->vt = ((struct class_1465680e0_vtbl *)((void *)&g_1461ae0e0));
    sub_141d3f6b0(((struct class_1461fd800 *)(this)));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
