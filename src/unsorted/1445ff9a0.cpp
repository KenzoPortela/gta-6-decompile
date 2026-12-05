#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445ff9a0.h"
#include "unsorted/1404719e0.h"
#include "unsorted/141897770.h"
#include "unsorted/1419c0dc0.h"
#include "unsorted/144d9a260.h"

void sub_1445ff9a0(void)
{
    struct class_146647b60 *v1;

    v1 = (struct class_146647b60 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146647b40 *)((struct class_146647b40 *)v1))->ctor();
        v1->vt = ((struct class_146647b60_vtbl *)((void *)&g_146647b60));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return;
}
