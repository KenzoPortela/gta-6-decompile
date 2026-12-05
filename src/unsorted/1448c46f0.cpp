#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c46f0.h"
#include "unsorted/14068eb20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453691d0.h"

void sub_1448c46f0(void)
{
    struct class_146713818 *v1;

    v1 = (struct class_146713818 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146691568 *)((struct class_146691568 *)v1))->ctor();
        v1->vt = ((struct class_146713818_vtbl *)((void *)&g_146713818));
        v1->f0x18_32 = 0;
    }
    return;
}
