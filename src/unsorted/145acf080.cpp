#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145acf080.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14030ad90.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/141226960.h"
#include "unsorted/1419a1760.h"
#include "unsorted/141d2c780.h"
#include "unsorted/1455060a0.h"
#include "unsorted/14588a8d0.h"

struct class_1465bae40 *class_1465bae40::deleting_dtor(uint32_t a2)
{
    struct s_145acf080_32 *v1;

    this->vt = ((struct class_1465bae40_vtbl *)((void *)&g_1465bae40));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 112)))->dtor();
    ((struct class_1465bf920 *)((struct class_1465bf920 *)this))->deleting_dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
