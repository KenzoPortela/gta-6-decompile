#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cb9eb0.h"
#include "unsorted/1413f9850.h"
#include "unsorted/1413f98a0.h"
#include "unsorted/144d9a260.h"

void sub_142cb9eb0(void)
{
    struct class_146369930 *v1;

    v1 = (struct class_146369930 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_14651be60 *)((struct class_14651be60 *)v1))->ctor();
        v1->vt = ((struct class_146369930_vtbl *)((void *)&g_146369930));
        v1->f0x30_32 = 6;
    }
    return;
}

void sub_142cb9ef0(uint64_t a1, struct class_146369930 *a2)
{
    if (a2 != NULL) {
        ((struct class_14651be60 *)((struct class_14651be60 *)a2))->ctor();
        a2->vt = ((struct class_146369930_vtbl *)((void *)&g_146369930));
        a2->f0x30_32 = 6;
    }
    return;
}
