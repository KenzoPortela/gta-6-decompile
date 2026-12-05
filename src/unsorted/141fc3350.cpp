#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc3350.h"
#include "unsorted/140466640.h"
#include "unsorted/140466df0.h"
#include "unsorted/140f9ea60.h"
#include "unsorted/144d9a260.h"

void sub_141fc3350(void)
{
    struct class_14632db50 *v1;

    v1 = (struct class_14632db50 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_146325730 *)((struct class_146325730 *)v1))->ctor();
        v1->vt = ((struct class_14632db50_vtbl *)((void *)&g_14632db50));
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
    }
    return;
}
