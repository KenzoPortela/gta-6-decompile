#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea22f0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/140bd38a0.h"
#include "unsorted/140d078b0.h"

struct class_1467288e0 *sub_145ea22f0(struct class_1467288e0 *a1, uint32_t a2)
{
    void *v1;

    a1->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    sub_140bd82d0(((char *)((void *)a1)) + 208);
    ((struct class_14663e8c0 *)((struct class_14663e8c0 *)a1))->ctor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, a1);
    }
    return a1;
}
