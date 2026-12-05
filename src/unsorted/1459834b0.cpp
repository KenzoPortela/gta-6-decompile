#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459834b0.h"
#include "unsorted/140007980.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/141c8dd10.h"
#include "unsorted/143c60840.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/14551cc70.h"

struct class_146538818 *class_146538818::deleting_dtor(uint32_t a2)
{
    struct s_1459834b0_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492dafd8));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_146538818::dtor()
{
    this->vt = ((struct class_146538818_vtbl *)((void *)&g_146538818));
    sub_141c8dd10();
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
