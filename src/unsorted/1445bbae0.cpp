#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445bbae0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1445bba60.h"
#include "unsorted/14587df60.h"

struct class_146638360 *class_146638360::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}
