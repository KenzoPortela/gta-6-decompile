#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c98b0.h"
#include "unsorted/1400773e0.h"
#include "unsorted/141b46b20.h"
#include "unsorted/141cf8580.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

struct class_1463e4200 *class_1463e4200::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e4200_vtbl *)((void *)&g_1463e4200));
    sub_141cf8580(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)));
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
