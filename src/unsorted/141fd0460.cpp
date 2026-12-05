#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd0460.h"
#include "unsorted/14142c130.h"
#include "unsorted/14142c1a0.h"
#include "unsorted/144d9a260.h"

void sub_141fd0460(void)
{
    struct class_14634ccc0 *v1;

    v1 = (struct class_14634ccc0 *)sub_144d9c160(128);
    if (v1 != NULL) {
        ((struct class_1463470d0 *)((struct class_1463470d0 *)v1))->ctor();
        v1->vt = ((struct class_14634ccc0_vtbl *)((void *)&g_14634ccc0));
        v1->f0x78_32 = 0;
    }
    return;
}
