#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436431f0.h"
#include "unsorted/141d00180.h"
#include "unsorted/144d9a260.h"

void sub_1436431f0(void)
{
    struct class_146483db0 *v1;

    v1 = (struct class_146483db0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14647e0b0 *)((struct class_14647e0b0 *)v1))->ctor();
        v1->vt = ((struct class_146483db0_vtbl *)((void *)&g_146483db0));
    }
    return;
}

void sub_143643230(uint64_t a1, struct class_146483db0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647e0b0 *)((struct class_14647e0b0 *)a2))->ctor();
        a2->vt = ((struct class_146483db0_vtbl *)((void *)&g_146483db0));
    }
    return;
}
