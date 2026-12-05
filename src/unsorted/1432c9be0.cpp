#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c9be0.h"
#include "unsorted/1400773e0.h"
#include "unsorted/141b0fca0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/145a64500.h"

struct class_1463e41c0 *class_1463e41c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e41c0_vtbl *)((void *)&g_1463e41c0));
    sub_145a64500(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 40)));
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
