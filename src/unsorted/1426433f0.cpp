#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426433f0.h"
#include "unsorted/142644aa0.h"
#include "unsorted/144f97130.h"

void sub_1426433f0(uint64_t a1, uint64_t a2)
{
    struct class_146205ce0 *v1;

    v1 = (struct class_146205ce0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_146205d50 *)((struct class_146205d50 *)v1))->ctor(a2);
        v1->vt = ((struct class_146205ce0_vtbl *)((void *)&g_146205ce0));
    }
    return;
}
