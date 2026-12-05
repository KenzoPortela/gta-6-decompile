#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab6f90.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/140989c90.h"
#include "unsorted/1419f7e20.h"
#include "unsorted/1419f7fe0.h"
#include "unsorted/14551cc70.h"

struct class_14662bf00 *class_14662bf00::deleting_dtor(uint32_t a2)
{
    struct s_145ab6f90_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e2e960));
        sub_14551cc70(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_14662bf00::dtor()
{
    this->vt = ((struct class_14662bf00_vtbl *)((void *)&g_14662bf00));
    this->f0x68_64 = 8;
    sub_14098eee0(((struct class_146307400 *)(this))); return;
}
