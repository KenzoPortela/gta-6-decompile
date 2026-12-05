#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab53e0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1409f0fb0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/1419a1760.h"
#include "unsorted/141d26590.h"
#include "unsorted/1455060a0.h"

struct class_1465b90e0 *class_1465b90e0::deleting_dtor(uint32_t a2)
{
    struct s_145ab53e0_32 *v1;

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

void class_1465b90e0::dtor()
{
    this->vt = ((struct class_1465b90e0_vtbl *)((void *)&g_1465b90e0));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 240)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 208)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 176)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 144)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 96)))->dtor();
    ((struct class_1465bde70 *)((struct class_1465bde70 *)this))->deleting_dtor(); return;
}
