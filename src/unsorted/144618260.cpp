#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144618260.h"
#include "unsorted/14030ad90.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/140ea71a0.h"
#include "unsorted/1410c4290.h"
#include "unsorted/144d9a260.h"

void sub_144618260(void)
{
    struct class_1466482b0 *v1;

    v1 = (struct class_1466482b0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1466412a0 *)((struct class_1466412a0 *)v1))->ctor();
        v1->vt = ((struct class_1466482b0_vtbl *)((void *)&g_1466482b0));
        v1->f0x18_32 = 0;
    }
    return;
}
