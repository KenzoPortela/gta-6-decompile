#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cac220.h"
#include "unsorted/14314eba0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a2a730.h"

void sub_144cac220(void)
{
    struct class_14671d980 *v1;

    v1 = (struct class_14671d980 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14671a550 *)((struct class_14671a550 *)v1))->ctor();
        v1->vt = ((struct class_14671d980_vtbl *)((void *)&g_14671d980));
    }
    return;
}

void sub_144cac260(uint64_t a1, struct class_14671d980 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671a550 *)((struct class_14671a550 *)a2))->ctor();
        a2->vt = ((struct class_14671d980_vtbl *)((void *)&g_14671d980));
    }
    return;
}
