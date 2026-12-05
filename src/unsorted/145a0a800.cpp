#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a0a800.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14030ad90.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/1413ed960.h"
#include "unsorted/1419a1760.h"
#include "unsorted/141cc42b0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1455060a0.h"
#include "unsorted/145823f10.h"

struct class_1465bab80 *class_1465bab80::deleting_dtor(uint32_t a2)
{
    struct s_145a0a800_32 *v1;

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

void class_1465bab80::dtor()
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_1465bab80_vtbl *)((void *)&g_1465bab80));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 272)))->dtor();
    v1 = (struct s_1452e2b10_0 *)this->f0x80_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x78_16);
    }
    this->f0x80_64 = 0;
    ((struct class_1465bf610 *)((struct class_1465bf610 *)this))->deleting_dtor(); return;
}
