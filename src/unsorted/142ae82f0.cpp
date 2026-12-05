#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae82f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459a79a0.h"

void sub_142ae82f0(void)
{
    struct class_14632c360 *v1;

    v1 = (struct class_14632c360 *)sub_144d9c160(88);
    if (v1 != NULL) {
        v1->vt = ((struct class_14632c360_vtbl *)((void *)&g_14632c360));
        ((struct class_146384ce8 *)((struct class_146384ce8 *)((uint64_t)v1 + 8)))->ctor();
        v1->f0x50_32 = 0;
    }
    return;
}
