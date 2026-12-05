#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436410b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a4dd90.h"

void sub_1436410b0(void)
{
    struct class_146483ff0 *v1;

    v1 = (struct class_146483ff0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14647e210 *)((struct class_14647e210 *)v1))->ctor();
        v1->vt = ((struct class_146483ff0_vtbl *)((void *)&g_146483ff0));
        v1->f0x20_32 = 0;
    }
    return;
}

void sub_1436410f0(uint64_t a1, struct class_146483ff0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647e210 *)((struct class_14647e210 *)a2))->ctor();
        a2->vt = ((struct class_146483ff0_vtbl *)((void *)&g_146483ff0));
        a2->f0x20_32 = 0;
    }
    return;
}
