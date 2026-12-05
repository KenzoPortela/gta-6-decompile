#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429888c0.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140196a70.h"
#include "unsorted/140985c90.h"
#include "unsorted/140989c90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

struct class_1465fbf80 *class_1465fbf80::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465fbf80_vtbl *)((void *)&g_1465fbf80));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)this + 184)))->dtor();
    ((struct class_146650250 *)((struct class_146650250 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
