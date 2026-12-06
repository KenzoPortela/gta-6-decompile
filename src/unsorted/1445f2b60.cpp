#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445f2b60.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1458e8000.h"

struct class_14663fbf8 *class_14663fbf8::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}
