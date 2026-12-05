#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424a42f0.h"
#include "unsorted/14055dce0.h"
#include "unsorted/141370f40.h"
#include "unsorted/141370f70.h"
#include "unsorted/1424a3ba0.h"
#include "unsorted/144d9a260.h"

struct class_1461f5ce0 *class_1461f5ce0::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    uint64_t v2, v3;

    this->vt = ((struct class_1461f5ce0_vtbl *)((void *)&g_1461f5ce0));
    sub_14055dec0(((void *)(this->f0x288_64)));
    v1 = this->f0x1f2_16;
    if (v1 != 0) {
        v2 = this->f0x1e8_64;
        v3 = 0;
        do {
            sub_1424a3f90(((struct s_1424a3f90_0 *)(v2 + v3)));
            v3 = v3 + 176;
        } while ((uint64_t)v1 * 176 != v3);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_1461f5cb0 *)((struct class_1461f5cb0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
