#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d10980.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140e06e90.h"
#include "unsorted/14167f190.h"
#include "unsorted/1418d57b0.h"
#include "unsorted/14551cc70.h"
#include "unsorted/1458b8a90.h"

struct class_14637c050 *class_14637c050::vf2(uint32_t a2)
{
    struct s_145d10980_32 *v1;

    this->vt = ((struct class_14637c050_vtbl *)((void *)&g_146380640));
    ((struct class_14637d140 *)((struct class_14637d140 *)this))->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c0));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
