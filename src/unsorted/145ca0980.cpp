#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ca0980.h"
#include "unsorted/1413e22d0.h"
#include "unsorted/141482190.h"
#include "unsorted/1422f0e90.h"
#include "unsorted/144d9a260.h"

void sub_145ca0980(void)
{
    struct class_1461b10e0 *v1;

    v1 = (struct class_1461b10e0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1461ade40 *)((struct class_1461ade40 *)v1))->ctor();
        v1->vt = ((struct class_1461b10e0_vtbl *)((void *)&g_1461b10e0));
        v1->f0x18_64 = 0xffffffff00000000;
        v1->f0x20_32 = 0;
    }
    return;
}
