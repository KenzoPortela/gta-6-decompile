#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c01d0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141440760.h"
#include "unsorted/141b5ce30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458c0220.h"

struct class_1463c1d30 *class_1463c1d30::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463c1d30_vtbl *)((void *)&g_1463c1d30));
    sub_1458c0220(((struct s_1458665f0_0 *)(((char *)((void *)this)) + 16)));
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
