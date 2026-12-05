#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445bbaa0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1445bba60.h"
#include "unsorted/14587df60.h"

void sub_1445bbaa0(void *a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) - 16;
    ((struct class_146638360 *)((struct class_146638360 *)v1))->dtor();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, v1);
    }
    return;
}
