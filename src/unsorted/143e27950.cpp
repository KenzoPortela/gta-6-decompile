#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e27950.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145912df0.h"

void sub_143e27950(void)
{
    struct class_14655bbc0 *v1;

    v1 = (struct class_14655bbc0 *)sub_144d9c160(88);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655bbc0_vtbl *)((void *)&g_14655bbc0));
        ((struct class_146559a20 *)((struct class_146559a20 *)((uint64_t)v1 + 8)))->ctor();
        ((struct class_146559a20 *)((struct class_146559a20 *)((uint64_t)v1 + 48)))->ctor();
    }
    return;
}
