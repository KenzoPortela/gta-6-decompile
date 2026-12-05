#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cef1e0.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14066d030.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

struct class_1465283f0 *class_1465283f0::deleting_dtor_3(uint32_t a2)
{
    this->vt = ((struct class_1465283f0_vtbl *)((void *)&g_1465283f0));
    sub_1451f2560(((struct s_144f15400_0 *)(((char *)((void *)this)) + 16)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
