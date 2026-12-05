#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422edb30.h"
#include "unsorted/14100c1d0.h"
#include "unsorted/1412a87f0.h"
#include "unsorted/144d9a260.h"

void sub_1422edb30(void)
{
    struct class_1461b15b0 *v1;

    v1 = (struct class_1461b15b0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1461ae430 *)((struct class_1461ae430 *)v1))->ctor();
        v1->vt = ((struct class_1461b15b0_vtbl *)((void *)&g_1461b15b0));
        v1->f0x20_64 = 0;
    }
    return;
}

void sub_1422edb70(uint64_t a1, struct class_1461b15b0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461ae430 *)((struct class_1461ae430 *)a2))->ctor();
        a2->vt = ((struct class_1461b15b0_vtbl *)((void *)&g_1461b15b0));
        a2->f0x20_64 = 0;
    }
    return;
}
