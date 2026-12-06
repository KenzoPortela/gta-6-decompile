#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144557760.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/1410337c0.h"
#include "unsorted/1453896f0.h"
#include "unsorted/1458d2e70.h"

struct class_146639ac0 *class_146633fe0::vf0(uint32_t a2)
{
    struct class_146639ac0 *v1;
    struct class_14663bde0 *v2;

    v1 = (void *)this - 16;
    v1->vt = (void *)&g_146633fd0;
    this->vt = (void *)&g_146633fe0;
    sub_1458d2e70((void *)this + 8);
    ((struct class_146639ac0 *)(v1))->dtor();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        v2->vt->vf12__purecall(v2, v1);
    }
    return v1;
}
