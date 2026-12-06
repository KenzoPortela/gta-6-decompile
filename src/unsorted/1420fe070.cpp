#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420fe070.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1453896f0.h"

struct class_146639ac0 *sub_1420fe070(struct class_146639ac0 *a1, uint32_t a2)
{
    struct class_14663bde0 *v1;

    ((struct class_146639ac0 *)(a1))->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        v1->vt->vf12__purecall(v1, a1);
    }
    return a1;
}
