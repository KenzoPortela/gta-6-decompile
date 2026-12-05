#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142643380.h"
#include "unsorted/142644fa0.h"
#include "unsorted/144f97130.h"

void sub_142643380(uint64_t a1, uint64_t a2)
{
    struct class_146205bd0 *v1;

    v1 = (struct class_146205bd0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_146205c40 *)((struct class_146205c40 *)v1))->ctor(a2);
        v1->vt = ((struct class_146205bd0_vtbl *)((void *)&g_146205bd0));
    }
    return;
}
