#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b2f6e0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/141d5e460.h"

struct class_146634c98 *class_146634c98::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}
