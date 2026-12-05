#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443fb1e0.h"
#include "unsorted/1405d1520.h"
#include "unsorted/1419130b0.h"
#include "unsorted/144d9a260.h"

void sub_1443fb1e0(void)
{
    struct class_146617dd0 *v1;

    v1 = (struct class_146617dd0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1465fd150 *)((struct class_1465fd150 *)v1))->ctor();
        v1->vt = ((struct class_146617dd0_vtbl *)((void *)&g_146617dd0));
    }
    return;
}

void sub_1443fb220(uint64_t a1, struct class_146617dd0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465fd150 *)((struct class_1465fd150 *)a2))->ctor();
        a2->vt = ((struct class_146617dd0_vtbl *)((void *)&g_146617dd0));
    }
    return;
}
