#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd2180.h"
#include "unsorted/1413f9850.h"
#include "unsorted/1413f98a0.h"
#include "unsorted/141914fc0.h"
#include "unsorted/144d9a260.h"

void sub_141fd2180(void)
{
    struct class_146369810 *v1;

    v1 = (struct class_146369810 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14651be60 *)((struct class_14651be60 *)v1))->ctor();
        v1->vt = ((struct class_146369810_vtbl *)((void *)&g_146369810));
        v1->f0x30_32 = 0;
    }
    return;
}
