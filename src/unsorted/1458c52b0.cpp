#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458c52b0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/141442b10.h"
#include "unsorted/141442bf0.h"
#include "unsorted/142760250.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/14553e520.h"

void sub_1458c52b0(void *a1, uint32_t a2)
{
    ((struct class_146504e78 *)((struct class_146504e78 *)((uint64_t)a1 - 96)))->deleting_dtor(a2); return;
}

struct class_146504e78 *class_146504e78::deleting_dtor(uint32_t a2)
{
    struct s_1458c52c0_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0fc0));
        sub_14553e520(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_146504e78::dtor()
{
    this->vt = ((struct class_146504e78_vtbl *)((void *)&g_146504e78));
    this->f0x60_64 = (uint64_t)&g_146504e80;
    if (this->f0x68_8 == 1) {
        sub_142760250(this->f0x8_32);
    }
    ((struct class_1462e74b8 *)((struct class_1462e74b8 *)this))->dtor(); return;
}
