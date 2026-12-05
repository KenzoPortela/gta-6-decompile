#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e535f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145abd8b0.h"

void sub_143e535f0(void)
{
    struct class_14655cc10 *v1;

    v1 = (struct class_14655cc10 *)sub_144d9c160(128);
    if (v1 != NULL) {
        ((struct class_14655c390 *)((struct class_14655c390 *)v1))->ctor();
        v1->vt = ((struct class_14655cc10_vtbl *)((void *)&g_14655cc10));
    }
    return;
}

void sub_143e53630(uint64_t a1, struct class_14655cc10 *a2)
{
    if (a2 != NULL) {
        ((struct class_14655c390 *)((struct class_14655c390 *)a2))->ctor();
        a2->vt = ((struct class_14655cc10_vtbl *)((void *)&g_14655cc10));
    }
    return;
}
