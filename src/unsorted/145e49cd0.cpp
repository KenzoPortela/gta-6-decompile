#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e49cd0.h"
#include "unsorted/1405d1520.h"
#include "unsorted/1419130b0.h"
#include "unsorted/1443fac50.h"
#include "unsorted/144d9a260.h"

void sub_145e49cd0(void)
{
    struct class_146617e30 *v1;

    v1 = (struct class_146617e30 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1465fd150 *)((struct class_1465fd150 *)v1))->ctor();
        v1->vt = ((struct class_146617e30_vtbl *)((void *)&g_146617e30));
    }
    return;
}
