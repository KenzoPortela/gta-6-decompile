#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14455eaf0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1453896f0.h"

struct class_146639ac0 *sub_14455eaf0(void *a1, uint32_t a2)
{
    struct class_146639ac0 *v1;
    struct class_14663bde0 *v2;

    v1 = a1 - 16;
    ((struct class_146639ac0 *)(v1))->dtor();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        v2->vt->vf12__purecall(v2, v1);
    }
    return v1;
}
