#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145981e90.h"
#include "unsorted/14044fe70.h"
#include "unsorted/140868da0.h"
#include "unsorted/140f16640.h"
#include "unsorted/141ac2ab0.h"
#include "unsorted/144d9a260.h"

struct class_14650a110 *class_14650a110::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14650a110::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_14650a110_vtbl *)((void *)&g_14650a110));
    this->vf4();
    sub_140f16640(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 120)));
    v1 = this->f0x80_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x80_64 = 0;
    ((struct class_146509f00 *)((struct class_146509f00 *)this))->ctor(); return;
}
