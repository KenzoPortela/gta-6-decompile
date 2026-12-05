#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cac7e0.h"
#include "unsorted/14196bbf0.h"
#include "unsorted/144d9a260.h"

void sub_144cac7e0(void)
{
    struct class_14671d800 *v1;

    v1 = (struct class_14671d800 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_14671a400 *)((struct class_14671a400 *)v1))->ctor();
        v1->f0x10_32 = 0;
        v1->vt = ((struct class_14671d800_vtbl *)((void *)&g_14671d800));
    }
    return;
}
