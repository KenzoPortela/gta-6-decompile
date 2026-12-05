#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca0a00.h"
#include "unsorted/14031fc50.h"
#include "unsorted/1413e2280.h"
#include "unsorted/1413e22d0.h"
#include "unsorted/142263350.h"
#include "unsorted/144d9a260.h"

void sub_145ca0a00(void)
{
    struct class_1461adfd0 *v1;

    v1 = (struct class_1461adfd0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1461aef30 *)((struct class_1461aef30 *)v1))->ctor();
        v1->vt = ((struct class_1461adfd0_vtbl *)((void *)&g_1461adfd0));
    }
    return;
}
