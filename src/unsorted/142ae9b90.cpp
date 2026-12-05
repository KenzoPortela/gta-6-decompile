#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ae9b90.h"
#include "unsorted/142ae9a80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b51140.h"

void sub_142ae9b90(void)
{
    struct class_146536bd0 *v1;

    v1 = (struct class_146536bd0 *)sub_144d9c160(224);
    if (v1 != NULL) {
        ((struct class_146323150 *)((struct class_146323150 *)v1))->ctor();
        v1->vt = ((struct class_146536bd0_vtbl *)((void *)&g_146536bd0));
        v1->f0xd0_32 = 0;
    }
    return;
}
