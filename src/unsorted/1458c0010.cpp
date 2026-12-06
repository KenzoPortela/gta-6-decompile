#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c0010.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1407b0760.h"
#include "unsorted/1455060a0.h"

struct class_1466826f0 *class_1466826f0::vf0(uint32_t a2)
{
    struct s_1458c0010_32 *v1;

    ((struct class_146682670 *)((struct class_146682670 *)this))->ctor_3();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_149e58318;
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_146682670::ctor_3()
{
    this->vt = (void *)&g_146682670;
    sub_1407b1420(this);
    sub_1403c9020((void *)this + 208); return;
}
