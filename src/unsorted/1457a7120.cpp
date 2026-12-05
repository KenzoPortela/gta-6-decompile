#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457a7120.h"
#include "unsorted/1416ac720.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a7180.h"
#include "unsorted/1459733c0.h"

struct class_14671e450 *class_14671e450::deleting_dtor(uint32_t a2)
{
    uint16_t v1;

    this->vt = ((struct class_14671e450_vtbl *)((void *)&g_14671e450));
    v1 = this->f0x62_16;
    if (v1 != 0) {
        sub_1459733c0(((void *)(this->f0x58_64)), v1);
    }
    sub_1457a7180(this->f0x38_64, this->f0x42_16);
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
