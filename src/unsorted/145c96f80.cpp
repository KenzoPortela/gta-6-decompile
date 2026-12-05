#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c96f80.h"
#include "unsorted/14176b020.h"
#include "unsorted/14176b060.h"
#include "unsorted/14224de00.h"
#include "unsorted/144d9a260.h"

void sub_145c96f80(void)
{
    struct class_146199fa0 *v1;

    v1 = (struct class_146199fa0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146196a10 *)((struct class_146196a10 *)v1))->ctor(2, 3);
        v1->vt = ((struct class_146199fa0_vtbl *)((void *)&g_146199fa0));
    }
    return;
}
