#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e50890.h"
#include "unsorted/1423ce130.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145aab6a0.h"

void sub_143e50890(void)
{
    struct class_14655ce10 *v1;

    v1 = (struct class_14655ce10 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_1461ce4e0 *)((struct class_1461ce4e0 *)v1))->ctor();
        v1->vt = ((struct class_14655ce10_vtbl *)((void *)&g_14655ce10));
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
    }
    return;
}
