#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ceb7f0.h"
#include "unsorted/141af1590.h"
#include "unsorted/142ad45b0.h"
#include "unsorted/144d9a260.h"

void sub_145ceb7f0(void)
{
    struct class_14632dfd0 *v1;

    v1 = (struct class_14632dfd0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1463258e0 *)((struct class_1463258e0 *)v1))->ctor();
        v1->vt = ((struct class_14632dfd0_vtbl *)((void *)&g_14632dfd0));
        v1->f0x28_64 = 0;
    }
    return;
}

void sub_145ceb830(uint64_t a1, struct class_14632dfd0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463258e0 *)((struct class_1463258e0 *)a2))->ctor();
        a2->vt = ((struct class_14632dfd0_vtbl *)((void *)&g_14632dfd0));
        a2->f0x28_64 = 0;
    }
    return;
}
