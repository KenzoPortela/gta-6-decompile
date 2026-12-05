#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ded5d0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140260530.h"
#include "unsorted/140989c90.h"
#include "unsorted/141947ac0.h"
#include "unsorted/141ac9f80.h"
#include "unsorted/14551cc70.h"
#include "unsorted/14582ac50.h"

struct class_1465aa3d0 *class_1465aa3d0::deleting_dtor(uint32_t a2)
{
    struct s_145ded5d0_32 *v1;

    this->vt = ((struct class_1465aa3d0_vtbl *)((void *)&g_1465aa3d0));
    sub_141947bb0(((struct s_140b99f80_0 *)(((char *)((void *)this)) + 104)));
    sub_14098eee0(((struct class_146307400 *)(this)));
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fb0a0));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
