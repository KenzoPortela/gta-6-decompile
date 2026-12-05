#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca3ed0.h"
#include "unsorted/144ca33d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459158d0.h"

void sub_144ca3ed0(void)
{
    struct class_14671e230 *v1;

    v1 = (struct class_14671e230 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14671d460 *)((struct class_14671d460 *)v1))->ctor();
        v1->vt = ((struct class_14671e230_vtbl *)((void *)&g_14671e230));
        v1->f0x10_32 = 0;
    }
    return;
}

void sub_144ca3f10(uint64_t a1, struct class_14671e230 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671d460 *)((struct class_14671d460 *)a2))->ctor();
        a2->vt = ((struct class_14671e230_vtbl *)((void *)&g_14671e230));
        a2->f0x10_32 = 0;
    }
    return;
}
