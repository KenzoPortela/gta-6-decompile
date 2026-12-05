#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203f0e0.h"
#include "unsorted/1412cc490.h"
#include "unsorted/1412cc4d0.h"
#include "unsorted/144d9a260.h"

void sub_14203f0e0(void)
{
    struct class_146488870 *v1;

    v1 = (struct class_146488870 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146484ad0 *)((struct class_146484ad0 *)v1))->ctor();
        v1->vt = ((struct class_146488870_vtbl *)((void *)&g_146488870));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return;
}
