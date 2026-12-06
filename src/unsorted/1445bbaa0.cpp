#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445bbaa0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1445bba60.h"
#include "unsorted/14587df60.h"

struct class_146638360 *sub_1445bbaa0(void *a1, uint32_t a2)
{
    struct class_146638360 *v1;
    struct class_14663bde0 *v2;

    v1 = a1 - 16;
    ((struct class_146638360 *)(v1))->dtor();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        v2->vt->vf12__purecall(v2, v1);
    }
    return v1;
}
