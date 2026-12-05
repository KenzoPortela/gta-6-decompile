#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ceba30.h"
#include "unsorted/140466640.h"
#include "unsorted/140466f00.h"
#include "unsorted/140f9ea60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a21c0.h"

void sub_145ceba30(void)
{
    struct class_14632db90 *v1;

    v1 = (struct class_14632db90 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_146325730 *)((struct class_146325730 *)v1))->ctor();
        v1->vt = ((struct class_14632db90_vtbl *)((void *)&g_14632db90));
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
    }
    return;
}
