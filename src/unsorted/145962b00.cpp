#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145962b00.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141a8d550.h"
#include "unsorted/141c82100.h"

struct class_1467305e0 *class_1467305e0::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}
