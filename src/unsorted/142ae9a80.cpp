#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae9a80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b51140.h"

void sub_142ae9a80(void)
{
    struct class_146536c10 *v1;

    v1 = (struct class_146536c10 *)sub_144d9c160(224);
    if (v1 != NULL) {
        ((struct class_146323150 *)((struct class_146323150 *)v1))->ctor();
        v1->vt = ((struct class_146536c10_vtbl *)((void *)&g_146536c10));
        v1->f0xd0_32 = 0;
    }
    return;
}

void sub_142ae9ac0(uint64_t a1, struct class_146536c10 *a2)
{
    if (a2 != NULL) {
        ((struct class_146323150 *)((struct class_146323150 *)a2))->ctor();
        a2->vt = ((struct class_146536c10_vtbl *)((void *)&g_146536c10));
        a2->f0xd0_32 = 0;
    }
    return;
}
