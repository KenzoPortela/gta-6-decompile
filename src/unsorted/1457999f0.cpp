#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457999f0.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1416aca60.h"
#include "unsorted/144d9a260.h"

struct class_146690fe0 *class_146690fe0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146690fe0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146690fe0_vtbl *)((void *)&g_146690fe0));
    v1 = this->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}
