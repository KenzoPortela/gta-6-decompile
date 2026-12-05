#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145827120.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140a62200.h"
#include "unsorted/141c87fc0.h"
#include "unsorted/1455060a0.h"

struct class_146721f70 *class_146721f70::deleting_dtor(uint32_t a2)
{
    struct s_145827120_32 *v1;

    sub_145827170(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbd498));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_145827170(struct class_146721f70 *a1)
{
    ((struct class_14633c4f0 *)((struct class_14633c4f0 *)a1))->dtor(); return;
}
