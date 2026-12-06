#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456be030.h"
#include "unsorted/1400c3d00.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14041f4b0.h"

struct class_146636ac0 *class_146636ac0::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}
