#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e56670.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140260530.h"
#include "unsorted/141558bd0.h"
#include "unsorted/141558d00.h"
#include "unsorted/1417144f0.h"
#include "unsorted/14551cc70.h"

struct class_14662b830 *class_14662b830::deleting_dtor(uint32_t a2)
{
    struct s_145e56670_32 *v1;

    ((struct class_1461d2230 *)((struct class_1461d2230 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2e5f0));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
