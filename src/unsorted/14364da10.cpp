#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364da10.h"
#include "unsorted/140066af0.h"
#include "unsorted/141c9a440.h"
#include "unsorted/144d9a260.h"

void sub_14364da10(void)
{
    struct class_146483610 *v1;

    v1 = (struct class_146483610 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_1465d8f10 *)((struct class_1465d8f10 *)v1))->ctor();
        v1->vt = ((struct class_146483610_vtbl *)((void *)&g_146483610));
    }
    return;
}

void sub_14364da50(uint64_t a1, struct class_146483610 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465d8f10 *)((struct class_1465d8f10 *)a2))->ctor();
        a2->vt = ((struct class_146483610_vtbl *)((void *)&g_146483610));
    }
    return;
}
