#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e0d7c0.h"
#include "unsorted/140008d70.h"
#include "unsorted/141af5b20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"

void sub_145e0d7c0(void)
{
    struct class_14669b6b0 *v1;

    v1 = (struct class_14669b6b0 *)sub_144d9c160(136);
    if (v1 != NULL) {
        ((struct class_146209118 *)((struct class_146209118 *)v1))->ctor_14();
        v1->f0x10_32 = 1;
        v1->vt = ((struct class_14669b6b0_vtbl *)((void *)&g_14669b6b0));
    }
    return;
}
