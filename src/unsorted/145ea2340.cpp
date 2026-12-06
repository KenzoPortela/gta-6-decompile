#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea2340.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140d078b0.h"

struct class_14663e220 *sub_145ea2340(struct class_14663e220 *a1, uint32_t a2)
{
    struct class_14663bde0 *v1;

    ((struct class_14663e220 *)(a1))->ctor_2();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        v1->vt->vf12__purecall(v1, a1);
    }
    return a1;
}
