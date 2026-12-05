#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422b2140.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1401417b0.h"
#include "unsorted/1421c22b0.h"
#include "unsorted/14257f700.h"
#include "unsorted/144d9a260.h"

struct class_14619be70 *class_14619be70::deleting_dtor(uint32_t a2)
{
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 1624)));
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 1432)));
    this->vt = ((struct class_14619be70_vtbl *)((void *)&g_14619c0e0));
    this->class_14619c180_base.vt = ((struct class_14619c180_vtbl *)((void *)&g_14619c180));
    ((struct class_146186550 *)((struct class_146186550 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
