#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e56b60.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14021fda0.h"
#include "unsorted/14068adf0.h"
#include "unsorted/140989c90.h"
#include "unsorted/14172c380.h"
#include "unsorted/14172c540.h"
#include "unsorted/14551cc70.h"
#include "unsorted/145985a40.h"

struct class_14662a4c0 *class_14662a4c0::deleting_dtor(uint32_t a2)
{
    struct s_145e56b60_32 *v1;

    this->vt = ((struct class_14662a4c0_vtbl *)((void *)&g_14662a4c0));
    ((struct class_146683f40 *)((struct class_146683f40 *)((uint64_t)this + 104)))->dtor();
    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2d110));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
