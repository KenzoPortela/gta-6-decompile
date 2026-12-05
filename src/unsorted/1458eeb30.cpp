#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458eeb30.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216050.h"
#include "unsorted/140216220.h"
#include "unsorted/14040bde0.h"
#include "unsorted/1455060a0.h"

struct class_1466c1120 *class_1466c1120::deleting_dtor(uint32_t a2)
{
    struct s_1458eeb30_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1466c1120::dtor()
{
    this->vt = ((struct class_1466c1120_vtbl *)((void *)&g_1466c1120));
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->dtor(); return;
}
