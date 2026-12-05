#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e762e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140653700.h"
#include "unsorted/1407ba9e0.h"
#include "unsorted/144d9a260.h"

struct class_14668aef0 *class_14668aef0::deleting_dtor(uint64_t a2)
{
    struct s_145e762e0_32 *v1;
    uint64_t v2;

    this->vt = ((struct class_14668aef0_vtbl *)((void *)&g_14668a5a0));
    v1 = (struct s_145e762e0_32 *)this->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x60_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
        }
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
