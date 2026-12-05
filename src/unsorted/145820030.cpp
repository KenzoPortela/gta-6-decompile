#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145820030.h"
#include "unsorted/140007980.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140e0cdc0.h"
#include "unsorted/1410161a0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1455060a0.h"

struct class_1461fb860 *class_1461fb860::deleting_dtor(uint32_t a2)
{
    struct s_145820030_32 *v1;

    sub_145820080(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147647430));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_145820080(struct class_1461fb860 *a1)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)a1))->dtor(); return;
}
