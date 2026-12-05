#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a3da0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1407fb6a0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/141484fb0.h"
#include "unsorted/1417f32b0.h"
#include "unsorted/1419a1760.h"
#include "unsorted/141bb48c0.h"
#include "unsorted/1455060a0.h"

struct class_1465c0970 *class_1465c0970::deleting_dtor(uint32_t a2)
{
    struct s_1458a3da0_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1465c0970::dtor()
{
    this->vt = ((struct class_1465c0970_vtbl *)((void *)&g_1465c0970));
    sub_1458a3e20(this);
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465bfae0 *)((struct class_1465bfae0 *)this))->deleting_dtor(); return;
}

void sub_1458a3e20(struct class_1465c0970 *a1)
{
    struct s_1458a3e20_32 *v1;
    void *v2;
    uint64_t local_18;

    v1 = (struct s_1458a3e20_32 *)a1->f0x58_64;
    if (v1 != NULL) {
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_18, 81);
        v2 = (void *)local_18;
        if (v2 != NULL) {
            VCALL(v2, 4)(v2, ((char *)((void *)a1)) + 96);
        }
    }
    return;
}
