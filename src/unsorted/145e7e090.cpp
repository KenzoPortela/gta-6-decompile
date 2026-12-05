#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e7e090.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"

void sub_145e7e090(void)
{
    struct class_1466931f0 *v1;

    v1 = (struct class_1466931f0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_1466931f0_vtbl *)((void *)&g_1466931f0));
        (*(uint32_u *)((char *)(v1) + 0x38)) = 0;
    }
    return;
}

void sub_145e7e0d0(uint64_t a1, struct class_1466931f0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_1466931f0_vtbl *)((void *)&g_1466931f0));
        (*(uint32_u *)((char *)(a2) + 0x38)) = 0;
    }
    return;
}
