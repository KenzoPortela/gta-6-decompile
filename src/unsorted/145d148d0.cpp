#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d148d0.h"
#include "unsorted/1416a8c90.h"
#include "unsorted/1416db4a0.h"
#include "unsorted/1419bb5e0.h"
#include "unsorted/142e5c5d0.h"

void sub_145d148d0(uint64_t a1, struct class_14638ce70 *a2)
{
    if (a2 != NULL) {
        ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)a2 + 8)))->ctor();
        ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)a2 + 48)))->ctor();
        a2->vt = ((struct class_14638ce70_vtbl *)((void *)&g_14638ce70));
    }
    return;
}
