#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14193c010.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14066d030.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

struct class_146526e00 *class_146526e00::deleting_dtor(uint32_t a2)
{
    ((struct class_1465283f0 *)((struct class_1465283f0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465283f0::dtor()
{
    this->vt = ((struct class_1465283f0_vtbl *)((void *)&g_1465283f0));
    sub_1451f2560(((struct s_144f15400_0 *)(((char *)((void *)this)) + 16)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
