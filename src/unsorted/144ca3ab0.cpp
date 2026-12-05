#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca3ab0.h"
#include "unsorted/144ca33d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459158d0.h"

void sub_144ca3ab0(void)
{
    struct class_14671e280 *v1;

    v1 = (struct class_14671e280 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14671d460 *)((struct class_14671d460 *)v1))->ctor();
        v1->vt = ((struct class_14671e280_vtbl *)((void *)&g_14671e280));
    }
    return;
}

void sub_144ca3af0(uint64_t a1, struct class_14671e280 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671d460 *)((struct class_14671d460 *)a2))->ctor();
        a2->vt = ((struct class_14671e280_vtbl *)((void *)&g_14671e280));
    }
    return;
}
