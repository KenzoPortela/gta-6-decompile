#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a9650.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1416aca60.h"
#include "unsorted/1448d3d70.h"
#include "unsorted/144d9a260.h"

struct class_14668cba0 *class_14668cba0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14668cba0_vtbl *)((void *)&g_14668cba0));
    if (this->f0x7a_16 != 0) {
        v1 = this->f0x70_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x6a_16 != 0) {
        v2 = this->f0x60_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
