#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14176b020.h"
#include "unsorted/141651200.h"
#include "unsorted/14176b060.h"
#include "unsorted/144d9a260.h"

void sub_14176b020(void)
{
    struct class_14619a4c0 *v1;

    v1 = (struct class_14619a4c0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146196a10 *)((struct class_146196a10 *)v1))->ctor(0, 2);
        v1->vt = ((struct class_14619a4c0_vtbl *)((void *)&g_14619a4c0));
    }
    return;
}
