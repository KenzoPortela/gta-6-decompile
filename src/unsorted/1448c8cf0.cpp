#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c8cf0.h"
#include "unsorted/1416ac800.h"
#include "unsorted/141917f50.h"
#include "unsorted/144d9a260.h"

void sub_1448c8cf0(void)
{
    struct class_146693d50 *v1;

    v1 = (struct class_146693d50 *)sub_144d9c160(312);
    if (v1 != NULL) {
        ((struct class_146690ec0 *)((struct class_146690ec0 *)v1))->ctor();
        v1->vt = ((struct class_146693d50_vtbl *)((void *)&g_146693d50));
    }
    return;
}
