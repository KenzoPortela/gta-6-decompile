#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cab070.h"
#include "unsorted/143150eb0.h"
#include "unsorted/144caaf60.h"
#include "unsorted/144d9a260.h"

void sub_144cab070(void)
{
    struct class_14671dd30 *v1;

    v1 = (struct class_14671dd30 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14671a870 *)((struct class_14671a870 *)v1))->ctor();
        v1->vt = ((struct class_14671dd30_vtbl *)((void *)&g_14671dd30));
    }
    return;
}

void sub_144cab0b0(uint64_t a1, struct class_14671dd30 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671a870 *)((struct class_14671a870 *)a2))->ctor();
        a2->vt = ((struct class_14671dd30_vtbl *)((void *)&g_14671dd30));
    }
    return;
}
