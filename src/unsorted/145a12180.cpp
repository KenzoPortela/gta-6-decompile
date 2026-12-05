#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a12180.h"
#include "unsorted/141cc6510.h"
#include "unsorted/143606d90.h"
#include "unsorted/144d9a260.h"

void sub_145a12180(void)
{
    struct class_146479f50 *v1;

    v1 = (struct class_146479f50 *)sub_144d9c160(168);
    if (v1 != NULL) {
        ((struct class_146485600 *)((struct class_146485600 *)v1))->ctor();
        v1->vt = ((struct class_146479f50_vtbl *)((void *)&g_146479f50));
    }
    return;
}
